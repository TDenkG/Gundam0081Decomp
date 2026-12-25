// calls_007630F0.cpp -- functions 0x007630F0-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_007639F8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88594u)));
    acall<uint64_t>(c_, 0x763A28u, &func_0067C800, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x763A34u, &func_007631A8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

void Auto_00763A50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x763A78u, &func_00762800, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFFC830u) + (uint32_t)(((int32_t)(ppuVar1)))))))));
    acall<uint64_t>(c_, 0x763A8Cu, &func_0067C9E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    return;
}
}

void Auto_00763AA8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x763AD0u, &func_00762800, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((0xFFFFC830u) + (uint32_t)(((int32_t)(ppuVar1)))))))));
    acall<uint64_t>(c_, 0x763AE4u, &func_0067C9E8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    return;
}
}

void Auto_00763B98(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88594u)));
    acall<uint64_t>(c_, 0x763BC8u, &func_0067C800, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))));
    acall<uint64_t>(c_, 0x763BD4u, &func_007631A8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((1) * 4u)))));
    return;
}
}

uint32_t Auto_007683E8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    iVar1 = ((int32_t)((param_1 + ((((uint32_t)((((((int32_t)rd32(param_2)) * 0x58894f7) ^ (((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) * 0x2915b14b)) ^ (((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 0x10ec5419)))) % 0x4273) * 8))));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x10))))) == ((int32_t)rd32(((uint32_t)((param_1 + 8)))))) && (iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc))))), ((-(1)) < iVar1))))
    {
        do
        {
            piVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x213b4))))) + (iVar1 * 0x14))));
            if ((((((int32_t)rd32(piVar2)) == ((int32_t)rd32(param_2))) && (((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(1) * 4u)))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))) && (((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u)))) == ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))))
            {
                return piVar2;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(4) * 4u))));
        }
        while (((-(1)) < iVar1));
    }
    return ((uint32_t)(0x0));
}
}

void Auto_00768D08(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x768D28u, &func_00768898);
    acall<uint64_t>(c_, 0x0u, &func_007681C8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return;
}
}

void Auto_00769CA8(uint64_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x769CC8u, &func_007699A0);
    acall<uint64_t>(c_, 0x0u, &func_007681C8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return;
}
}

uint32_t Auto_0076B508(double param_1, int32_t param_2, uint64_t param_3, uint32_t param_4, uint32_t param_5, int32_t param_6)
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
    double dVar7 = 0;
    double dVar8 = 0;
    fVar6 = rdf(0x00D885DCu);
    if (((((double)(rdf(((uint32_t)((param_2 + 0x3c)))))) < ((double)(rdf(0x00D885E8u)))) && (((double)(rdf(0x00D885E8u))) <= param_1)))
    {
        if (((param_1 <= ((double)(rdf(((uint32_t)((param_2 + 0x1c))))))) && (dVar7 = ((double)(((float)(((-(param_1)) / ((double)(rdf(((uint32_t)((param_2 + 0x1c))))))))))), (((double)(rdf(((uint32_t)((param_2 + 0x3c)))))) < dVar7))))
        {
            dVar8 = ((double)(rdf(0x00D885E4u)));
            if ((dVar7 < 0.0))
            {
                dVar8 = dVar7;
            }
            wrf(((uint32_t)((param_2 + 0x3c))), (float)(((float)(dVar8))));
            fVar1 = rdf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)));
            fVar2 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
            fVar3 = rdf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)));
            fVar4 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
            wrf(((uint32_t)((param_2 + 0x24))), (float)(((rdf(param_5) * fVar6) + rdf(param_4))));
            fVar5 = rdf(param_5);
            wrf(((uint32_t)((param_2 + 0x28))), (float)(((fVar1 * fVar6) + fVar2)));
            fVar1 = rdf(((uint32_t)((param_5) + (uint32_t)(1) * 4u)));
            wrf(((uint32_t)((param_2 + 0x2c))), (float)(((fVar3 * fVar6) + fVar4)));
            fVar6 = rdf(((uint32_t)((param_5) + (uint32_t)(2) * 4u)));
            wrf(((uint32_t)((param_2 + 0x30))), (float)(fVar5));
            wrf(((uint32_t)((param_2 + 0x38))), (float)(fVar6));
            wrf(((uint32_t)((param_2 + 0x34))), (float)(fVar1));
            wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(param_6));
            wr32(((uint32_t)((param_2 + 0x44))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0x44))))) | (((uint32_t)rd32(((uint32_t)((param_6 + 0x158))))) & 0x48000))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_007781C8(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)(rd32(0x00D88664u))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D88660u) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_007781F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007781C8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00778348(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x778374u, &func_00446C88, (uint64_t)(uint32_t)(rd32(0x00D88668u)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + 1)));
    return;
}
}

void Auto_00778398(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x778420u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88668u)));
    }
    acall<uint64_t>(c_, 0x7783DCu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x7783ECu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a4)));
    acall<uint64_t>(c_, 0x7783FCu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_00778428(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x7784B0u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88668u)));
    }
    acall<uint64_t>(c_, 0x77846Cu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x77847Cu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a4)));
    acall<uint64_t>(c_, 0x77848Cu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_007784B8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x7784F8u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x77852Cu, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x69) * 4u)))), (int64_t)(int32_t)(6), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdbd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0xa0)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00778590(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x7785D0u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x778604u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x69) * 4u)))), (int64_t)(int32_t)(6), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdbd))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0xa0)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_007789A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00778970, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00778AF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x778B1Cu, &func_00446C88, (uint64_t)(uint32_t)(rd32(0x00D88684u)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + 1)));
    return;
}
}

void Auto_00778B40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x778BC8u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88684u)));
    }
    acall<uint64_t>(c_, 0x778B84u, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x778B94u, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a4)));
    acall<uint64_t>(c_, 0x778BA4u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_00778BD0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x778C58u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88684u)));
    }
    acall<uint64_t>(c_, 0x778C14u, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x778C24u, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a4)));
    acall<uint64_t>(c_, 0x778C34u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_00778C60(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x778CA0u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x778CD4u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x69) * 4u)))), (int64_t)(int32_t)(5), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdb6))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0x94)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00778D38(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x778D78u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x778DACu, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x69) * 4u)))), (int64_t)(int32_t)(5), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xdb6))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0x94)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00779128(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uVar1 = rd32(0x00D88698u);
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x198)))));
    while ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x779170u, &func_004458E0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
        iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)(iVar2));
    }
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 400))))))) >> 0x1f)));
    uVar3 = (((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 400)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f);
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((int32_t)(uVar3))));
    acall<uint64_t>(c_, 0x7791C0u, &func_005231B0, (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    return;
}
}

void Auto_007791E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x779214u, &func_00446C88, (uint64_t)(uint32_t)(rd32(0x00D88698u)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + 1)));
    return;
}
}

void Auto_00779238(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x7792D0u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88698u)));
    }
    acall<uint64_t>(c_, 0x77927Cu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x77928Cu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x294)));
    acall<uint64_t>(c_, 0x77929Cu, &func_007937F0, (int64_t)(int32_t)((param_1 + 0x280)));
    acall<uint64_t>(c_, 0x7792ACu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_007792D8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x779370u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88698u)));
    }
    acall<uint64_t>(c_, 0x77931Cu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x77932Cu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x294)));
    acall<uint64_t>(c_, 0x77933Cu, &func_007937F0, (int64_t)(int32_t)((param_1 + 0x280)));
    acall<uint64_t>(c_, 0x77934Cu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_007794F0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00779498, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00779BD8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00779BA8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00779BE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uVar1 = rd32(0x00D886C0u);
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x198)))));
    while ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x779C30u, &func_004458E0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
        iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)(iVar2));
    }
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 400))))))) >> 0x1f)));
    uVar3 = (((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 400)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f);
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((int32_t)(uVar3))));
    acall<uint64_t>(c_, 0x779C80u, &func_005231B0, (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    return;
}
}

void Auto_00779CA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x779CD4u, &func_00446C88, (uint64_t)(uint32_t)(rd32(0x00D886C0u)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + 1)));
    return;
}
}

void Auto_00779CF8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x779D80u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D886C0u)));
    }
    acall<uint64_t>(c_, 0x779D3Cu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x779D4Cu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a0)));
    acall<uint64_t>(c_, 0x779D5Cu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_00779D88(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x779E10u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D886C0u)));
    }
    acall<uint64_t>(c_, 0x779DCCu, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x779DDCu, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x1a0)));
    acall<uint64_t>(c_, 0x779DECu, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_00779E18(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x779E58u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x779E88u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u)))), (int64_t)(int32_t)(3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xda8))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0x7c)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_00779EF0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x779F30u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x779F60u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x68) * 4u)))), (int64_t)(int32_t)(3), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xda8))) * 4u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(param_1, (uint32_t)((param_2 + 0x7c)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_0077A310()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0077A2E0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0077A320(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uVar1 = rd32(0x00D886D8u);
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x198)))));
    while ((iVar2 != 0))
    {
        acall<uint64_t>(c_, 0x77A368u, &func_004458E0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)((sp_ - 0x30u)), (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
        iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + (-(1)));
        wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)(iVar2));
    }
    uVar3 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 400))))))) >> 0x1f)));
    uVar3 = (((((uVar3 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 400)))))) - uVar3) - 1) & 0xffffffffu) >> 0x1f);
    wr32(((uint32_t)((param_1 + 400))), (uint32_t)(((int32_t)(uVar3))));
    acall<uint64_t>(c_, 0x77A3B8u, &func_005231B0, (int64_t)(int32_t)(2), (uint64_t)(uint64_t)(uVar3), (int64_t)(int32_t)(0), (int64_t)(int32_t)(9), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    return;
}
}

void Auto_0077A3E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x77A40Cu, &func_00446C88, (uint64_t)(uint32_t)(rd32(0x00D886D8u)), (int64_t)(int32_t)(1), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    wr32(((uint32_t)((param_1 + 0x198))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x198))))) + 1)));
    return;
}
}

void Auto_0077A430(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x77A4B8u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D886D8u)));
    }
    acall<uint64_t>(c_, 0x77A474u, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(9), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x77A484u, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x280)));
    acall<uint64_t>(c_, 0x77A494u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_0077A4C0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x194))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x77A548u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D886D8u)));
    }
    acall<uint64_t>(c_, 0x77A504u, &func_005231B0, (int64_t)(int32_t)(4), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x20), (int64_t)(int32_t)(9), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x19c))))) + 0xf10)))))));
    acall<uint64_t>(c_, 0x77A514u, &func_005245A0, (int64_t)(int32_t)((param_1 + 0x280)));
    acall<uint64_t>(c_, 0x77A524u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x184)));
    return;
}
}

void Auto_0077A550(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x77A590u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x77A5C0u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))), (int64_t)(int32_t)(9), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xda2))) * 4u)));
    wr32(param_1, (uint32_t)((param_2 + 0xac)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

void Auto_0077A630(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x40) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(0));
    acall<uint64_t>(c_, 0x77A670u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x66) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x67) * 4u)), (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(100) * 4u)), (uint32_t)(0));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x65) * 4u))), (uint8_t)(((uint8_t)(0))));
    acall<uint64_t>(c_, 0x77A6A0u, &func_00523540, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xa0) * 4u)))), (int64_t)(int32_t)(9), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x1f), (int64_t)(int32_t)(4));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xda2))) * 4u)));
    wr32(param_1, (uint32_t)((param_2 + 0xac)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)((param_2 + 0x30)));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x20) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x40) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x60) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x80) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((int32_t)(puVar1))));
    return;
}
}

uint8_t Auto_0077F240(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x77F290u, &func_007C24A0, (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    uVar1 = ((uint8_t)(acall<int8_t>(c_, 0x77F2B0u, &func_0077B6F8, (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint8_t Auto_00785208(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x785264u, &func_007C24A0, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))));
    acall<uint64_t>(c_, 0x785274u, &func_007C24A0, (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x785294u, &func_00783E28, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

void Auto_0078CFE8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88818u);
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x35c))))) < param_2))
    {
        wr32(((uint32_t)((param_1 + 0x35c))), (uint32_t)(((param_2 + 0x100) & 0xffffff00u)));
        acall<uint64_t>(c_, 0x78D02Cu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x360)))))), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x22));
        uVar1 = acall<uint32_t>(c_, 0x78D044u, &func_00447E70, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x35c))))) << 2)), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x23));
        wr32(((uint32_t)((param_1 + 0x360))), (uint32_t)(uVar1));
        acall<uint64_t>(c_, 0x78D064u, &func_008C0258, (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x35c))))) << 2)));
        wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x35c)))))));
    }
    return;
}
}

void Auto_0078D0A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    ppuVar2 = 0x00D8BD64u;
    dVar4 = ((double)(rdf(0x00D88820u)));
    acall<uint64_t>(c_, 0x78D0D4u, &func_0054E610, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x78D0ECu, &func_0067F9D8, (int64_t)(int32_t)((param_1 + 0x10)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd52))) * 4u)));
    dVar3 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x70))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x78))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x74))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x7c))), (float)(((float)(dVar4))));
    acall<uint64_t>(c_, 0x78D12Cu, &func_00691508, (int64_t)(int32_t)((param_1 + 0x84)));
    wrf(((uint32_t)((param_1 + 0x16c))), (float)(((float)(dVar3))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x158))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x154))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x150))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x164))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x160))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x15c))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x168))), (float)(((float)(dVar4))));
    acall<uint64_t>(c_, 0x78D168u, &func_00683D88, (int64_t)(int32_t)((param_1 + 0x170)));
    wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x78D184u, &func_00687C08, (int64_t)(int32_t)((param_1 + 0x1d0)));
    wrf(((uint32_t)((param_1 + 0x358))), (float)(((float)(dVar3))));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x318))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x31c))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x324))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 800))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x328))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x330))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x32c))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x33c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x340))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x35c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x360))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x368))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x36c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x370))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x374))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x378))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x37c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x380))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 900))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x388))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x78D234u, &func_007934D8, (int64_t)(int32_t)((param_1 + 0x390)));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x78D254u, &func_00793748, (int64_t)(int32_t)((param_1 + 0x390)), (int64_t)(int32_t)(0x10000));
    return;
}
}

void Auto_0078D280(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x78D2B4u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x360)))))), (uint64_t)(uint32_t)(rd32(0x00D88818u)), (int64_t)(int32_t)(0x19));
    acall<uint64_t>(c_, 0x78D2C4u, &func_007937F0, (int64_t)(int32_t)((param_1 + 0x390)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x388))))) != 0))
    {
        acall<uint64_t>(c_, 0x78D2ECu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x388))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd50))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x374))))) != 0))
    {
        acall<uint64_t>(c_, 0x78D314u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x374))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd50))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x78D324u, &func_00687D48, (int64_t)(int32_t)((param_1 + 0x1d0)));
    acall<uint64_t>(c_, 0x78D334u, &func_00686310, (int64_t)(int32_t)((param_1 + 0x170)));
    acall<uint64_t>(c_, 0x78D344u, &func_00691638, (int64_t)(int32_t)((param_1 + 0x84)));
    acall<uint64_t>(c_, 0x78D354u, &func_0067FB38, (int64_t)(int32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x78D360u, &func_0054F310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_0078D380(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    ppuVar2 = 0x00D8BD64u;
    dVar4 = ((double)(rdf(0x00D88820u)));
    acall<uint64_t>(c_, 0x78D3B4u, &func_0054E610, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x78D3CCu, &func_0067F9D8, (int64_t)(int32_t)((param_1 + 0x10)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd52))) * 4u)));
    dVar3 = ((double)(bits_f(puVar1)));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x70))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x78))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x74))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(puVar1));
    wrf(((uint32_t)((param_1 + 0x7c))), (float)(((float)(dVar4))));
    acall<uint64_t>(c_, 0x78D40Cu, &func_00691508, (int64_t)(int32_t)((param_1 + 0x84)));
    wrf(((uint32_t)((param_1 + 0x16c))), (float)(((float)(dVar3))));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x14c))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x158))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x154))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x150))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x164))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x160))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x15c))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x168))), (float)(((float)(dVar4))));
    acall<uint64_t>(c_, 0x78D448u, &func_00683D88, (int64_t)(int32_t)((param_1 + 0x170)));
    wr32(((uint32_t)((param_1 + 0x1cc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x78D464u, &func_00687C08, (int64_t)(int32_t)((param_1 + 0x1d0)));
    wrf(((uint32_t)((param_1 + 0x358))), (float)(((float)(dVar3))));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x318))), (uint32_t)(((uint32_t)(0))));
    wrf(((uint32_t)((param_1 + 0x31c))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x324))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 800))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x328))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x330))), (float)(((float)(dVar4))));
    wrf(((uint32_t)((param_1 + 0x32c))), (float)(((float)(dVar4))));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x338))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x33c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x340))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x334))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x344))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x35c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x360))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x368))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x36c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x370))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x374))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x378))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x37c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x380))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 900))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x388))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38c))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x78D514u, &func_007934D8, (int64_t)(int32_t)((param_1 + 0x390)));
    wr32(((uint32_t)((param_1 + 0x314))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x148))), (uint32_t)(param_1));
    wr32(((uint32_t)((param_1 + 0x1c8))), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x78D534u, &func_00793748, (int64_t)(int32_t)((param_1 + 0x390)), (int64_t)(int32_t)(0x10000));
    return;
}
}

void Auto_0078D560(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x78D594u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x360)))))), (uint64_t)(uint32_t)(rd32(0x00D88818u)), (int64_t)(int32_t)(0x19));
    acall<uint64_t>(c_, 0x78D5A4u, &func_007937F0, (int64_t)(int32_t)((param_1 + 0x390)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x388))))) != 0))
    {
        acall<uint64_t>(c_, 0x78D5CCu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x388))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd50))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x374))))) != 0))
    {
        acall<uint64_t>(c_, 0x78D5F4u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x374))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd50))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x78D604u, &func_00687D48, (int64_t)(int32_t)((param_1 + 0x1d0)));
    acall<uint64_t>(c_, 0x78D614u, &func_00686310, (int64_t)(int32_t)((param_1 + 0x170)));
    acall<uint64_t>(c_, 0x78D624u, &func_00691638, (int64_t)(int32_t)((param_1 + 0x84)));
    acall<uint64_t>(c_, 0x78D634u, &func_0067FB38, (int64_t)(int32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x78D640u, &func_0054F310, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint8_t Auto_0078D660(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x1F0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x78D6B0u, &func_007C3188, (uint64_t)(uint32_t)((sp_ - 0x180u)), (int64_t)(int32_t)((param_1 + 8)));
    uVar1 = ((uint8_t)(acall<int8_t>(c_, 0x78D6D0u, &func_0077B6F8, (uint64_t)(uint32_t)((sp_ - 0x180u)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint8_t Auto_007910F8(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x210u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x791154u, &func_007C3188, (uint64_t)(uint32_t)((sp_ - 0x198u)), (int64_t)(int32_t)((param_1 + 8)));
    acall<uint64_t>(c_, 0x791164u, &func_007C24A0, (uint64_t)(uint32_t)((sp_ - 0x1A0u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x791184u, &func_00783E28, (uint64_t)(uint32_t)((sp_ - 0x198u)), (uint64_t)(uint32_t)((sp_ - 0x1A0u)), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_6))));
    return uVar1;
}
}

uint64_t Auto_00793748(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8885Cu);
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x793790u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))), (uint64_t)(uint32_t)(rd32(0x00D8885Cu)), (int64_t)(int32_t)(0x1c));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    }
    wr32(param_1, (uint32_t)(param_2));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar1 = acall<uint32_t>(c_, 0x7937B8u, &func_00447E70, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x28));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    return ((uint64_t)(1));
}
}

void Auto_007937F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x793820u, &func_00447EB0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(rd32(0x00D8885Cu)), (int64_t)(int32_t)(0x1c));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

int32_t Auto_00793A20(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int64_t lVar4 = 0;
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))));
    iVar2 = (iVar3 << 2);
    do
    {
        do
        {
            if ((iVar3 == 0))
            {
                return 0;
            }
            iVar3 = (iVar3 + (-(1)));
            iVar2 = (iVar2 + (-(4)));
        }
        while ((((uint32_t)rd32(((uint32_t)((iVar2 + ((int32_t)rd32(param_1))))))) == 0));
        uVar1 = ((uint32_t)(0x1f));
        lVar4 = ((int64_t)(0x20));
        do
        {
            if ((((0x80000000u >> (uVar1 & 0x3f)) & ((uint32_t)rd32(((uint32_t)((iVar2 + ((int32_t)rd32(param_1)))))))) != 0))
            {
                return ((int32_t)(((iVar3 * 0x20) + uVar1)));
            }
            uVar1 = (uVar1 - 1);
            lVar4 = (lVar4 + (-(1)));
        }
        while ((lVar4 != 0));
    }
    while (1);
}
}

void Auto_00793CE8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x793D18u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88860u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_00793D30(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x793D60u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88860u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_00794238(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t ppuVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uint64_t uVar6 = 0;
    uint64_t uVar7 = 0;
    ppuVar2 = 0x00D8BD64u;
    uVar6 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    uVar4 = ((uint32_t)rd32(param_1));
    uVar5 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    uVar7 = uVar6;
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) < uVar6))
    {
        uVar4 = ((uint32_t)(0));
        ppuVar2 = 0x00D8BD64u;
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x79433Cu, &func_00447E70, (uint64_t)(uint32_t)(((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) * 4) + 0x84)), (uint64_t)(uint32_t)(rd32(0x00D88860u)), (int64_t)(int32_t)(0x13))));
        if ((iVar3 != 0))
        {
            uVar4 = ((iVar3 + 0x84) & 0xffffff80u);
            wr32(((uint32_t)((uVar4 - 4))), (uint32_t)(iVar3));
        }
        uVar7 = ((uint64_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
        uVar5 = uVar6;
    }
    acall<uint64_t>(c_, 0x794284u, &func_008B1488, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)(((uint32_t)rd32(param_2))), (uint64_t)(uint64_t)(((uVar7 & 0x3fffffff) << 2)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    if ((uVar1 < uVar5))
    {
        acall<uint64_t>(c_, 0x794314u, &func_008C0258, (uint64_t)(uint32_t)(((uVar1 * 4) + uVar4)), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)((((uVar5 - uVar1) & 0x3fffffff) << 2)));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) < uVar5))
    {
        if ((((uint32_t)rd32(param_1)) != 0))
        {
            acall<uint64_t>(c_, 0x7942C4u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(param_1)) - 4)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xd41))) * 4u)))), (int64_t)(int32_t)(0x38));
        }
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(uVar5))));
        wr32(param_1, (uint32_t)(uVar4));
    }
    return;
}
}

void Auto_00794370(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    uVar3 = rd32(0x00D88860u);
    uVar1 = ((param_2 & 0xffffffffu) >> 5);
    lVar6 = ((int64_t)((uVar1 + 1)));
    if ((uVar1 < ((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))))
    {
        acall<uint64_t>(c_, 0x7943C8u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) << 2)));
        return;
    }
    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x7943FCu, &func_00447E70, (int64_t)(int64_t)(((lVar6 * 4) + 0x84)), (uint64_t)(uint32_t)(rd32(0x00D88860u)), (int64_t)(int32_t)(0x13))));
    uVar2 = ((iVar4 + 0x84) & 0xffffff80u);
    uVar5 = ((uint32_t)(0));
    if ((iVar4 != 0))
    {
        wr32(((uint32_t)((uVar2 - 4))), (uint32_t)(iVar4));
        uVar5 = uVar2;
    }
    if ((((uint32_t)rd32(param_1)) != 0))
    {
        acall<uint64_t>(c_, 0x794444u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(param_1)) - 4)))))), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0x38));
    }
    wr32(param_1, (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(lVar6))));
    acall<uint64_t>(c_, 0x794464u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(0), (int64_t)(int64_t)((lVar6 * 4)));
    return;
}
}

void Auto_00794790()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00794760, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007947A0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88864u)));
    acall<uint64_t>(c_, 0x7947BCu, &func_008D726C);
    return;
}
}

void Auto_00795B10(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)(rd32(0x00D8887Cu))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D88878u) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_00795B40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00795B10, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00796598(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x7965C8u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88890u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_00797098(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        acall<uint64_t>(c_, 0x7970C8u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88890u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_007972B8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00797288, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007972C8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x7972F8u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D888A8u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_007976F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x797720u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D888A8u)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_00797738(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uVar2 = rd32(0x00D888A8u);
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 8))))) < param_2))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
        {
            acall<uint64_t>(c_, 0x79778Cu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D888A8u)), (int64_t)(int32_t)(0x38));
        }
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x7977B0u, &func_00447E70, (uint64_t)(uint32_t)((((param_2 * 0x80) + ((param_2 & 0xfffffff) * (-(0x10)))) + 0x14)), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x13))));
        uVar1 = ((iVar3 + 0x14) & 0xfffffff0u);
        uVar4 = ((uint32_t)(0));
        if ((iVar3 != 0))
        {
            wr32(((uint32_t)((uVar1 - 4))), (uint32_t)(iVar3));
            uVar4 = uVar1;
        }
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar4));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00797840()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00797810, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00797CF8(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)(0x0));
    puVar2 = rd32(((uint32_t)((param_1 + ((((uint32_t)rd32(((uint32_t)((param_2 + 8))))) & 0x3ff) * 4)))));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        do
        {
            puVar3 = puVar2;
            if ((((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0xe) * 4u)))))) == ((uint32_t)(0x0))))
            {
                break;
            }
            puVar2 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0xe) * 4u))))));
        }
        while ((((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(0xf) * 4u)))) != param_2));
    }
    wr32(((uint32_t)((param_3) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(3) * 4u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(4) * 4u))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(puVar3))));
    wr32(((uint32_t)((param_3) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(5) * 4u))));
    wr32(((uint32_t)((param_3) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))));
    wr32(((uint32_t)((param_3) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_3) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return;
}
}

void Auto_00797D80(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D888BCu);
    wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001004u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((0x00001008u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    uVar1 = acall<uint32_t>(c_, 0x797DC4u, &func_00447E70, (int64_t)(int32_t)(0x10), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x2a));
    wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x1014))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x0000100Cu) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0x100))));
    wr32(((uint32_t)((param_1 + 0x1010))), (uint32_t)(((uint32_t)(0x4000))));
    acall<uint64_t>(c_, 0x797DF0u, &func_008C0258, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    return;
}
}

void Auto_00797E10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D888BCu);
    wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x00001004u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(4))));
    wr32(((uint32_t)((0x00001008u) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0))));
    uVar1 = acall<uint32_t>(c_, 0x797E54u, &func_00447E70, (int64_t)(int32_t)(0x10), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x2a));
    wr32(((uint32_t)((param_1 + 0x1000))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0x1014))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((0x0000100Cu) + (uint32_t)(param_1))), (uint32_t)(((uint32_t)(0x100))));
    wr32(((uint32_t)((param_1 + 0x1010))), (uint32_t)(((uint32_t)(0x4000))));
    acall<uint64_t>(c_, 0x797E80u, &func_008C0258, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x1000));
    return;
}
}

void Auto_00798FD8(int32_t param_1, uint8_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr8(((uint32_t)((param_1 + 0x18))), (uint8_t)(param_2));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))));
    return;
}
}

void Auto_00799448()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00799418, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00799458(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 8))
    {
        acall<uint64_t>(c_, 0x799488u, &func_007BC8C0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
        return;
    }
    return;
}
}

void Auto_007994A0(int32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7994C0u, &func_007BD570, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint16_t)(param_2));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))));
    return;
}
}

void Auto_007994E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x799504u, &func_007BA018, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4))))))))))));
    return;
}
}

void Auto_00799AB0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D888C4u);
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(param_2));
    wr32(param_1, (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(param_3));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x32))), (uint16_t)(((uint16_t)(0xffff))));
    wr16(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint16_t)(((uint16_t)(0xffff))));
    return;
}
}

void Auto_0079A178(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 6))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) != 0))
        {
            acall<uint64_t>(c_, 0x79A1FCu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D888FCu)), (int64_t)(int32_t)(0x38));
            acall<uint64_t>(c_, 0x79A1B8u, &func_0072C390, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
            return;
        }
    }
    else
    {
        if (((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) == 8) && (((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))) != 0)))
        {
            acall<uint64_t>(c_, 0x79A248u, &func_007BC3B0, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
            acall<uint64_t>(c_, 0x79A25Cu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xd19))) * 4u)))), (int64_t)(int32_t)(0x98));
            acall<uint64_t>(c_, 0x79A20Cu, &func_0072C390, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
            return;
        }
    }
    acall<uint64_t>(c_, 0x79A26Cu, &func_0072C390, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0079AF40(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x20))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x79AF5Cu, &func_0079A578);
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4))))))))))));
    return;
}
}

void Auto_0079AF80(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wrf(((uint32_t)((param_2 + 0x1c))), (float)(((float)(param_1))));
    acall<uint64_t>(c_, 0x79AF9Cu, &func_0079A578);
    wr32(((uint32_t)((param_2 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)((0x000020D4u) + (uint32_t)(((int32_t)rd32(((uint32_t)((param_2 + 4))))))))))));
    return;
}
}

void Auto_0079B688()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0079B658, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0079B698(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x79B6C4u, &func_0072BEB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(param_1));
    return;
}
}

void Auto_0079B768(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88914u)));
    acall<uint64_t>(c_, 0x79B784u, &func_008D726C);
    return;
}
}

void Auto_0079BB00()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0079BAD0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0079BB10(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) | 1)));
    acall<uint64_t>(c_, 0x79BB40u, &func_007981E0, (uint64_t)(uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xfb4)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    return;
}
}

void Auto_0079BC00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88928u)));
    acall<uint64_t>(c_, 0x79BC1Cu, &func_008D726C);
    return;
}
}

uint16_t Auto_0079BDE0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int16_t sVar1 = 0;
    int32_t iVar2 = 0;
    param_1 = ((int32_t)(((param_1 + (((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x6c))))))) * 8)) + 0x50)));
    sVar1 = ((int16_t)rd16(((uint32_t)((param_1 + 0xe)))));
    if ((sVar1 == 0))
    {
        wr32(param_2, (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)(0));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (uint32_t)(0x40));
        wr32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (uint32_t)(0x40));
        return ((uint16_t)(0));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)((iVar2 + 0x10)));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)((iVar2 + 0x1c)));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)((iVar2 + 0xc)));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)((iVar2 + 0x2c)));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)((iVar2 + 0x2e)));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)((iVar2 + 0x20)));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)((iVar2 + 0x38)));
    wr32(param_2, (uint32_t)(iVar2));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u)), (uint32_t)(0x40));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u)), (uint32_t)(0x40));
    return ((uint16_t)(sVar1));
}
}

void Auto_0079C170()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0079C140, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0079E9B0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0079E980, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0079FC90(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x79FCA8u, &func_0079F5F8);
    acall<uint64_t>(c_, 0x79FCB8u, &func_00447EB0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcfd))) * 4u)))), (int64_t)(int32_t)(0x2f));
    return;
}
}

int32_t Auto_007A0520(uint32_t param_1, uint8_t param_2, uint8_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7A0558u, &func_00447E70, (int64_t)(int32_t)(0x148), (uint64_t)(uint32_t)(rd32(0x00D88970u)), (int64_t)(int32_t)(0x22))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x7A057Cu, &func_007A00F8, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint8_t)(param_2), (uint64_t)(uint8_t)(param_3));
    }
    return iVar1;
}
}

void Auto_007A5250()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007A5220, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007AF5D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007AF5A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007AF678(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint64_t uVar5 = 0;
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32(param_2))));
    if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x7AF84Cu, &func_0079ECB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))))));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(uVar3));
    }
    if ((((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x7AF864u, &func_0079ECB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))))));
        wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(uVar3));
    }
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(4) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(5) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(6) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(8) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(9) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(10) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xc) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xd) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xe) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x10) * 4u))))));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x11) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x12) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xf) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x13) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x14) * 4u))))));
    iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    uVar5 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)))))) >> 0x1f)));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
    wr8(((uint32_t)((param_1 + 0x78))), (uint8_t)(((int8_t)((((uVar5 - (uVar5 ^ ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x15) * 4u)))))) & 0xffffffffu) >> 0x1f)))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x17) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x18) * 4u))))));
    uVar5 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u)))))) >> 0x1f)));
    wr8(((uint32_t)((param_1 + 0x84))), (uint8_t)(((int8_t)((((((uVar5 ^ ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x16) * 4u))))) - uVar5) - 1) & 0xffffffffu) >> 0x1f)))));
    if (((iVar4 == 0) || ((iVar2 != 0) && (((uint32_t)rd32(((uint32_t)((iVar2 + 8))))) <= ((uint32_t)rd32(((uint32_t)((iVar4 + 8)))))))))
    {
        iVar4 = iVar2;
    }
    piVar1 = ((uint32_t)((param_1 + 4)));
    wr32(piVar1, (uint32_t)((iVar4 + 0xa8)));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar4 + 0xac)))))));
    wr32(((uint32_t)((iVar4 + 0xac))), (uint32_t)(piVar1));
    wr32(rd32(((uint32_t)((param_1 + 8)))), (uint32_t)(((int32_t)(piVar1))));
    return;
}
}

uint32_t Auto_007B05A0(uint32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7B05C4u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (int64_t)(int64_t)((param_2 + 0x48)), (int64_t)(int32_t)(0x1c));
    return param_1;
}
}

uint32_t Auto_007B0648(uint32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7B066Cu, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (int64_t)(int64_t)((param_2 + 0xa0)), (int64_t)(int32_t)(0xc));
    return param_1;
}
}

void Auto_007B0768()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B0738, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_007B07E0(uint32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7B0804u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (int64_t)(int64_t)((param_2 + 100)), (int64_t)(int32_t)(0xc));
    return param_1;
}
}

uint32_t Auto_007B0820(uint32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7B0844u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (int64_t)(int64_t)((param_2 + 0x70)), (int64_t)(int32_t)(0xc));
    return param_1;
}
}

uint32_t Auto_007B0B00(uint32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7B0B24u, &func_008B1A4C, (uint64_t)(uint32_t)(param_1), (int64_t)(int64_t)((param_2 + 0x2c)), (int64_t)(int32_t)(0x1c));
    return param_1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(007639F8, Auto_007639F8, DECOMP_CALLS)
DECOMP_EXPORT(00763A50, Auto_00763A50, DECOMP_CALLS)
DECOMP_EXPORT(00763AA8, Auto_00763AA8, DECOMP_CALLS)
DECOMP_EXPORT(00763B98, Auto_00763B98, DECOMP_CALLS)
DECOMP_EXPORT(007683E8, Auto_007683E8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00768D08, Auto_00768D08, DECOMP_CALLS)
DECOMP_EXPORT(00769CA8, Auto_00769CA8, DECOMP_CALLS)
DECOMP_EXPORT(0076B508, Auto_0076B508, DECOMP_CALLS)
DECOMP_EXPORT(007781C8, Auto_007781C8, DECOMP_CALLS)
DECOMP_EXPORT(007781F8, Auto_007781F8, DECOMP_CALLS)
DECOMP_EXPORT(00778348, Auto_00778348, DECOMP_CALLS)
DECOMP_EXPORT(00778398, Auto_00778398, DECOMP_CALLS)
DECOMP_EXPORT(00778428, Auto_00778428, DECOMP_CALLS)
DECOMP_EXPORT(007784B8, Auto_007784B8, DECOMP_CALLS)
DECOMP_EXPORT(00778590, Auto_00778590, DECOMP_CALLS)
DECOMP_EXPORT(007789A0, Auto_007789A0, DECOMP_CALLS)
DECOMP_EXPORT(00778AF0, Auto_00778AF0, DECOMP_CALLS)
DECOMP_EXPORT(00778B40, Auto_00778B40, DECOMP_CALLS)
DECOMP_EXPORT(00778BD0, Auto_00778BD0, DECOMP_CALLS)
DECOMP_EXPORT(00778C60, Auto_00778C60, DECOMP_CALLS)
DECOMP_EXPORT(00778D38, Auto_00778D38, DECOMP_CALLS)
DECOMP_EXPORT(00779128, Auto_00779128, DECOMP_CALLS)
DECOMP_EXPORT(007791E8, Auto_007791E8, DECOMP_CALLS)
DECOMP_EXPORT(00779238, Auto_00779238, DECOMP_CALLS)
DECOMP_EXPORT(007792D8, Auto_007792D8, DECOMP_CALLS)
DECOMP_EXPORT(007794F0, Auto_007794F0, DECOMP_CALLS)
DECOMP_EXPORT(00779BD8, Auto_00779BD8, DECOMP_CALLS)
DECOMP_EXPORT(00779BE8, Auto_00779BE8, DECOMP_CALLS)
DECOMP_EXPORT(00779CA8, Auto_00779CA8, DECOMP_CALLS)
DECOMP_EXPORT(00779CF8, Auto_00779CF8, DECOMP_CALLS)
DECOMP_EXPORT(00779D88, Auto_00779D88, DECOMP_CALLS)
DECOMP_EXPORT(00779E18, Auto_00779E18, DECOMP_CALLS)
DECOMP_EXPORT(00779EF0, Auto_00779EF0, DECOMP_CALLS)
DECOMP_EXPORT(0077A310, Auto_0077A310, DECOMP_CALLS)
DECOMP_EXPORT(0077A320, Auto_0077A320, DECOMP_CALLS)
DECOMP_EXPORT(0077A3E0, Auto_0077A3E0, DECOMP_CALLS)
DECOMP_EXPORT(0077A430, Auto_0077A430, DECOMP_CALLS)
DECOMP_EXPORT(0077A4C0, Auto_0077A4C0, DECOMP_CALLS)
DECOMP_EXPORT(0077A550, Auto_0077A550, DECOMP_CALLS)
DECOMP_EXPORT(0077A630, Auto_0077A630, DECOMP_CALLS)
DECOMP_EXPORT(0077F240, Auto_0077F240, DECOMP_CALLS)
DECOMP_EXPORT(00785208, Auto_00785208, DECOMP_CALLS)
DECOMP_EXPORT(0078CFE8, Auto_0078CFE8, DECOMP_CALLS)
DECOMP_EXPORT(0078D0A0, Auto_0078D0A0, DECOMP_CALLS)
DECOMP_EXPORT(0078D280, Auto_0078D280, DECOMP_CALLS)
DECOMP_EXPORT(0078D380, Auto_0078D380, DECOMP_CALLS)
DECOMP_EXPORT(0078D560, Auto_0078D560, DECOMP_CALLS)
DECOMP_EXPORT(0078D660, Auto_0078D660, DECOMP_CALLS)
DECOMP_EXPORT(007910F8, Auto_007910F8, DECOMP_CALLS)
DECOMP_EXPORT(00793748, Auto_00793748, DECOMP_CALLS)
DECOMP_EXPORT(007937F0, Auto_007937F0, DECOMP_CALLS)
DECOMP_EXPORT(00793A20, Auto_00793A20, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00793CE8, Auto_00793CE8, DECOMP_CALLS)
DECOMP_EXPORT(00793D30, Auto_00793D30, DECOMP_CALLS)
DECOMP_EXPORT(00794238, Auto_00794238, DECOMP_CALLS)
DECOMP_EXPORT(00794370, Auto_00794370, DECOMP_CALLS)
DECOMP_EXPORT(00794790, Auto_00794790, DECOMP_CALLS)
DECOMP_EXPORT(007947A0, Auto_007947A0, DECOMP_CALLS)
DECOMP_EXPORT(00795B10, Auto_00795B10, DECOMP_CALLS)
DECOMP_EXPORT(00795B40, Auto_00795B40, DECOMP_CALLS)
DECOMP_EXPORT(00796598, Auto_00796598, DECOMP_CALLS)
DECOMP_EXPORT(00797098, Auto_00797098, DECOMP_CALLS)
DECOMP_EXPORT(007972B8, Auto_007972B8, DECOMP_CALLS)
DECOMP_EXPORT(007972C8, Auto_007972C8, DECOMP_CALLS)
DECOMP_EXPORT(007976F0, Auto_007976F0, DECOMP_CALLS)
DECOMP_EXPORT(00797738, Auto_00797738, DECOMP_CALLS)
DECOMP_EXPORT(00797840, Auto_00797840, DECOMP_CALLS)
DECOMP_EXPORT(00797CF8, Auto_00797CF8, DECOMP_CALLS)
DECOMP_EXPORT(00797D80, Auto_00797D80, DECOMP_CALLS)
DECOMP_EXPORT(00797E10, Auto_00797E10, DECOMP_CALLS)
DECOMP_EXPORT(00798FD8, Auto_00798FD8, DECOMP_CALLS)
DECOMP_EXPORT(00799448, Auto_00799448, DECOMP_CALLS)
DECOMP_EXPORT(00799458, Auto_00799458, DECOMP_CALLS)
DECOMP_EXPORT(007994A0, Auto_007994A0, DECOMP_CALLS)
DECOMP_EXPORT(007994E8, Auto_007994E8, DECOMP_CALLS)
DECOMP_EXPORT(00799AB0, Auto_00799AB0, DECOMP_CALLS)
DECOMP_EXPORT(0079A178, Auto_0079A178, DECOMP_CALLS)
DECOMP_EXPORT(0079AF40, Auto_0079AF40, DECOMP_CALLS)
DECOMP_EXPORT(0079AF80, Auto_0079AF80, DECOMP_CALLS)
DECOMP_EXPORT(0079B688, Auto_0079B688, DECOMP_CALLS)
DECOMP_EXPORT(0079B698, Auto_0079B698, DECOMP_CALLS)
DECOMP_EXPORT(0079B768, Auto_0079B768, DECOMP_CALLS)
DECOMP_EXPORT(0079BB00, Auto_0079BB00, DECOMP_CALLS)
DECOMP_EXPORT(0079BB10, Auto_0079BB10, DECOMP_CALLS)
DECOMP_EXPORT(0079BC00, Auto_0079BC00, DECOMP_CALLS)
DECOMP_EXPORT(0079BDE0, Auto_0079BDE0, DECOMP_CALLS)
DECOMP_EXPORT(0079C170, Auto_0079C170, DECOMP_CALLS)
DECOMP_EXPORT(0079E9B0, Auto_0079E9B0, DECOMP_CALLS)
DECOMP_EXPORT(0079FC90, Auto_0079FC90, DECOMP_CALLS)
DECOMP_EXPORT(007A0520, Auto_007A0520, DECOMP_CALLS)
DECOMP_EXPORT(007A5250, Auto_007A5250, DECOMP_CALLS)
DECOMP_EXPORT(007AF5D0, Auto_007AF5D0, DECOMP_CALLS)
DECOMP_EXPORT(007AF678, Auto_007AF678, DECOMP_CALLS)
DECOMP_EXPORT(007B05A0, Auto_007B05A0, DECOMP_CALLS)
DECOMP_EXPORT(007B0648, Auto_007B0648, DECOMP_CALLS)
DECOMP_EXPORT(007B0768, Auto_007B0768, DECOMP_CALLS)
DECOMP_EXPORT(007B07E0, Auto_007B07E0, DECOMP_CALLS)
DECOMP_EXPORT(007B0820, Auto_007B0820, DECOMP_CALLS)
DECOMP_EXPORT(007B0B00, Auto_007B0B00, DECOMP_CALLS)

// calls_007B1440.cpp -- functions 0x007B1440-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_007B1488()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B1458, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007B1498(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t uVar3 = 0;
    uint64_t uVar2 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t uVar8 = 0;
    uint32_t puVar9 = 0;
    int32_t iVar10 = 0;
    uint32_t piVar11 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((param_2 * 0x20) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100))))))) + 0x1c)))));
    if ((uVar1 != 0))
    {
        piVar11 = ((uint32_t)((param_1 + 0x1c)));
        iVar10 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
        do
        {
            lVar6 = ((int64_t)((((uint64_t)(uVar1)) * 4)));
            uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
            uVar8 = ((uint32_t)((uVar1 >> 3)));
            iVar4 = ((int32_t)((((uint32_t)(uVar1)) * 0xc)));
            if (((uVar7 <= uVar8) || (((0x80000000u >> (((uint32_t)(lVar6)) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((uVar8 * 4) + ((int32_t)rd32(piVar11)))))))) == 0)))
            {
                uVar3 = ((uint32_t)((((uint16_t)rd16(((uint32_t)((iVar4 + iVar10))))) >> 5)));
                if (((uVar3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))) && (((0x80000000u >> (((uint16_t)rd16(((uint32_t)((iVar4 + iVar10))))) & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((uVar3 * 4) + ((int32_t)rd32(param_3)))))))) != 0)))
                {
                    iVar10 = ((int32_t)((uVar8 * 4)));
                    puVar9 = ((uint32_t)((iVar10 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                    uVar7 = (0x80000000u >> (((uint32_t)(lVar6)) & 0x1f));
                    uVar8 = (~(uVar7));
                    wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & uVar8)));
                    puVar9 = ((uint32_t)((iVar10 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                    wr32(puVar9, (uint32_t)((uVar8 & ((uint32_t)rd32(puVar9)))));
                    puVar9 = ((uint32_t)((iVar10 + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))))));
                    wr32(puVar9, (uint32_t)((uVar7 | ((uint32_t)rd32(puVar9)))));
                    iVar10 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
                    uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
                }
            }
            uVar2 = ((uint64_t)(((lVar6 + 1) >> 5)));
            uVar8 = ((uint32_t)((lVar6 + 1)));
            iVar5 = ((int32_t)(uVar2));
            if (((uVar7 <= uVar2) || (((0x80000000u >> (uVar8 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(piVar11)))))))) == 0)))
            {
                uVar1 = ((uint16_t)rd16(((uint32_t)(((iVar4 + iVar10) + 2)))));
                uVar3 = ((uint32_t)((uVar1 >> 5)));
                if (((uVar3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))) && (((0x80000000u >> (uVar1 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((uVar3 * 4) + ((int32_t)rd32(param_3)))))))) != 0)))
                {
                    iVar5 = (iVar5 * 4);
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                    uVar7 = (0x80000000u >> (uVar8 & 0x1f));
                    uVar8 = (~(uVar7));
                    wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & uVar8)));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                    wr32(puVar9, (uint32_t)((uVar8 & ((uint32_t)rd32(puVar9)))));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))))));
                    wr32(puVar9, (uint32_t)((uVar7 | ((uint32_t)rd32(puVar9)))));
                    iVar10 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
                    uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
                }
            }
            uVar2 = ((uint64_t)(((lVar6 + 2) >> 5)));
            uVar8 = ((uint32_t)((lVar6 + 2)));
            iVar5 = ((int32_t)(uVar2));
            if (((uVar7 <= uVar2) || (((0x80000000u >> (uVar8 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(piVar11)))))))) == 0)))
            {
                uVar1 = ((uint16_t)rd16(((uint32_t)(((iVar4 + iVar10) + 4)))));
                uVar3 = ((uint32_t)((uVar1 >> 5)));
                if (((uVar3 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))) && (((0x80000000u >> (uVar1 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((uVar3 * 4) + ((int32_t)rd32(param_3)))))))) != 0)))
                {
                    iVar5 = (iVar5 * 4);
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                    uVar7 = (0x80000000u >> (uVar8 & 0x1f));
                    uVar8 = (~(uVar7));
                    wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & uVar8)));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                    wr32(puVar9, (uint32_t)((uVar8 & ((uint32_t)rd32(puVar9)))));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))))));
                    wr32(puVar9, (uint32_t)((uVar7 | ((uint32_t)rd32(puVar9)))));
                    iVar10 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
                    uVar7 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
                }
            }
            uVar2 = ((uint64_t)(((lVar6 + 3) >> 5)));
            uVar8 = ((uint32_t)((lVar6 + 3)));
            iVar5 = ((int32_t)(uVar2));
            if (((uVar7 <= uVar2) || (((0x80000000u >> (uVar8 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((iVar5 * 4) + ((int32_t)rd32(piVar11)))))))) == 0)))
            {
                uVar1 = ((uint16_t)rd16(((uint32_t)(((iVar4 + iVar10) + 6)))));
                uVar7 = ((uint32_t)((uVar1 >> 5)));
                if (((uVar7 < ((uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))) && (((0x80000000u >> (uVar1 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((uVar7 * 4) + ((int32_t)rd32(param_3)))))))) != 0)))
                {
                    iVar5 = (iVar5 * 4);
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                    uVar7 = (0x80000000u >> (uVar8 & 0x1f));
                    uVar8 = (~(uVar7));
                    wr32(puVar9, (uint32_t)((((uint32_t)rd32(puVar9)) & uVar8)));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                    wr32(puVar9, (uint32_t)((uVar8 & ((uint32_t)rd32(puVar9)))));
                    puVar9 = ((uint32_t)((iVar5 + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))))));
                    wr32(puVar9, (uint32_t)((uVar7 | ((uint32_t)rd32(puVar9)))));
                    iVar10 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
                }
            }
            uVar1 = ((uint16_t)rd16(((uint32_t)(((iVar4 + iVar10) + 8)))));
        }
        while ((uVar1 != 0));
    }
    return;
}
}

uint32_t Auto_007B1BA0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    int64_t lVar5 = 0;
    uint64_t uVar6 = 0;
    uint32_t uVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t piVar9 = 0;
    if ((param_2 != 0))
    {
        piVar9 = ((uint32_t)((param_1 + 0x1c)));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))));
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
        do
        {
            uVar4 = (((uint64_t)(param_2)) & 0x3fffffff);
            lVar5 = ((int64_t)((uVar4 * 4)));
            uVar7 = ((uint32_t)(lVar5));
            uVar6 = ((((uint64_t)(param_2)) & 0x3fffffff) >> 3);
            iVar3 = ((int32_t)(((param_2 * 0x10) + (((int32_t)(uVar4)) * (-(4))))));
            if ((((uVar2 <= uVar6) || (((0x80000000u >> (uVar7 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)((iVar3 + iVar1))))) == param_3)))
            {
LAB_007b1d40:;
                iVar1 = ((int32_t)((uVar6 << 2)));
                puVar8 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))));
                uVar2 = (0x80000000u >> (uVar7 & 0x1f));
                uVar7 = (~(uVar2));
                wr32(puVar8, (uint32_t)((((uint32_t)rd32(puVar8)) & uVar7)));
                puVar8 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
                wr32(puVar8, (uint32_t)((uVar7 & ((uint32_t)rd32(puVar8)))));
                puVar8 = ((uint32_t)((iVar1 + ((int32_t)rd32(((uint32_t)((param_1 + 0x6c))))))));
                wr32(puVar8, (uint32_t)((uVar2 | ((uint32_t)rd32(puVar8)))));
                return ((uint32_t)(1));
            }
            uVar7 = ((uint32_t)((lVar5 + 1)));
            uVar6 = ((uint64_t)(((lVar5 + 1) >> 5)));
            if ((((uVar2 <= uVar6) || (((0x80000000u >> (uVar7 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar3 + iVar1) + 2))))) == param_3)))
            {
                goto LAB_007b1d40;
            }
            uVar7 = ((uint32_t)((lVar5 + 2)));
            uVar6 = ((uint64_t)(((lVar5 + 2) >> 5)));
            if ((((uVar2 <= uVar6) || (((0x80000000u >> (uVar7 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar3 + iVar1) + 4))))) == param_3)))
            {
                goto LAB_007b1d40;
            }
            uVar7 = ((uint32_t)((lVar5 + 3)));
            uVar6 = ((uint64_t)(((lVar5 + 3) >> 5)));
            if ((((uVar2 <= uVar6) || (((0x80000000u >> (uVar7 & 0x1f)) & ((uint32_t)rd32(((uint32_t)(((((int32_t)(uVar6)) * 4) + ((int32_t)rd32(piVar9)))))))) == 0)) && (((uint16_t)rd16(((uint32_t)(((iVar3 + iVar1) + 6))))) == param_3)))
            {
                goto LAB_007b1d40;
            }
            param_2 = ((uint32_t)(((uint16_t)rd16(((uint32_t)(((iVar3 + iVar1) + 8)))))));
        }
        while ((param_2 != 0));
    }
    return ((uint32_t)(0));
}
}

void Auto_007B1DB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A60u)));
    acall<uint64_t>(c_, 0x7B1DDCu, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    acall<uint64_t>(c_, 0x7B1DE8u, &func_00957118, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_007B1E00(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A60u)));
    acall<uint64_t>(c_, 0x7B1E2Cu, &func_00793CE8, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    acall<uint64_t>(c_, 0x7B1E38u, &func_00957118, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_007B1E50(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A64u)));
    acall<uint64_t>(c_, 0x7B1E6Cu, &func_00957118);
    return;
}
}

void Auto_007B1E80(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A64u)));
    acall<uint64_t>(c_, 0x7B1E9Cu, &func_00957118);
    return;
}
}

void Auto_007B1EB0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A6Cu)));
    acall<uint64_t>(c_, 0x7B1ECCu, &func_00957288);
    return;
}
}

void Auto_007B1EE0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88A6Cu)));
    acall<uint64_t>(c_, 0x7B1EFCu, &func_00957288);
    return;
}
}

void Auto_007B1F10(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B1F34u, &func_009582F0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcc1))) * 4u)))))));
    acall<uint64_t>(c_, 0x7B1F48u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    return;
}
}

void Auto_007B1F68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B1F8Cu, &func_009582F0, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcc1))) * 4u)))))));
    acall<uint64_t>(c_, 0x7B1FA0u, &func_00793A10, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1b) * 4u)))));
    return;
}
}

void Auto_007B1FC0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B1FD8u, &func_009582F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcc0))) * 4u)))))));
    return;
}
}

void Auto_007B1FF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B2010u, &func_009582F0);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcc0))) * 4u)))))));
    return;
}
}

void Auto_007B2030(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B2048u, &func_00958830);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcbe))) * 4u)))))));
    return;
}
}

void Auto_007B2068(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B2080u, &func_00958830);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcbe))) * 4u)))))));
    return;
}
}

void Auto_007B20D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B20A0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007B28F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7B2924u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x68)));
    acall<uint64_t>(c_, 0x7B2938u, &func_00793CE8, (uint64_t)(uint32_t)((param_1 + 0x5c)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B2958u, &func_00447EB0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x50)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb5))) * 4u)))), (int64_t)(int32_t)(0x11));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x44))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B2978u, &func_00447EB0, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb5))) * 4u)))), (int64_t)(int32_t)(0x11));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B29A0u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb4))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B29C8u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb4))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B29F0u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xcb4))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_007B71F8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B71C8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007B7338(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(param_1)) != '\0'))
    {
        acall<uint64_t>(c_, 0x7B7358u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88AA8u)));
    }
    return;
}
}

void Auto_007B7370(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(param_1)) != '\0'))
    {
        acall<uint64_t>(c_, 0x7B7390u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88AA8u)));
    }
    return;
}
}

int32_t Auto_007B7728(double param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint64_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t ppuVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    uVar4 = rd32(0x00D88AB8u);
    ppuVar5 = 0x00D8BD64u;
    if ((((int8_t)rd8(param_2)) == '\0'))
    {
        ppuVar5 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x7B7954u, &func_00446AF0, (uint64_t)(uint32_t)(rd32(0x00D88AB8u)));
        wr8(param_2, (uint8_t)('\x01'));
    }
    wr16(((uint32_t)((param_2) + (uint32_t)(0x8c))), (uint16_t)(((uint16_t)rd16(param_4))));
    wr16(((uint32_t)((param_2) + (uint32_t)(0x8e))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_4) + (uint32_t)(1) * 2u))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x90))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_4) + (uint32_t)((2) * 2u)))))));
    wr16(((uint32_t)((param_2) + (uint32_t)(0x94))), (uint16_t)(((uint16_t)rd16(param_3))));
    wr16(((uint32_t)((param_2) + (uint32_t)(0x96))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_3) + (uint32_t)(1) * 2u))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_3) + (uint32_t)((2) * 2u)))));
    wrf(((uint32_t)((param_2) + (uint32_t)(0x80))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x98))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x84))), (uint32_t)(param_6));
    wr32(((uint32_t)((param_2) + (uint32_t)(0x88))), (uint32_t)(param_7));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xa0))), (uint32_t)(((uint32_t)rd32(param_8))));
    acall<uint64_t>(c_, 0x7B77E8u, &func_00446C88, (uint64_t)(uint32_t)(uVar4), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(((uint32_t)((param_2) + (uint32_t)(0x80)))), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x7B77FCu, &func_004458E0, (uint64_t)(uint32_t)(uVar4), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x5Cu)));
    wr16(param_3, (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0x94)))))));
    wr16(((uint32_t)((param_3) + (uint32_t)(1) * 2u)), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)(0x96)))))));
    wr32(((uint32_t)((param_3) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0x98)))))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xa4)))));
    if (((uVar2 < ((uint32_t)rd32(((uint32_t)((param_8) + (uint32_t)(1) * 4u))))) || (uVar2 <= ((uint32_t)rd32(((uint32_t)((param_8) + (uint32_t)(1) * 4u)))))))
    {
        wr32(((uint32_t)((param_8) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
        return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xa4)))))));
    }
    puVar3 = rd32(((uint32_t)((ppuVar5) + (uint32_t)((-(0xcaa))) * 4u)));
    uVar7 = ((uint32_t)(0));
    iVar6 = ((int32_t)(acall<uint32_t>(c_, 0x7B7890u, &func_00447E70, (uint64_t)(uint32_t)(((uVar2 * 2) + 0x14)), (uint64_t)(uint32_t)(puVar3), (int64_t)(int32_t)(0x13))));
    if ((iVar6 != 0))
    {
        uVar7 = ((iVar6 + 0x14) & 0xfffffff0u);
        wr32(((uint32_t)((uVar7 - 4))), (uint32_t)(iVar6));
    }
    acall<uint64_t>(c_, 0x7B78C8u, &func_008B1488, (uint64_t)(uint32_t)(uVar7), (uint64_t)(uint32_t)(((uint32_t)rd32(param_8))), (uint64_t)(uint32_t)((((uint32_t)rd32(((uint32_t)((param_8) + (uint32_t)(2) * 4u)))) << 1)));
    if ((((uint32_t)rd32(((uint32_t)((param_8) + (uint32_t)(3) * 4u)))) != 0))
    {
        acall<uint64_t>(c_, 0x7B78F0u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_8) + (uint32_t)(3) * 4u)))) - 4)))))), (uint64_t)(uint32_t)(puVar3), (int64_t)(int32_t)(0x38));
    }
    wr32(param_8, (uint32_t)(uVar7));
    wr32(((uint32_t)((param_8) + (uint32_t)(3) * 4u)), (uint32_t)(uVar7));
    wr32(((uint32_t)((param_8) + (uint32_t)(4) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_8) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_8) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(0xa4)))))));
}
}

void Auto_007B7C30(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)(rd32(0x00D88AD4u))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D88AD0u) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_007B7C60()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B7C30, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007B82B8(int32_t param_1, int32_t param_2)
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
        wrf(((uint32_t)((rd32(0x00D88AECu) + 0x80))), (float)(SQRT(rdf(((uint32_t)((rd32(0x00D88AF0u) + 0x28)))))));
        return;
    }
    return;
}
}

void Auto_007B82E8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007B82B8, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007B82F8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7B8310u, &func_007AFB10, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D88AECu))) + 0x84)));
    return;
}
}

void Auto_007B8328()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7B8340u, &func_007A5D88, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D88AECu))) + 0x10c)));
    return;
}
}

void Auto_007B8358()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7B8370u, &func_007B1440, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D88AECu))) + 0x2cc)));
    return;
}
}

void Auto_007B8488(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    ppuVar3 = 0x00D8BD64u;
    if ((((int8_t)rd8(param_1)) == '\0'))
    {
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(1) * 1u))));
    }
    else
    {
        acall<uint64_t>(c_, 0x7B8520u, &func_00445A48, (uint64_t)(uint32_t)(rd32(0x00D88AF4u)));
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(1) * 1u))));
        ppuVar3 = ppuVar2;
    }
    if ((cVar1 == '\0'))
    {
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(2) * 1u))));
    }
    else
    {
        acall<uint64_t>(c_, 0x7B8538u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc9b))) * 4u)))));
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(2) * 1u))));
    }
    if ((cVar1 == '\0'))
    {
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(3) * 1u))));
    }
    else
    {
        acall<uint64_t>(c_, 0x7B8550u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc9a))) * 4u)))));
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(3) * 1u))));
    }
    if ((cVar1 == '\0'))
    {
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(4) * 1u))));
    }
    else
    {
        acall<uint64_t>(c_, 0x7B8568u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc99))) * 4u)))));
        cVar1 = ((int8_t)rd8(((uint32_t)((param_1) + (uint32_t)(4) * 1u))));
    }
    if ((cVar1 != '\0'))
    {
        acall<uint64_t>(c_, 0x7B8580u, &func_00445A48, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc98))) * 4u)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc))))) != 0))
    {
        acall<uint64_t>(c_, 0x7B84FCu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0xc97))) * 4u)))), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

uint32_t Auto_007B8588(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uVar2 = rd32(0x00D88B08u);
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    if ((uVar1 < param_2))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == 0))
        {
            uVar4 = uVar1;
        }
        else
        {
            acall<uint64_t>(c_, 0x7B85E4u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88B08u)), (int64_t)(int32_t)(0x38));
            uVar4 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
        }
        iVar3 = ((int32_t)(((((param_2 - uVar1) + 7) & 0xfffffff8u) + uVar4)));
        wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(iVar3));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x7B8618u, &func_00447E70, (uint64_t)(uint32_t)(((iVar3 * 0x80) + 0x84)), (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)(0x13))));
        uVar1 = ((iVar3 + 0x84) & 0xffffff80u);
        uVar4 = ((uint32_t)(0));
        if ((iVar3 != 0))
        {
            wr32(((uint32_t)((uVar1 - 4))), (uint32_t)(iVar3));
            uVar4 = uVar1;
        }
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar4));
    }
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}
}

void Auto_007BA830(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) != 0))
    {
        acall<uint64_t>(c_, 0x7BA860u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88B2Cu)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

void Auto_007BC3B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) != 0))
    {
        acall<uint64_t>(c_, 0x7BC3E0u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x68))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88B2Cu)), (int64_t)(int32_t)(0x38));
    }
    return;
}
}

int32_t Auto_007C27A8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    int32_t iVar6 = 0;
    uint32_t uVar7 = 0;
    int32_t iVar8 = 0;
    int64_t lVar9 = 0;
    int32_t iVar10 = 0;
    if ((param_3 == ((uint32_t)(0x0))))
    {
        fVar4 = rdf(param_2);
        fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    }
    else
    {
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
        fVar2 = rdf(param_2);
        fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar4 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) + (fVar2 * rdf(param_3))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
        fVar5 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(8) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(7) * 4u)))));
        fVar1 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(5) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(4) * 4u)))));
    }
    iVar8 = 0;
    iVar10 = ((int32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x40))))));
    iVar6 = ((int32_t)rd32(((uint32_t)((iVar10 + 0x24)))));
    uVar7 = ((uint32_t)rd32(((uint32_t)((iVar10 + 0x20)))));
    if ((1 < uVar7))
    {
        iVar10 = 1;
        lVar9 = ((int64_t)((((uint64_t)((~((1 - uVar7))))) + 1)));
        fVar2 = (((fVar5 * rdf(((uint32_t)((iVar6 + 0x14))))) + (fVar4 * rdf(((uint32_t)((iVar6 + 0xc)))))) + (fVar1 * rdf(((uint32_t)((iVar6 + 0x10))))));
        do
        {
            fVar3 = (((fVar5 * rdf(((uint32_t)((iVar6 + 0x38))))) + (fVar4 * rdf(((uint32_t)((iVar6 + 0x30)))))) + (fVar1 * rdf(((uint32_t)((iVar6 + 0x34))))));
            if ((fVar2 < fVar3))
            {
                fVar2 = fVar3;
                iVar8 = iVar10;
            }
            iVar10 = (iVar10 + 1);
            lVar9 = (lVar9 + (-(1)));
            iVar6 = (iVar6 + 0x24);
        }
        while ((lVar9 != 0));
    }
    return iVar8;
}
}

uint32_t Auto_007C2CC8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    uint16_t uVar6 = 0;
    float fVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t puVar10 = 0;
    int32_t iVar11 = 0;
    int32_t iVar12 = 0;
    puVar8 = ((uint32_t)(rd32(0x00D88B58u)));
    if ((param_3 == ((uint32_t)(0x0))))
    {
        fVar4 = rdf(param_2);
        fVar5 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    }
    else
    {
        fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
        fVar2 = rdf(param_2);
        fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
        fVar4 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))) + (fVar2 * rdf(param_3))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
        fVar5 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(8) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(6) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(7) * 4u)))));
        fVar1 = (((fVar3 * rdf(((uint32_t)((param_3) + (uint32_t)(5) * 4u)))) + (fVar2 * rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))) + (fVar1 * rdf(((uint32_t)((param_3) + (uint32_t)(4) * 4u)))));
    }
    fVar3 = (((fVar5 * rdf(((uint32_t)((param_1 + 0x7c))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x74)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x78))))));
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xa0))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x98)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x9c))))));
    fVar7 = fVar3;
    if ((fVar3 < fVar2))
    {
        fVar7 = fVar2;
    }
    uVar9 = ((uint32_t)((fVar3 < fVar2)));
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xc4))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0xbc)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0xc0))))));
    if ((fVar7 < fVar2))
    {
        uVar9 = ((uint32_t)(2));
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0xe8))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0xe0)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0xe4))))));
    if ((fVar7 < fVar2))
    {
        uVar9 = ((uint32_t)(3));
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0x10c))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x104)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 0x108))))));
    if ((fVar7 < fVar2))
    {
        uVar9 = ((uint32_t)(4));
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((param_1 + 0x130))))) + (fVar4 * rdf(((uint32_t)((param_1 + 0x128)))))) + (fVar1 * rdf(((uint32_t)((param_1 + 300))))));
    if ((fVar7 < fVar2))
    {
        uVar9 = ((uint32_t)(5));
        fVar7 = fVar2;
    }
    iVar11 = (-(1));
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 8))))) + (fVar4 * rdf(((uint32_t)(rd32(0x00D88B58u)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 4))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 0;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x14))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0xc)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x10))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 1;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x20))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x18)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x1c))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 2;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x2c))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x24)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x28))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 3;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x38))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x30)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x34))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 4;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x44))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x3c)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x40))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 5;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x50))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x48)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x4c))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 6;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x5c))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x54)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x58))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 7;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x68))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x60)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 100))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 8;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x74))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x6c)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x70))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 9;
        fVar7 = fVar2;
    }
    fVar2 = (((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x80))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x78)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x7c))))));
    if ((fVar7 < fVar2))
    {
        iVar11 = 10;
        fVar7 = fVar2;
    }
    if ((!((((fVar5 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x8c))))) + (fVar4 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x84)))))) + (fVar1 * rdf(((uint32_t)((rd32(0x00D88B58u) + 0x88)))))) > fVar7)))
    {
        if ((iVar11 == (-(1))))
        {
            if ((param_4 == ((uint32_t)(0x0))))
            {
                return uVar9;
            }
            wr32(param_4, (uint32_t)(((uint32_t)(0))));
            return uVar9;
        }
    }
    else
    {
        iVar11 = 0xb;
    }
    if ((param_4 != ((uint32_t)(0x0))))
    {
        wr32(param_4, (uint32_t)(((uint32_t)(1))));
    }
    puVar10 = ((uint32_t)((((uint32_t)((puVar8) + (uint32_t)((((int32_t)rd32(((uint32_t)((((uint32_t)((puVar8) + (uint32_t)((iVar11 * 8))))) + (uint32_t)(0x94))))) * 2))))) + (uint32_t)(0xf0)));
    uVar6 = ((uint16_t)rd16(((uint32_t)((puVar10) + (uint32_t)(1) * 2u))));
    uVar9 = ((uint32_t)(((uint16_t)rd16(puVar10))));
    iVar11 = ((int32_t)(((param_1 + 0x68) + (uVar9 * 0x24))));
    iVar12 = ((int32_t)(((param_1 + 0x68) + (((uint32_t)(uVar6)) * 0x24))));
    if (((((fVar5 * rdf(((uint32_t)((iVar12 + 0x14))))) + (fVar4 * rdf(((uint32_t)((iVar12 + 0xc)))))) + (fVar1 * rdf(((uint32_t)((iVar12 + 0x10)))))) < (((fVar5 * rdf(((uint32_t)((iVar11 + 0x14))))) + (fVar4 * rdf(((uint32_t)((iVar11 + 0xc)))))) + (fVar1 * rdf(((uint32_t)((iVar11 + 0x10))))))))
    {
        return uVar9;
    }
    return ((uint32_t)(uVar6));
}
}

uint32_t Auto_007C40A0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D88B8Cu)));
    wrf(param_5, (float)((-(rdf(((uint32_t)((rd32(0x00D88B8Cu) + 0x28))))))));
    wrf(param_6, (float)(rdf(((uint32_t)((puVar4) + (uint32_t)(0x28))))));
    fVar1 = rdf(param_4);
    if ((((-(rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))))) < fVar1) && (fVar1 < rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))))))
    {
        if ((rdf(param_3) < rdf(param_1)))
        {
            return 0xffffffffu;
        }
        if ((rdf(param_2) < rdf(param_3)))
        {
            return 0xffffffffu;
        }
        uVar6 = 0xffffffffu;
        goto LAB_007c4144;
    }
    fVar2 = ((rdf(0x00D88B90u) / fVar1) * (rdf(param_2) - rdf(param_3)));
    fVar1 = ((rdf(0x00D88B90u) / fVar1) * (rdf(param_1) - rdf(param_3)));
    if ((fVar2 < fVar1))
    {
        uVar6 = ((uint32_t)(3));
        fVar3 = fVar1;
        if ((rdf(param_5) < fVar2))
        {
            goto LAB_007c42a4;
        }
LAB_007c4114:;
        uVar6 = 0xffffffffu;
    }
    else
    {
        uVar6 = ((uint32_t)(0));
        fVar3 = fVar2;
        fVar2 = fVar1;
        if ((!(fVar1 > rdf(param_5))))
        {
            goto LAB_007c4114;
        }
LAB_007c42a4:;
        wrf(param_5, (float)(fVar2));
    }
    fVar1 = rdf(param_6);
    if ((fVar3 < rdf(param_6)))
    {
        wrf(param_6, (float)(fVar3));
        fVar1 = fVar3;
    }
    if ((fVar1 < rdf(param_5)))
    {
        return 0xffffffffu;
    }
    if ((fVar1 < rdf(((uint32_t)((puVar4) + (uint32_t)(0x18))))))
    {
        return 0xffffffffu;
    }
LAB_007c4144:;
    fVar1 = rdf(((uint32_t)((param_4) + (uint32_t)(1) * 4u)));
    if (((!(fVar1 > (-(rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))))))) || (!(rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))) > fVar1))))
    {
        fVar2 = ((rdf(0x00D88B90u) / fVar1) * (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
        fVar1 = ((rdf(0x00D88B90u) / fVar1) * (rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
        if ((fVar2 < fVar1))
        {
            uVar5 = ((uint32_t)(4));
            fVar3 = fVar1;
        }
        else
        {
            uVar5 = ((uint32_t)(1));
            fVar3 = fVar2;
            fVar2 = fVar1;
        }
        if ((rdf(param_5) < fVar2))
        {
            wrf(param_5, (float)(fVar2));
            uVar6 = uVar5;
        }
        fVar1 = rdf(param_6);
        if ((fVar3 < rdf(param_6)))
        {
            wrf(param_6, (float)(fVar3));
            fVar1 = fVar3;
        }
        if ((fVar1 < rdf(param_5)))
        {
            return 0xffffffffu;
        }
        if ((fVar1 < rdf(((uint32_t)((puVar4) + (uint32_t)(0x18))))))
        {
            return 0xffffffffu;
        }
    }
    else
    {
        if ((rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))) < rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))))
        {
            return 0xffffffffu;
        }
        if ((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) < rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))
        {
            return 0xffffffffu;
        }
    }
    fVar1 = rdf(((uint32_t)((param_4) + (uint32_t)(2) * 4u)));
    if (((!(fVar1 > (-(rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))))))) || (!(rdf(((uint32_t)((puVar4) + (uint32_t)(0x18)))) > fVar1))))
    {
        uVar5 = ((uint32_t)(2));
        fVar2 = ((rdf(0x00D88B90u) / fVar1) * (rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
        fVar1 = ((rdf(0x00D88B90u) / fVar1) * (rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
        fVar3 = fVar2;
        if ((fVar2 < fVar1))
        {
            uVar5 = ((uint32_t)(5));
            fVar3 = fVar1;
            fVar1 = fVar2;
        }
        if ((rdf(param_5) < fVar1))
        {
            wrf(param_5, (float)(fVar1));
            uVar6 = uVar5;
        }
        fVar1 = rdf(param_6);
        if ((fVar3 < rdf(param_6)))
        {
            wrf(param_6, (float)(fVar3));
            fVar1 = fVar3;
        }
        if ((fVar1 < rdf(param_5)))
        {
            return 0xffffffffu;
        }
        if ((fVar1 < rdf(((uint32_t)((puVar4) + (uint32_t)(0x18))))))
        {
            return 0xffffffffu;
        }
    }
    else
    {
        if ((rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))) < rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)))))
        {
            return 0xffffffffu;
        }
        if ((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) < rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))
        {
            return 0xffffffffu;
        }
        fVar1 = rdf(param_6);
        if ((fVar1 < rdf(param_5)))
        {
            return 0xffffffffu;
        }
    }
    if ((fVar1 < rdf(((uint32_t)((puVar4) + (uint32_t)(0x18))))))
    {
        return 0xffffffffu;
    }
    return uVar6;
}
}

uint32_t Auto_007C4348(uint32_t param_1, uint32_t param_2, int32_t param_3, int32_t param_4, int32_t param_5, int32_t param_6)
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
    int32_t iVar7 = 0;
    int32_t iVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t piVar10 = 0;
    uint32_t uVar11 = 0;
    uint32_t pfVar12 = 0;
    uint32_t psVar13 = 0;
    int16_t sVar14 = 0;
    uint32_t pbVar15 = 0;
    uint32_t pbVar16 = 0;
    uint32_t uVar17 = 0;
    if (((((param_3 == 0) || (param_4 == 0)) || (param_6 == 0)) || (iVar7 = ((int32_t)rd32(((uint32_t)((param_4 + 8))))), ((iVar7 == 0) || (iVar8 = ((int32_t)rd32(((uint32_t)((param_4 + 0xc))))), (iVar8 == 0))))))
    {
        return ((uint32_t)(0));
    }
    uVar17 = ((uint32_t)rd32(param_1));
    fVar1 = rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)));
    iVar9 = ((int32_t)((uVar17 * 4)));
    fVar2 = rdf(param_2);
    fVar3 = rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)));
    pfVar12 = ((uint32_t)((param_3 + (uVar17 * 0xc))));
    fVar4 = rdf(((uint32_t)((pfVar12) + (uint32_t)(1) * 4u)));
    fVar5 = rdf(pfVar12);
    fVar6 = rdf(((uint32_t)((pfVar12) + (uint32_t)(2) * 4u)));
    wr32(((uint32_t)((iVar9 + param_6))), (uint32_t)(param_5));
    fVar1 = (((fVar3 * fVar6) + (fVar2 * fVar5)) + (fVar1 * fVar4));
    do
    {
        psVar13 = ((uint32_t)((iVar7 + iVar9)));
        sVar14 = ((int16_t)rd16(psVar13));
        pbVar15 = ((uint32_t)((iVar8 + ((uint32_t)(((uint16_t)(((int16_t)rd16(((uint32_t)((psVar13) + (uint32_t)(1) * 2u)))))))))));
        wr32(param_1, (uint32_t)(uVar17));
LAB_007c4400:;
        sVar14 = ((int16_t)((sVar14 + (-(1)))));
        pbVar16 = pbVar15;
        if ((sVar14 != (-(1))))
        {
            while (1)
            {
                pbVar15 = ((uint32_t)((pbVar16) + (uint32_t)(1)));
                uVar11 = ((uint32_t)(((uint8_t)rd8(pbVar16))));
                piVar10 = ((uint32_t)((param_6 + (uVar11 * 4))));
                pfVar12 = ((uint32_t)((param_3 + (uVar11 * 0xc))));
                if ((((int32_t)rd32(piVar10)) == param_5))
                {
                    break;
                }
                wr32(piVar10, (uint32_t)(param_5));
                fVar2 = (((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((pfVar12) + (uint32_t)(2) * 4u)))) + (rdf(param_2) * rdf(pfVar12))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((pfVar12) + (uint32_t)(1) * 4u)))));
                if ((!(fVar2 > fVar1)))
                {
                    break;
                }
                sVar14 = ((int16_t)((sVar14 + (-(1)))));
                uVar17 = uVar11;
                fVar1 = fVar2;
                pbVar16 = pbVar15;
                if ((sVar14 == (-(1))))
                {
                    goto LAB_007c4498;
                }
            }
            goto LAB_007c4400;
        }
LAB_007c4498:;
        if ((((uint32_t)rd32(param_1)) == uVar17))
        {
            return ((uint32_t)(1));
        }
        iVar9 = ((int32_t)((uVar17 << 2)));
    }
    while (1);
}
}

void Auto_007CE478(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7CE494u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(rd32(0x00D88C88u)), (int64_t)(int32_t)(0xc));
    return;
}
}

void Auto_007CE4A8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7CE4C4u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(rd32(0x00D88C88u)), (int64_t)(int32_t)(0xc));
    return;
}
}

void Auto_007CF078()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007CF048, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_007CF2A8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t puVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    puVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x7CF2C4u, &func_00447E70, (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(rd32(0x00D88CA4u)), (int64_t)(int32_t)(0x20))));
    if ((puVar2 != ((uint32_t)(0x0))))
    {
        wr32(puVar2, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc2f))) * 4u)))))));
    }
    return puVar2;
}
}

void Auto_007CF2F0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D88CA4u);
    wr32(param_1, (uint32_t)(rd32(0x00D88CA8u)));
    acall<uint64_t>(c_, 0x7CF314u, &func_00447EB0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar1), (int64_t)(int32_t)(0x2b));
    return;
}
}

void Auto_007D1C38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        ppuVar1 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x7D1C70u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88CB4u)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x7D1C84u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc2b))) * 4u)))), (int64_t)(int32_t)(0x13));
    return;
}
}

void Auto_007D3E60(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        ppuVar1 = 0x00D8BD64u;
        acall<uint64_t>(c_, 0x7D3E98u, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(4)))))))), (uint64_t)(uint32_t)(rd32(0x00D88CB4u)), (int64_t)(int32_t)(0x38));
    }
    acall<uint64_t>(c_, 0x7D3EACu, &func_00447EB0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xc2b))) * 4u)))), (int64_t)(int32_t)(0x13));
    return;
}
}

void Auto_007D8F10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007D8EE0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007DA378(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7DA390u, &func_0054EAE8, (int64_t)(int32_t)((param_1 + 0x5c)));
    return;
}
}

void Auto_007DA478(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7DA4A0u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x5c)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xc1f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0x3f800000))));
    acall<uint64_t>(c_, 0x7DA52Cu, &func_00687C08, (int64_t)(int32_t)((param_1 + 0xb4)));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)((param_1 + 0x5c)));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1f8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1fc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007DA638(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7DA660u, &func_0054E610, (uint64_t)(uint32_t)((param_1 + 0x5c)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xc1f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)(0x3f800000))));
    acall<uint64_t>(c_, 0x7DA6ECu, &func_00687C08, (int64_t)(int32_t)((param_1 + 0xb4)));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)((param_1 + 0x5c)));
    wr32(((uint32_t)((param_1 + 0x208))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1f8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x1fc))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x200))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x204))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007E1540(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x0u, &func_007E150C);
    return;
}
}

uint64_t Auto_007E1AE0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t pcVar2 = 0;
    uVar1 = ((uint64_t)(3));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x10))))) != '\0'))
    {
        pcVar2 = rd32(((uint32_t)((param_1 + 0xc))));
        do
        {
            if (((((int8_t)rd8(pcVar2)) == '\n') || (((int8_t)rd8(pcVar2)) == '\r')))
            {
                wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)((pcVar2) + (uint32_t)(1)))));
                return ((uint64_t)(0));
            }
            pcVar2 = ((uint32_t)((pcVar2) + (uint32_t)((-(1)))));
        }
        while ((rd32(((uint32_t)((param_1 + 8)))) < pcVar2));
        uVar1 = ((uint64_t)(0));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(rd32(((uint32_t)((param_1 + 8))))));
    }
    return uVar1;
}
}

void Auto_007E1B44(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(uVar1));
    uVar2 = ((uint32_t)(acall<int64_t>(c_, 0x7E1B70u, &func_008B4AE4, (uint64_t)(uint32_t)(uVar1))));
    acall<int32_t>(c_, 0x7E1B80u, &func_007E1550, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(uVar2));
    wr8(((uint32_t)((param_1 + 0x10))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_007E2118(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x7E2140u, &func_007E150C);
    acall<uint32_t>(c_, 0x0u, &func_007E1FA0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_007E2164(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x7E218Cu, &func_007E150C);
    acall<uint32_t>(c_, 0x0u, &func_007E1FA0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_007E21B0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x7E21D8u, &func_007E150C);
    acall<uint32_t>(c_, 0x0u, &func_007E1FA0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_007E21FC(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x7E2224u, &func_007E150C);
    acall<uint32_t>(c_, 0x0u, &func_007E1FA0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(0));
    return;
}
}

uint32_t Auto_007E234C(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x7E2368u, &func_008D723C, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0x5f), (uint64_t)(uint32_t)(rd32(0x00D88D90u)))));
    return uVar1;
}
}

void Auto_007E23C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x0u, &func_007E1498);
    return;
}
}

void Auto_007E23D0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007E23C0, (uint64_t)(uint32_t)(rd32(0x00D88D74u)));
    return;
}
}

void Auto_007E23D8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007E23C0, (uint64_t)(uint32_t)(rd32(0x00D88D80u)));
    return;
}
}

void Auto_007E23E0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D6Cu)));
    acall<uint64_t>(c_, 0x0u, &func_007E1498);
    return;
}
}


void Auto_007E247C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_007E23F0);
    return;
}
}

int32_t Auto_007E25C0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t pcVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar2 = 0x00D8BD64u;
    pcVar3 = ((uint32_t)((rd32(0x00D88D98u) + 8)));
    iVar4 = ((int32_t)((rd32(0x00D88D98u) + 0x10)));
    if ((((int8_t)rd8(pcVar3)) == '\0'))
    {
        acall<uint64_t>(c_, 0x7E25F8u, &func_007E2524, (int64_t)(int32_t)(iVar4));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xbf0))) * 4u)));
        wr8(pcVar3, (uint8_t)('\x01'));
        acall<uint64_t>(c_, 0x7E2608u, &func_008AF940, (uint64_t)(uint32_t)(puVar1));
    }
    return iVar4;
}
}

uint32_t Auto_007E2710(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x7E272Cu, &func_007E26F4)));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x7E273Cu, &func_007E26F4, (uint64_t)(uint64_t)(param_1))));
    return ((iVar1 << 0x10) | uVar2);
}
}

void Auto_007E2AA8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint64_t uVar3 = 0;
    puVar2 = acall<uint32_t>(c_, 0x7E2AC0u, &func_007E2760);
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar2) + (uint32_t)((1) * 8u)))));
    uVar3 = ((uint64_t)rd64(puVar2));
    puVar2 = rd32(((uint32_t)((param_1 + 8))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((puVar2) + (uint32_t)((2) * 8u)))));
    wr32(((uint32_t)((puVar2) + (uint32_t)((1) * 8u))), (uint32_t)(uVar1));
    wr64(puVar2, (uint64_t)(uVar3));
    return;
}
}

uint8_t Auto_007E2B60()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    piVar1 = acall<uint32_t>(c_, 0x7E2B70u, &func_007E2760);
    if ((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) == 6))
    {
        return ((uint8_t)((((int8_t)rd8(((uint32_t)((((int32_t)rd32(piVar1)) + 6))))) != '\0')));
    }
    return 0;
}
}

uint32_t Auto_007E2C00()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E2C10u, &func_007E2760)));
    uVar3 = ((uint32_t)(1));
    uVar4 = (((uint32_t)rd32(((uint32_t)((iVar2 + 8))))) ^ 2);
    uVar1 = ((uint32_t)((((int32_t)(uVar4)) >> 0x1f)));
    if ((((uint32_t)rd32(((uint32_t)((iVar2 + 8))))) != 7))
    {
        uVar3 = ((((uVar1 ^ uVar4) - uVar1) - 1) >> 0x1f);
    }
    return uVar3;
}
}

uint8_t Auto_007E2C50()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint8_t bVar2 = 0;
    piVar1 = acall<uint32_t>(c_, 0x7E2C60u, &func_007E2760);
    bVar2 = 0;
    if (((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) == 0) || (bVar2 = 1, (((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) != 1))))
    {
        return bVar2;
    }
    return ((uint8_t)((((int32_t)rd32(piVar1)) != 0)));
}
}

uint32_t Auto_007E2CC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    uint32_t uVar2 = 0;
    piVar1 = acall<uint32_t>(c_, 0x7E2CD0u, &func_007E2760);
    uVar2 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) == 6) && (((int8_t)rd8(((uint32_t)((((int32_t)rd32(piVar1)) + 6))))) != '\0')))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x10)))));
    }
    return uVar2;
}
}


uint32_t Auto_007E2D88()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = acall<uint32_t>(c_, 0x7E2D98u, &func_007E2760);
    uVar2 = ((uint32_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)))) == 8))
    {
        uVar2 = ((uint32_t)rd32(puVar1));
    }
    return uVar2;
}
}

void Auto_007E3040(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t piVar5 = 0;
    uint64_t uVar6 = 0;
    piVar5 = acall<uint32_t>(c_, 0x7E3058u, &func_007E2760);
    iVar1 = ((int32_t)rd32(((uint32_t)((piVar5) + (uint32_t)(2) * 4u))));
    if ((iVar1 != 7))
    {
        if ((iVar1 == 8))
        {
            puVar4 = rd32(((uint32_t)((param_1 + 8))));
            uVar6 = ((uint64_t)rd64(((uint32_t)((((int32_t)rd32(piVar5)) + 0x48)))));
            wr32(((uint32_t)((puVar4) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar5)) + 0x50)))))));
            wr64(puVar4, (uint64_t)(uVar6));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((puVar4) + (uint32_t)((2) * 8u)))));
            return;
        }
        if ((iVar1 != 6))
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
            wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + 0x10)));
            return;
        }
    }
    puVar2 = rd32(((uint32_t)((param_1 + 8))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar5)) + 0xc)))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(5))));
    wr32(puVar2, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10)));
    return;
}
}

uint32_t Auto_007E3210(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x7E3230u, &func_007E2760)));
    iVar3 = acall<int32_t>(c_, 0x7E3240u, &func_007E3168, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    if ((iVar3 != 0))
    {
        puVar1 = rd32(((uint32_t)((param_1 + 8))));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((puVar1) + (uint32_t)((2) * 8u)))));
        uVar4 = ((uint64_t)rd64(rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))));
        wr32(((uint32_t)((puVar1) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((rd32(((uint32_t)(((sp_ - 0x30u)) + (uint32_t)(0) * 4u)))) + (uint32_t)((1) * 8u)))))));
        wr64(puVar1, (uint64_t)(uVar4));
    }
    return ((uint32_t)(iVar3));
}
}



uint64_t Auto_007E3790()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7E37A0u, &func_007E7528);
    return ((uint64_t)(0));
}
}


void Auto_007E3D70(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7E3D8Cu, &func_007E9878, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(param_2))), (int64_t)(int32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    return;
}
}


void Auto_007E4350(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uint32_t puVar4 = 0;
    uint64_t uVar5 = 0;
    puVar3 = acall<uint32_t>(c_, 0x7E4370u, &func_007E2760);
    puVar4 = acall<uint32_t>(c_, 0x7E437Cu, &func_007F1600, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar3))), (uint64_t)(uint32_t)(param_3));
    puVar1 = rd32(((uint32_t)((param_1 + 8))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)((1) * 8u)))));
    uVar5 = ((uint64_t)rd64(puVar4));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((puVar1) + (uint32_t)((2) * 8u)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)((1) * 8u))), (uint32_t)(uVar2));
    wr64(puVar1, (uint64_t)(uVar5));
    return;
}
}

void Auto_007E43B8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    uint64_t uVar4 = 0;
    puVar2 = acall<uint32_t>(c_, 0x7E43D0u, &func_007E2760);
    puVar3 = acall<uint32_t>(c_, 0x7E43E4u, &func_007F1970, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar2))), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(0x10)))));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    uVar4 = ((uint64_t)rd64(puVar3));
    wr32(((uint32_t)((iVar1 + (-(8))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)((1) * 8u)))))));
    wr64(((uint32_t)((iVar1 + (-(0x10))))), (uint64_t)(uVar4));
    return;
}
}


uint32_t Auto_007E4600(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    piVar1 = acall<uint32_t>(c_, 0x7E461Cu, &func_007E2760);
    iVar2 = ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))));
    if ((iVar2 == 4))
    {
LAB_007e4688:;
        return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0xc)))));
    }
    if ((iVar2 < 5))
    {
        if (((iVar2 == 3) && (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E4678u, &func_007F3EE8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(piVar1)))), (iVar2 != 0))))
        {
            goto LAB_007e4688;
        }
    }
    else
    {
        if ((iVar2 == 5))
        {
            uVar3 = acall<uint32_t>(c_, 0x7E46C0u, &func_007F16C0, (int64_t)(int32_t)(((int32_t)rd32(piVar1))));
            return uVar3;
        }
        if ((iVar2 == 7))
        {
            return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(piVar1)) + 0x10)))));
        }
    }
    return ((uint32_t)(0));
}
}

int32_t Auto_007E47C8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pdVar1 = 0;
    pdVar1 = acall<uint32_t>(c_, 0x7E47D8u, &func_007E2760);
    if (((((int32_t)rd32(((uint32_t)((pdVar1) + (uint32_t)((1) * 8u))))) == 3) || (pdVar1 = acall<uint32_t>(c_, 0x7E47F4u, &func_007F42E0, (uint64_t)(uint32_t)(pdVar1), (uint64_t)(uint32_t)((sp_ - 0x20u))), (pdVar1 != ((uint32_t)(0x0))))))
    {
        return f2i(rdd(pdVar1));
    }
    return 0;
}
}

uint32_t Auto_007E4888()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7E4898u, &func_007E2760)));
    uVar2 = ((uint32_t)(1));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) != 3))
    {
        uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x7E48B8u, &func_007F42E0, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)((sp_ - 0x10u)))));
        uVar2 = (((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f);
    }
    return uVar2;
}
}

uint32_t Auto_007E4C38(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    if ((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x40))))) <= ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x44)))))))
    {
        acall<uint64_t>(c_, 0x7E4C6Cu, &func_007EC0F0);
    }
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x7E4C78u, &func_007F0BC0, (int64_t)(int32_t)(param_1))));
    puVar1 = rd32(((uint32_t)((param_1 + 8))));
    wr32(puVar1, (uint32_t)(uVar3));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar2 + 0x10)));
    return uVar3;
}
}

uint32_t Auto_007E4DA8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E4DC4u, &func_007F0818, (uint64_t)(uint32_t)(rd32(0x00D88DE8u)), (int64_t)(int32_t)(0))));
    if ((iVar2 != 0))
    {
        acall<uint32_t>(c_, 0x7E4DE0u, &func_007E2918, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbde))) * 4u)))));
    }
    return ((uint32_t)(iVar2));
}
}

uint64_t Auto_007E4E00(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x7E4E18u, &func_007E46E0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0))));
    acall<uint32_t>(c_, 0x7E4E2Cu, &func_008BC6B4, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbdd))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbdc))) * 4u)))), (uint64_t)(uint32_t)(uVar2));
    return ((uint64_t)(0));
}
}

void Auto_007E4EE0(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x7E4F04u, &func_008B4AE4, (uint64_t)(uint64_t)(param_2))));
    acall<uint32_t>(c_, 0x0u, &func_007E4EA8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(param_2));
    return;
}
}


void Auto_007E55B0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint8_t>(c_, 0x7E55C8u, &func_007E4F30);
    acall<uint64_t>(c_, 0x7E55D8u, &func_007E3580, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(1))));
    return;
}
}

void Auto_007E55F8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    if ((1 < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
        uVar5 = ((uint32_t)(1));
        uVar3 = acall<uint32_t>(c_, 0x7E5638u, &func_007E4600, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint64_t)(0xffffffffffffffffull));
        do
        {
            uVar4 = acall<uint32_t>(c_, 0x7E5650u, &func_007E4600, (uint64_t)(uint32_t)(uVar2), (int64_t)(int32_t)((~(uVar5))));
            bVar1 = ((uint8_t)((uVar3 <= uVar4)));
            uVar3 = (uVar3 + uVar4);
            if (((((int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) - uVar5))) < 9) && bVar1))
            {
                break;
            }
            uVar5 = (uVar5 + 1);
        }
        while ((((int32_t)(uVar5)) < ((int32_t)rd32(((uint32_t)((param_1 + 4)))))));
        acall<uint64_t>(c_, 0x7E5688u, &func_007E3580, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(uVar5));
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 4))))) - uVar5) + 1)));
    }
    return;
}
}

void Auto_007E5910(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int64_t>(c_, 0x7E5934u, &func_008B4AE4, (uint64_t)(uint64_t)(param_2))));
    acall<uint64_t>(c_, 0x0u, &func_007E5838, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

uint32_t Auto_007E5960(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t pcVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    acall<uint64_t>(c_, 0x7E5994u, &func_007E2AA8);
    do
    {
        pcVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x7E59A8u, &func_008BBC9C, (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(0x2e))));
        if ((pcVar1 == ((uint32_t)(0x0))))
        {
            iVar3 = ((int32_t)(acall<int64_t>(c_, 0x7E5AE0u, &func_008B4AE4, (uint64_t)(uint32_t)(param_3))));
            pcVar1 = ((uint32_t)((param_3) + (uint32_t)(iVar3)));
        }
        iVar3 = (((int32_t)(pcVar1)) - ((int32_t)(param_3)));
        acall<uint64_t>(c_, 0x7E59D8u, &func_007E3668, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(iVar3));
        acall<uint64_t>(c_, 0x7E59E8u, &func_007E43B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E59F8u, &func_007E2AF8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
        if ((iVar2 == 0))
        {
            acall<uint64_t>(c_, 0x7E5A7Cu, &func_007E2948, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
            if ((((int8_t)rd8(pcVar1)) == '.'))
            {
                acall<uint64_t>(c_, 0x7E5AA0u, &func_007E42B8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(1));
                acall<uint64_t>(c_, 0x7E5AB4u, &func_007E3668, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(iVar3));
                acall<uint64_t>(c_, 0x7E5AC4u, &func_007E2AA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
                acall<uint64_t>(c_, 0x7E5AD4u, &func_007E4258, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffcull));
            }
            else
            {
                acall<uint64_t>(c_, 0x7E5B34u, &func_007E42B8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(param_4));
                acall<uint64_t>(c_, 0x7E5B48u, &func_007E3668, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(iVar3));
                acall<uint64_t>(c_, 0x7E5B58u, &func_007E2AA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
                acall<uint64_t>(c_, 0x7E5B68u, &func_007E4258, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffcull));
            }
        }
        else
        {
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x7E5A1Cu, &func_007E2AF8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
            if ((iVar3 != 5))
            {
                acall<uint64_t>(c_, 0x7E5AF8u, &func_007E2948, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffdull));
                return param_3;
            }
        }
        param_3 = ((uint32_t)((pcVar1) + (uint32_t)(1)));
        acall<uint64_t>(c_, 0x7E5A38u, &func_007E29B0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
    }
    while ((((int8_t)rd8(pcVar1)) == '.'));
    return ((uint32_t)(0x0));
}
}

uint8_t Auto_007E5C88(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    acall<uint64_t>(c_, 0x7E5CB0u, &func_007E4418, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffd8f0ull), (uint64_t)(uint64_t)(param_2));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7E5CC0u, &func_007E2AF8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull))));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x7E5CDCu, &func_007E2948, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xfffffffffffffffeull));
        acall<uint64_t>(c_, 0x7E5CF0u, &func_007E42B8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x7E5D00u, &func_007E2AA8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull));
        acall<uint64_t>(c_, 0x7E5D14u, &func_007E41B8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffd8f0ull), (uint64_t)(uint64_t)(param_2));
    }
    return ((uint8_t)((iVar1 == 0)));
}
}

void Auto_007E6428(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    uVar2 = acall<uint32_t>(c_, 0x7E6450u, &func_007E2AF8);
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x7E6460u, &func_007E2B30, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar2))));
    uVar2 = acall<uint32_t>(c_, 0x7E6478u, &func_007E4578, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbc2))) * 4u)))), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(uVar2));
    acall<uint32_t>(c_, 0x0u, &func_007E6290, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_007E6588(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x7E65ACu, &func_007E2B30, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3))));
    acall<uint64_t>(c_, 0x0u, &func_007E6428, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
    return;
}
}





uint32_t Auto_007E6B68(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    iVar2 = acall<int32_t>(c_, 0x7E6B80u, &func_007E6B00);
    uVar3 = 0xffffffffu;
    if (((-(1)) < iVar2))
    {
        uVar3 = ((uint32_t)(0));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_2 + 4)))))) + 0x10))))) + 0x14)))));
        if ((iVar1 != 0))
        {
            uVar3 = ((uint32_t)rd32(((uint32_t)(((iVar2 * 4) + iVar1)))));
        }
    }
    return uVar3;
}
}

uint64_t Auto_007E6BD0(int32_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if (((param_2 == 0) || (uVar1 = ((uint8_t)(param_3)), (param_3 != 0))))
    {
        wr8(((uint32_t)((param_1 + 0x36))), (uint8_t)(uVar1));
        wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(param_2));
        wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(param_4));
        wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_4));
        return ((uint64_t)(1));
    }
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1 + 0x36))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(param_4));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_4));
    return ((uint64_t)(1));
}
}

uint32_t Auto_007E6CF0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if (((((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((param_1 + 4))))) + (uint32_t)(2) * 4u)))) == 6) && (iVar1 = ((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))), (((int8_t)rd8(((uint32_t)((iVar1 + 6))))) == '\0'))))
    {
        uVar2 = ((uint32_t)rd32(((uint32_t)((iVar1 + 0x10)))));
    }
    return uVar2;
}
}

uint8_t Auto_007E7498(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x7E74B8u, &func_007E6E40, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))), (int64_t)(int32_t)(0xff))));
    return ((uint8_t)((iVar1 != 0)));
}
}

int32_t Auto_007E74D8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t piVar1 = 0;
    if ((((param_2 & 0x100) == 0) || (piVar1 = ((uint32_t)(((((((param_2 >> 9) & 0x7ffff) << 9) | (param_2 & 0xff)) * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))), (((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)))) != 4))))
    {
        return ((int32_t)(rd32(0x00D88E80u)));
    }
    return (((int32_t)rd32(piVar1)) + 0x10);
}
}

void Auto_007E7AD0(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E7B00u, &func_007F42E0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
    if ((iVar2 == 0))
    {
        acall<uint64_t>(c_, 0x7E7B1Cu, &func_007E79C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)((param_2 & 0xffffffffu)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbac))) * 4u)))));
        return;
    }
    acall<uint64_t>(c_, 0x7E7B48u, &func_007E79C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbac))) * 4u)))));
    return;
}
}

void Auto_007E7B68(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_2 + 8))))) == 4))
    {
        param_2 = param_3;
    }
    acall<uint64_t>(c_, 0x0u, &func_007E79C0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(rd32(0x00D88EB8u)));
    return;
}
}

uint32_t Auto_007E7B88(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E7BCCu, &func_007E6CF0, (uint64_t)(uint32_t)(param_2))));
    if ((iVar2 != 0))
    {
        uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x7E7BE4u, &func_007E6B00, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        puVar4 = ((uint32_t)(acall<int32_t>(c_, 0x7E7BF4u, &func_007E9F50, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(uVar3))));
        if ((puVar4 != ((uint32_t)(0x0))))
        {
            return puVar4;
        }
    }
    if ((rd32(((uint32_t)((param_1 + 0x14)))) == param_2))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    }
    else
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(7) * 4u))));
    }
    puVar4 = ((uint32_t)(0x0));
    if (((param_3 <= ((iVar2 - ((int32_t)rd32(param_2))) >> 4)) && (0 < param_3)))
    {
        puVar4 = rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xbaa))) * 4u)));
    }
    return puVar4;
}
}

uint32_t Auto_007E7C70(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    uint64_t uVar5 = 0;
    piVar3 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2 + 0x60))))) * 0x18) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28))))))));
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7E7CB8u, &func_007E7B88, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(piVar3), (int64_t)(int32_t)(param_3))));
    if ((iVar2 == 0))
    {
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(0x10)))));
        return ((uint32_t)(0));
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    iVar4 = ((param_3 * 0x10) + ((int32_t)rd32(piVar3)));
    uVar5 = ((uint64_t)rd64(((uint32_t)((iVar1 + (-(0x10)))))));
    wr32(((uint32_t)((iVar4 + (-(8))))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + (-(8)))))))));
    wr64(((uint32_t)((iVar4 + (-(0x10))))), (uint64_t)(uVar5));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)((iVar1 + (-(0x10)))));
    return ((uint32_t)(iVar2));
}
}

uint32_t Auto_007E8300(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    piVar2 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2 + 0x60))))) * 0x18) + ((int32_t)rd32(((uint32_t)((param_1 + 0x28))))))));
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7E834Cu, &func_007E7B88, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(piVar2), (int64_t)(int32_t)(param_3))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x7E8374u, &func_007E2870, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((((param_3 * 0x10) + ((int32_t)rd32(piVar2))) + (-(0x10)))));
    }
    return ((uint32_t)(iVar1));
}
}

uint64_t Auto_007E83A0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int16_t)rd16(((uint32_t)((param_1 + 0x34))))) != 0))
    {
        acall<uint64_t>(c_, 0x7E83D0u, &func_007E7620, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88EE0u)));
    }
    wr8(((uint32_t)((param_1 + 6))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (param_2 * (-(0x10))))));
    return 0xffffffffffffffffull;
}
}

void Auto_007E8408(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    if ((param_2 == 4))
    {
        uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x7E84CCu, &func_007F0ED0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88EE4u)), (int64_t)(int32_t)(0x11))));
        wr32(param_3, (uint32_t)(uVar1));
        wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((param_3) + (uint32_t)((2) * 8u)))));
        wr32(((uint32_t)((param_3) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)(4))));
        return;
    }
    if ((param_2 < 5))
    {
        if ((1 < param_2))
        {
            uVar2 = ((uint64_t)rd64(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(0x10)))))));
            wr32(((uint32_t)((param_3) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (-(8)))))))));
            wr64(param_3, (uint64_t)(uVar2));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((param_3) + (uint32_t)((2) * 8u)))));
            return;
        }
    }
    else
    {
        if ((param_2 == 5))
        {
            uVar1 = ((uint32_t)(acall<uint32_t>(c_, 0x7E8510u, &func_007F0ED0, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88EE8u)), (int64_t)(int32_t)(0x17))));
            wr32(((uint32_t)((param_3) + (uint32_t)((1) * 8u))), (uint32_t)(((uint32_t)(4))));
            wr32(param_3, (uint32_t)(uVar1));
            wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((param_3) + (uint32_t)((2) * 8u)))));
            return;
        }
    }
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(((uint32_t)((param_3) + (uint32_t)((2) * 8u)))));
    return;
}
}

void Auto_007E8620(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) < 0x4e21))
    {
        return;
    }
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x14))))) - ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))))) < 0x752e8))
    {
        acall<uint64_t>(c_, 0x0u, &func_007E8548, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(20000));
        return;
    }
    return;
}
}

void Auto_007E9A08(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32((sp_ + 0x30u), (uint32_t)(param_1));
    acall<uint64_t>(c_, 0x7E9A28u, &func_007E9970, (uint64_t)(uint32_t)((sp_ + 0x30u)), (int64_t)(int32_t)(4), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_007E9A38(uint32_t param_1, int32_t param_2, int32_t param_3, uint64_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7E9A70u, &func_007E9A08, (int64_t)(int32_t)(param_2), (uint64_t)(uint64_t)(param_4));
    acall<uint64_t>(c_, 0x0u, &func_007E9970, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_2 * param_3)), (uint64_t)(uint64_t)(param_4));
    return;
}
}

int32_t Auto_007E9F50(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    int64_t lVar3 = 0;
    if ((0 < ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))))))
    {
        lVar3 = ((int64_t)((((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38))))))) - 1) & 0xffffffffu) + 1)));
        iVar1 = ((int32_t)rd32(((uint32_t)((rd32(((uint32_t)((param_1 + 0x18))))) + (uint32_t)(1) * 4u))));
        piVar2 = rd32(((uint32_t)((param_1 + 0x18))));
        while ((iVar1 <= param_3))
        {
            if (((param_3 < ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(2) * 4u))))) && (param_2 = (param_2 + (-(1))), (param_2 == 0))))
            {
                return (((int32_t)rd32(piVar2)) + 0x10);
            }
            lVar3 = (lVar3 + (-(1)));
            if ((lVar3 == 0))
            {
                return 0;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((piVar2) + (uint32_t)(4) * 4u))));
            piVar2 = ((uint32_t)((piVar2) + (uint32_t)((3) * 4u)));
        }
    }
    return 0;
}
}



uint32_t Auto_007EA3F0(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x7EA41Cu, &func_007EC270, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x20));
    acall<uint64_t>(c_, 0x7EA438u, &func_007EAAE8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(10));
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)((iVar1 + 0x10)));
    wr32(((uint32_t)((iVar1 + 0x18))), (uint32_t)(((uint32_t)(0))));
    return ((uint32_t)(iVar1));
}
}

int32_t Auto_007EA540(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x7EA584u, &func_007EC270, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(((param_2 * 0x10) + 0x18)));
    acall<uint64_t>(c_, 0x7EA5A0u, &func_007EAAE8, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(6));
    wr8(((uint32_t)((iVar1 + 7))), (uint8_t)(((int8_t)(param_2))));
    wr8(((uint32_t)((iVar1 + 6))), (uint8_t)(((uint8_t)(1))));
    wr32(((uint32_t)((iVar1 + 0xc))), (uint32_t)(param_3));
    return iVar1;
}
}

void Auto_007EA968(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x70)))));
    wr32(((uint32_t)((iVar1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar1 + 0x24))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar1 + 0x28))), (uint32_t)(((uint32_t)(0))));
    if (((((uint8_t)rd8(((uint32_t)((iVar2 + 5))))) & 3) != 0))
    {
        acall<uint64_t>(c_, 0x7EAA3Cu, &func_007EA700, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2));
        iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x70)))));
    }
    if (((3 < ((int32_t)rd32(((uint32_t)((iVar2 + 0x50)))))) && ((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x48))))) + 5))))) & 3) != 0)))
    {
        acall<uint64_t>(c_, 0x7EAA6Cu, &func_007EA700, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((iVar2 + 0x48)))))));
    }
    if (((((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x68))))) < 4) || (iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x60))))), ((((uint8_t)rd8(((uint32_t)((iVar2 + 5))))) & 3) == 0))))
    {
        acall<uint64_t>(c_, 0x7EAA14u, &func_007EA8E8, (int64_t)(int32_t)(iVar1));
        wr8(((uint32_t)((iVar1 + 0x15))), (uint8_t)(((uint8_t)(1))));
        return;
    }
    acall<uint64_t>(c_, 0x7EAA7Cu, &func_007EA700, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2));
    acall<uint64_t>(c_, 0x7EAA44u, &func_007EA8E8, (int64_t)(int32_t)(iVar1));
    wr8(((uint32_t)((iVar1 + 0x15))), (uint8_t)(((uint8_t)(1))));
    return;
}
}


uint32_t Auto_007EB5E0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    while ((iVar1 != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x7EB618u, &func_007EACF8, (int64_t)(int32_t)(param_1));
        iVar2 = (iVar2 + iVar1);
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))));
    }
    return ((uint32_t)(iVar2));
}
}

void Auto_007EB880(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    piVar1 = rd32(((uint32_t)((param_1 + 0x10))));
    wr8(((uint32_t)((piVar1) + (uint32_t)((5) * 4u))), (uint8_t)(((uint8_t)(0x43))));
    acall<uint32_t>(c_, 0x7EB8C4u, &func_007EB648, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)((piVar1) + (uint32_t)((7) * 4u)))), (uint64_t)(uint32_t)(0xfffffffdu));
    if ((0 < ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))))))
    {
        iVar3 = 0;
        do
        {
            iVar2 = (iVar3 * 4);
            iVar3 = (iVar3 + 1);
            acall<uint32_t>(c_, 0x7EB900u, &func_007EB648, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((iVar2 + ((int32_t)rd32(piVar1)))), (uint64_t)(uint32_t)(0xfffffffdu));
        }
        while ((iVar3 < ((int32_t)rd32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u))))));
    }
    return;
}
}

void Auto_007EC210(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x30)))));
    while ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x7EC248u, &func_007EB928, (int64_t)(int32_t)(param_1));
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x30)))));
    }
    return;
}
}

uint64_t Auto_007EC360(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7EC374u, &func_007E7620, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88F20u)));
    return ((uint64_t)(0));
}
}

void Auto_007ECE88(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    uint16_t uVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    piVar3 = rd32(((uint32_t)((param_1 + 0x30))));
    bVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)(piVar3)) + 0x32)))));
    if ((((int32_t)(((uint32_t)(bVar1)))) <= param_2))
    {
        return;
    }
    iVar4 = ((int32_t)rd32(piVar3));
    do
    {
        iVar5 = ((int32_t)rd32(((uint32_t)((iVar4 + 0x18)))));
        wr8(((uint32_t)((((int32_t)(piVar3)) + 0x32))), (uint8_t)(((uint8_t)((bVar1 - 1)))));
        uVar2 = ((uint16_t)rd16(((uint32_t)(((((int32_t)(piVar3)) + (((uint32_t)(((uint8_t)((bVar1 - 1))))) * 2)) + 0xac)))));
        wr32(((uint32_t)(((((((uint32_t)(uVar2)) * 0x10) + (((uint32_t)(uVar2)) * (-(4)))) + iVar5) + 8))), (uint32_t)(((int32_t)rd32(((uint32_t)((piVar3) + (uint32_t)(6) * 4u))))));
        bVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)(piVar3)) + 0x32)))));
    }
    while ((param_2 < ((int32_t)(((uint32_t)(bVar1))))));
    return;
}
}

uint32_t Auto_007ECF68(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) == param_2))
    {
        acall<uint64_t>(c_, 0x7ECFA4u, &func_007F9F48);
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}
}

void Auto_007ECFC0(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t piVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    iVar4 = acall<int32_t>(c_, 0x7ECFF8u, &func_007EA330, (uint64_t)(uint32_t)(iVar1));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x30)))))));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(param_2));
    wr8(((uint32_t)((((int32_t)(param_2)) + 0x32))), (uint8_t)(((uint8_t)(0))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    wr32(((uint32_t)((param_2) + (uint32_t)(8) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(7) * 4u)), (uint32_t)((-(1))));
    wr32(((uint32_t)((param_2) + (uint32_t)(5) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_2) + (uint32_t)(9) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_2) + (uint32_t)(10) * 4u)), (uint32_t)(0));
    wr32(((uint32_t)((param_2) + (uint32_t)(0xb) * 4u)), (uint32_t)(0));
    wr16(((uint32_t)((param_2) + (uint32_t)((0xc) * 4u))), (uint16_t)(((uint16_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(4) * 4u)), (uint32_t)(iVar1));
    wr32(((uint32_t)((iVar4 + 0x20))), (uint32_t)(uVar2));
    wr32(param_2, (uint32_t)(iVar4));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(param_1));
    wr8(((uint32_t)((iVar4 + 0x4b))), (uint8_t)(((uint8_t)(2))));
    iVar5 = acall<int32_t>(c_, 0x7ED068u, &func_007F2620, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    piVar3 = rd32(((uint32_t)((iVar1 + 8))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(iVar5));
    wr32(piVar3, (uint32_t)(iVar5));
    iVar5 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    iVar6 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x1c)))));
    wr32(((uint32_t)((piVar3) + (uint32_t)(2) * 4u)), (uint32_t)(5));
    if (((iVar6 - iVar5) < 0x11))
    {
        acall<uint64_t>(c_, 0x7ED0D8u, &func_007E87A0, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(1));
        iVar5 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)((iVar5 + 0x10)))));
    wr32(((uint32_t)((iVar5 + 0x10))), (uint32_t)(iVar4));
    iVar6 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    iVar4 = ((int32_t)rd32(((uint32_t)((iVar1 + 0x1c)))));
    wr32(((uint32_t)((iVar5 + 0x18))), (uint32_t)(((uint32_t)(9))));
    if (((iVar4 - iVar6) < 0x11))
    {
        acall<uint64_t>(c_, 0x7ED114u, &func_007E87A0, (uint64_t)(uint32_t)(iVar1), (int64_t)(int32_t)(1));
        iVar6 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)((iVar6 + 0x10)));
    return;
}
}

void Auto_007ED120(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) + 0x34))))) + 1)));
    wr16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x34))))) + 0x34))), (uint16_t)(uVar1));
    if ((200 < uVar1))
    {
        acall<uint64_t>(c_, 0x7ED158u, &func_007F89C8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88F4Cu)), (int64_t)(int32_t)(0));
    }
    return;
}
}

void Auto_007ED170(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t piVar3 = 0;
    uint8_t bVar4 = 0;
    uint32_t piVar5 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    piVar5 = rd32(((uint32_t)((iVar1 + 0x14))));
    if ((piVar5 == ((uint32_t)(0x0))))
    {
        bVar4 = ((uint8_t)(0));
LAB_007ed1dc:;
        acall<uint64_t>(c_, 0x7ED1E8u, &func_007F8AC8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D88F50u)));
    }
    else
    {
        if ((((int8_t)rd8(((uint32_t)((((int32_t)(piVar5)) + 10))))) != '\0'))
        {
            goto LAB_007ed1f4;
        }
        bVar4 = ((uint8_t)(0));
        piVar3 = piVar5;
        do
        {
            piVar5 = ((uint32_t)(((int32_t)rd32(piVar3))));
            bVar4 = ((uint8_t)((bVar4 | ((uint8_t)rd8(((uint32_t)((((int32_t)(piVar3)) + 9))))))));
            if ((piVar5 == ((uint32_t)(0x0))))
            {
                goto LAB_007ed1dc;
            }
            piVar3 = piVar5;
        }
        while ((((int8_t)rd8(((uint32_t)((((int32_t)(piVar5)) + 10))))) == '\0'));
    }
    if ((bVar4 != 0))
    {
        acall<uint64_t>(c_, 0x7ED250u, &func_007F6A78, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0x23), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((piVar5) + (uint32_t)((2) * 4u)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        uVar2 = acall<uint32_t>(c_, 0x7ED1FCu, &func_007F6A08, (uint64_t)(uint32_t)(iVar1));
        acall<uint64_t>(c_, 0x7ED214u, &func_007F66A8, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)((piVar5) + (uint32_t)((1) * 4u)))), (uint64_t)(uint32_t)(uVar2));
        return;
    }
LAB_007ed1f4:;
    uVar2 = acall<uint32_t>(c_, 0x7ED25Cu, &func_007F6A08, (uint64_t)(uint32_t)(iVar1));
    acall<uint64_t>(c_, 0x7ED274u, &func_007F66A8, (uint64_t)(uint32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)((piVar5) + (uint32_t)((1) * 4u)))), (uint64_t)(uint32_t)(uVar2));
    return;
}
}

void Auto_007ED2A0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0x14))));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32(puVar1))));
    acall<uint64_t>(c_, 0x7ED2D8u, &func_007ECE88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))))), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((puVar1) + (uint32_t)((2) * 4u)))))));
    if ((((int8_t)rd8(((uint32_t)((((int32_t)(puVar1)) + 9))))) != '\0'))
    {
        acall<uint64_t>(c_, 0x7ED2FCu, &func_007F6A78, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x23), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((puVar1) + (uint32_t)((2) * 4u)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    }
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x32)))))))));
    acall<uint64_t>(c_, 0x7ED318u, &func_007F6748, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(1) * 4u))))));
    return;
}
}

void Auto_007ED338(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x7ED358u, &func_007F8708, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_007ECDF8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(4), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_007EDC70(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x7EDC90u, &func_007EDB70);
    acall<uint64_t>(c_, 0x0u, &func_007ED338, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
    return;
}
}

void Auto_007EDD40(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7EDD58u, &func_007EDB50);
    acall<uint64_t>(c_, 0x7EDD60u, &func_007F9F48, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_007EEA50(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<int32_t>(c_, 0x0u, &func_007EE608, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0));
    return;
}
}

int32_t Auto_007F0248(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x7F0264u, &func_007F9F48);
    uVar1 = acall<uint32_t>(c_, 0x7F0270u, &func_007EEAB0, (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x7F0280u, &func_007EDD40, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x112));
    acall<uint64_t>(c_, 0x7F0288u, &func_007F01F0, (uint64_t)(uint64_t)(param_1));
    return ((int32_t)(uVar1));
}
}



void Auto_007F09C0(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar3 = acall<int32_t>(c_, 0x7F09F0u, &func_007EC270, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xc0));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(8))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((iVar3 + 0xa8)));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(iVar3));
    iVar3 = acall<int32_t>(c_, 0x7F0A24u, &func_007EC270, (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x2d0));
    piVar1 = rd32(((uint32_t)((param_1 + 0x14))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)((iVar3 + 0x270)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(iVar3));
    wr32(((uint32_t)((piVar1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar3));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    iVar4 = (iVar3 + 0x10);
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0x2d))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(iVar4));
    wr32(piVar1, (uint32_t)(iVar4));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar4));
    wr32(((uint32_t)((iVar3 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((piVar1) + (uint32_t)(2) * 4u)), (uint32_t)((iVar2 + 0x140)));
    return;
}
}

void Auto_007F0A90()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7F0AA0u, &func_007EC210);
    return;
}
}


uint32_t Auto_007F0BC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    iVar2 = acall<int32_t>(c_, 0x7F0BFCu, &func_007EC270, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x78));
    acall<uint64_t>(c_, 0x7F0C1Cu, &func_007EAAE8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(8));
    acall<uint64_t>(c_, 0x7F0C2Cu, &func_007F0570, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    acall<uint64_t>(c_, 0x7F0C38u, &func_007F09C0, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(param_1));
    uVar3 = ((uint64_t)rd64(((uint32_t)((param_1 + 0x48)))));
    wr32(((uint32_t)((iVar2 + 0x40))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))));
    wr64(((uint32_t)((iVar2 + 0x48))), (uint64_t)(uVar3));
    wr32(((uint32_t)((iVar2 + 0x50))), (uint32_t)(uVar1));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    wr8(((uint32_t)((iVar2 + 0x36))), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x36)))))));
    wr32(((uint32_t)((iVar2 + 0x3c))), (uint32_t)(uVar1));
    wr32(((uint32_t)((iVar2 + 0x38))), (uint32_t)(uVar1));
    return ((uint32_t)(iVar2));
}
}

uint32_t Auto_007F0C90(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t puVar2 = 0;
    if ((0xffffffe5u < param_2))
    {
        acall<uint64_t>(c_, 0x7F0CD8u, &func_007EC360, (uint64_t)(uint32_t)(param_1));
    }
    puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x7F0CF4u, &func_007EC270, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (uint64_t)(uint32_t)((param_2 + 0x18)))));
    bVar1 = ((uint8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x14)))));
    wr8(((uint32_t)((puVar2) + (uint32_t)((1) * 4u))), (uint8_t)(((uint8_t)(7))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(param_2));
    wr8(((uint32_t)((((int32_t)(puVar2)) + 5))), (uint8_t)(((uint8_t)((bVar1 & 3)))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(param_3));
    wr32(puVar2, (uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x70))))))));
    wr32(rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + 0x70)))), (uint32_t)(((uint32_t)(puVar2))));
    return puVar2;
}
}

int32_t Auto_007F1188(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if (((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((1) * 8u))))) != 3) || (iVar1 = f2i(rdd(param_1)), (((double)(((int64_t)(iVar1)))) != rdd(param_1)))))
    {
        iVar1 = (-(1));
    }
    return iVar1;
}
}

uint8_t Auto_007F1248(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t piVar2 = 0;
    uint32_t uVar3 = 0;
    iVar1 = acall<int32_t>(c_, 0x7F1260u, &func_007F1188);
    uVar3 = ((uint32_t)((iVar1 - 1)));
    if ((uVar3 < 0x4000000))
    {
        iVar1 = acall<int32_t>(c_, 0x7F1280u, &func_007EC548, (uint64_t)(uint32_t)(uVar3));
        piVar2 = ((uint32_t)((((iVar1 * 4) + param_2) + 4)));
        wr32(piVar2, (uint32_t)((((int32_t)rd32(piVar2)) + 1)));
    }
    return ((uint8_t)((uVar3 < 0x4000000)));
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(007B1488, Auto_007B1488, DECOMP_CALLS)
DECOMP_EXPORT(007B1498, Auto_007B1498, DECOMP_CALLS)
DECOMP_EXPORT(007B1BA0, Auto_007B1BA0, DECOMP_CALLS)
DECOMP_EXPORT(007B1DB0, Auto_007B1DB0, DECOMP_CALLS)
DECOMP_EXPORT(007B1E00, Auto_007B1E00, DECOMP_CALLS)
DECOMP_EXPORT(007B1E50, Auto_007B1E50, DECOMP_CALLS)
DECOMP_EXPORT(007B1E80, Auto_007B1E80, DECOMP_CALLS)
DECOMP_EXPORT(007B1EB0, Auto_007B1EB0, DECOMP_CALLS)
DECOMP_EXPORT(007B1EE0, Auto_007B1EE0, DECOMP_CALLS)
DECOMP_EXPORT(007B1F10, Auto_007B1F10, DECOMP_CALLS)
DECOMP_EXPORT(007B1F68, Auto_007B1F68, DECOMP_CALLS)
DECOMP_EXPORT(007B1FC0, Auto_007B1FC0, DECOMP_CALLS)
DECOMP_EXPORT(007B1FF8, Auto_007B1FF8, DECOMP_CALLS)
DECOMP_EXPORT(007B2030, Auto_007B2030, DECOMP_CALLS)
DECOMP_EXPORT(007B2068, Auto_007B2068, DECOMP_CALLS)
DECOMP_EXPORT(007B20D0, Auto_007B20D0, DECOMP_CALLS)
DECOMP_EXPORT(007B28F8, Auto_007B28F8, DECOMP_CALLS)
DECOMP_EXPORT(007B71F8, Auto_007B71F8, DECOMP_CALLS)
DECOMP_EXPORT(007B7338, Auto_007B7338, DECOMP_CALLS)
DECOMP_EXPORT(007B7370, Auto_007B7370, DECOMP_CALLS)
DECOMP_EXPORT(007B7728, Auto_007B7728, DECOMP_CALLS)
DECOMP_EXPORT(007B7C30, Auto_007B7C30, DECOMP_CALLS)
DECOMP_EXPORT(007B7C60, Auto_007B7C60, DECOMP_CALLS)
DECOMP_EXPORT(007B82B8, Auto_007B82B8, DECOMP_CALLS)
DECOMP_EXPORT(007B82E8, Auto_007B82E8, DECOMP_CALLS)
DECOMP_EXPORT(007B82F8, Auto_007B82F8, DECOMP_CALLS)
DECOMP_EXPORT(007B8328, Auto_007B8328, DECOMP_CALLS)
DECOMP_EXPORT(007B8358, Auto_007B8358, DECOMP_CALLS)
DECOMP_EXPORT(007B8488, Auto_007B8488, DECOMP_CALLS)
DECOMP_EXPORT(007B8588, Auto_007B8588, DECOMP_CALLS)
DECOMP_EXPORT(007BA830, Auto_007BA830, DECOMP_CALLS)
DECOMP_EXPORT(007BC3B0, Auto_007BC3B0, DECOMP_CALLS)
DECOMP_EXPORT(007C27A8, Auto_007C27A8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007C2CC8, Auto_007C2CC8, DECOMP_CALLS)
DECOMP_EXPORT(007C40A0, Auto_007C40A0, DECOMP_CALLS)
DECOMP_EXPORT(007C4348, Auto_007C4348, DECOMP_CALLS)
DECOMP_EXPORT(007CE478, Auto_007CE478, DECOMP_CALLS)
DECOMP_EXPORT(007CE4A8, Auto_007CE4A8, DECOMP_CALLS)
DECOMP_EXPORT(007CF078, Auto_007CF078, DECOMP_CALLS)
DECOMP_EXPORT(007CF2A8, Auto_007CF2A8, DECOMP_CALLS)
DECOMP_EXPORT(007CF2F0, Auto_007CF2F0, DECOMP_CALLS)
DECOMP_EXPORT(007D1C38, Auto_007D1C38, DECOMP_CALLS)
DECOMP_EXPORT(007D3E60, Auto_007D3E60, DECOMP_CALLS)
DECOMP_EXPORT(007D8F10, Auto_007D8F10, DECOMP_CALLS)
DECOMP_EXPORT(007DA378, Auto_007DA378, DECOMP_CALLS)
DECOMP_EXPORT(007DA478, Auto_007DA478, DECOMP_CALLS)
DECOMP_EXPORT(007DA638, Auto_007DA638, DECOMP_CALLS)
DECOMP_EXPORT(007E1540, Auto_007E1540, DECOMP_CALLS)
DECOMP_EXPORT(007E1AE0, Auto_007E1AE0, DECOMP_CALLS)
DECOMP_EXPORT(007E1B44, Auto_007E1B44, DECOMP_CALLS)
DECOMP_EXPORT(007E2118, Auto_007E2118, DECOMP_CALLS)
DECOMP_EXPORT(007E2164, Auto_007E2164, DECOMP_CALLS)
DECOMP_EXPORT(007E21B0, Auto_007E21B0, DECOMP_CALLS)
DECOMP_EXPORT(007E21FC, Auto_007E21FC, DECOMP_CALLS)
DECOMP_EXPORT(007E234C, Auto_007E234C, DECOMP_CALLS)
DECOMP_EXPORT(007E23C0, Auto_007E23C0, DECOMP_CALLS)
DECOMP_EXPORT(007E23D0, Auto_007E23D0, DECOMP_CALLS)
DECOMP_EXPORT(007E23D8, Auto_007E23D8, DECOMP_CALLS)
DECOMP_EXPORT(007E23E0, Auto_007E23E0, DECOMP_CALLS)
DECOMP_EXPORT(007E247C, Auto_007E247C, DECOMP_CALLS)
DECOMP_EXPORT(007E25C0, Auto_007E25C0, DECOMP_CALLS)
DECOMP_EXPORT(007E2710, Auto_007E2710, DECOMP_CALLS)
DECOMP_EXPORT(007E2AA8, Auto_007E2AA8, DECOMP_CALLS)
DECOMP_EXPORT(007E2B60, Auto_007E2B60, DECOMP_CALLS)
DECOMP_EXPORT(007E2C00, Auto_007E2C00, DECOMP_CALLS)
DECOMP_EXPORT(007E2C50, Auto_007E2C50, DECOMP_CALLS)
DECOMP_EXPORT(007E2CC0, Auto_007E2CC0, DECOMP_CALLS)
DECOMP_EXPORT(007E2D88, Auto_007E2D88, DECOMP_CALLS)
DECOMP_EXPORT(007E3040, Auto_007E3040, DECOMP_CALLS)
DECOMP_EXPORT(007E3210, Auto_007E3210, DECOMP_CALLS)
DECOMP_EXPORT(007E3790, Auto_007E3790, DECOMP_CALLS)
DECOMP_EXPORT(007E3D70, Auto_007E3D70, DECOMP_CALLS)
DECOMP_EXPORT(007E4350, Auto_007E4350, DECOMP_CALLS)
DECOMP_EXPORT(007E43B8, Auto_007E43B8, DECOMP_CALLS)
DECOMP_EXPORT(007E4600, Auto_007E4600, DECOMP_CALLS)
DECOMP_EXPORT(007E47C8, Auto_007E47C8, DECOMP_CALLS)
DECOMP_EXPORT(007E4888, Auto_007E4888, DECOMP_CALLS)
DECOMP_EXPORT(007E4C38, Auto_007E4C38, DECOMP_CALLS)
DECOMP_EXPORT(007E4DA8, Auto_007E4DA8, DECOMP_CALLS)
DECOMP_EXPORT(007E4E00, Auto_007E4E00, DECOMP_CALLS)
DECOMP_EXPORT(007E4EE0, Auto_007E4EE0, DECOMP_CALLS)
DECOMP_EXPORT(007E55B0, Auto_007E55B0, DECOMP_CALLS)
DECOMP_EXPORT(007E55F8, Auto_007E55F8, DECOMP_CALLS)
DECOMP_EXPORT(007E5910, Auto_007E5910, DECOMP_CALLS)
DECOMP_EXPORT(007E5960, Auto_007E5960, DECOMP_CALLS)
DECOMP_EXPORT(007E5C88, Auto_007E5C88, DECOMP_CALLS)
DECOMP_EXPORT(007E6428, Auto_007E6428, DECOMP_CALLS)
DECOMP_EXPORT(007E6588, Auto_007E6588, DECOMP_CALLS)
DECOMP_EXPORT(007E6B68, Auto_007E6B68, DECOMP_CALLS)
DECOMP_EXPORT(007E6BD0, Auto_007E6BD0, DECOMP_CALLS)
DECOMP_EXPORT(007E6CF0, Auto_007E6CF0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007E7498, Auto_007E7498, DECOMP_CALLS)
DECOMP_EXPORT(007E74D8, Auto_007E74D8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007E7AD0, Auto_007E7AD0, DECOMP_CALLS)
DECOMP_EXPORT(007E7B68, Auto_007E7B68, DECOMP_CALLS)
DECOMP_EXPORT(007E7B88, Auto_007E7B88, DECOMP_CALLS)
DECOMP_EXPORT(007E7C70, Auto_007E7C70, DECOMP_CALLS)
DECOMP_EXPORT(007E8300, Auto_007E8300, DECOMP_CALLS)
DECOMP_EXPORT(007E83A0, Auto_007E83A0, DECOMP_CALLS)
DECOMP_EXPORT(007E8408, Auto_007E8408, DECOMP_CALLS)
DECOMP_EXPORT(007E8620, Auto_007E8620, DECOMP_CALLS)
DECOMP_EXPORT(007E9A08, Auto_007E9A08, DECOMP_CALLS)
DECOMP_EXPORT(007E9A38, Auto_007E9A38, DECOMP_CALLS)
DECOMP_EXPORT(007E9F50, Auto_007E9F50, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007EA3F0, Auto_007EA3F0, DECOMP_CALLS)
DECOMP_EXPORT(007EA540, Auto_007EA540, DECOMP_CALLS)
DECOMP_EXPORT(007EA968, Auto_007EA968, DECOMP_CALLS)
DECOMP_EXPORT(007EB5E0, Auto_007EB5E0, DECOMP_CALLS)
DECOMP_EXPORT(007EB880, Auto_007EB880, DECOMP_CALLS)
DECOMP_EXPORT(007EC210, Auto_007EC210, DECOMP_CALLS)
DECOMP_EXPORT(007EC360, Auto_007EC360, DECOMP_CALLS)
DECOMP_EXPORT(007ECE88, Auto_007ECE88, DECOMP_CALLS)
DECOMP_EXPORT(007ECF68, Auto_007ECF68, DECOMP_CALLS)
DECOMP_EXPORT(007ECFC0, Auto_007ECFC0, DECOMP_CALLS)
DECOMP_EXPORT(007ED120, Auto_007ED120, DECOMP_CALLS)
DECOMP_EXPORT(007ED170, Auto_007ED170, DECOMP_CALLS)
DECOMP_EXPORT(007ED2A0, Auto_007ED2A0, DECOMP_CALLS)
DECOMP_EXPORT(007ED338, Auto_007ED338, DECOMP_CALLS)
DECOMP_EXPORT(007EDC70, Auto_007EDC70, DECOMP_CALLS)
DECOMP_EXPORT(007EDD40, Auto_007EDD40, DECOMP_CALLS)
DECOMP_EXPORT(007EEA50, Auto_007EEA50, DECOMP_CALLS)
DECOMP_EXPORT(007F0248, Auto_007F0248, DECOMP_CALLS)
DECOMP_EXPORT(007F09C0, Auto_007F09C0, DECOMP_CALLS)
DECOMP_EXPORT(007F0A90, Auto_007F0A90, DECOMP_CALLS)
DECOMP_EXPORT(007F0BC0, Auto_007F0BC0, DECOMP_CALLS)
DECOMP_EXPORT(007F0C90, Auto_007F0C90, DECOMP_CALLS)
DECOMP_EXPORT(007F1188, Auto_007F1188, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(007F1248, Auto_007F1248, DECOMP_CALLS)

// calls_007F1B88.cpp -- functions 0x007F1B88-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {


uint32_t Auto_007F26E8(int32_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    if (((iVar1 == 5) || (iVar1 == 7)))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_2)) + 8)))));
        iVar2 = ((int32_t)(((param_3 & 0xffffffffu) << 2)));
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + (iVar1 * 4)) + 0x98)))));
        iVar2 = ((int32_t)(((param_3 & 0xffffffffu) << 2)));
    }
    if ((iVar1 == 0))
    {
        return ((uint32_t)(rd32(0x00D88FECu)));
    }
    puVar3 = ((uint32_t)(acall<int32_t>(c_, 0x7F274Cu, &func_007F11D8, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x10))))) + iVar2) + 0xbc)))))))));
    return puVar3;
}
}

void Auto_007F2970(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7F2998u, &func_007ECC60, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (uint64_t)(uint32_t)(rd32(0x00D88FF8u)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x7F29A8u, &func_007E9078, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))), (int64_t)(int32_t)(3));
    return;
}
}





uint32_t Auto_007F33A8(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7F33E4u, &func_007F26E8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_5))));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == 0) && (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7F3450u, &func_007F26E8, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint64_t)(param_5)))), (((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == 0))))
    {
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x7F341Cu, &func_007F32A0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_4), (int64_t)(int32_t)(iVar1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return ((uint32_t)(1));
}
}

int32_t Auto_007F3470(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    iVar4 = (param_1 + 0x10);
    iVar5 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    iVar6 = (param_2 + 0x10);
    iVar7 = ((int32_t)rd32(((uint32_t)((param_2 + 0xc)))));
    while (1)
    {
        iVar3 = ((int32_t)(acall<uint64_t>(c_, 0x7F34E4u, &func_008B4A3C, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar6))));
        if ((iVar3 != 0))
        {
            return iVar3;
        }
        iVar2 = ((int32_t)(acall<int64_t>(c_, 0x7F34ACu, &func_008B4AE4, (uint64_t)(uint32_t)(iVar4))));
        iVar3 = (iVar2 + 1);
        bVar1 = ((uint8_t)((iVar5 == iVar2)));
        iVar4 = (iVar4 + iVar3);
        iVar6 = (iVar6 + iVar3);
        if ((iVar7 == iVar2))
        {
            break;
        }
        iVar7 = (iVar7 - iVar3);
        iVar5 = (iVar5 - iVar3);
        if (bVar1)
        {
            return (-(1));
        }
    }
    if ((iVar5 == iVar7))
    {
        return 0;
    }
    return 1;
}
}

uint32_t Auto_007F5ED0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t pbVar2 = 0;
    if ((((int32_t)rd32(param_1)) == 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7F5F18u, &func_007F5E30)));
        if ((iVar1 == (-(1))))
        {
            return 0xffffffffu;
        }
        pbVar2 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + (-(1)))));
        wr32(param_1, (uint32_t)((((int32_t)rd32(param_1)) + 1)));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(pbVar2))));
    }
    else
    {
        pbVar2 = ((uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    }
    return ((uint32_t)(((uint8_t)rd8(pbVar2))));
}
}

uint32_t Auto_007F6000(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    while (((param_3 != 0) && (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7F6090u, &func_007F5ED0, (uint64_t)(uint32_t)(param_1)))), (iVar1 != (-(1))))))
    {
        uVar2 = ((uint32_t)rd32(param_1));
        if ((param_3 < ((uint32_t)rd32(param_1))))
        {
            uVar2 = param_3;
        }
        param_3 = (param_3 - uVar2);
        acall<uint64_t>(c_, 0x7F6060u, &func_008B1488, (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(uVar2));
        param_2 = ((int32_t)((param_2 + uVar2)));
        wr32(param_1, (uint32_t)((((uint32_t)rd32(param_1)) - uVar2)));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + uVar2)));
    }
    return param_3;
}
}

uint32_t Auto_007F61A8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    while (1)
    {
        if ((param_2 == (-(1))))
        {
            return ((uint32_t)(0));
        }
        puVar1 = acall<uint32_t>(c_, 0x7F61F0u, &func_007F6160, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
        if (((((uint32_t)rd32(puVar1)) & 0x3f) != 0x1b))
        {
            break;
        }
        param_2 = acall<int32_t>(c_, 0x7F61D4u, &func_007F6120, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    }
    return ((uint32_t)(1));
}
}

uint32_t Auto_007F6248(uint64_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = acall<uint32_t>(c_, 0x7F6260u, &func_007F6160);
    uVar1 = ((uint32_t)rd32(puVar2));
    if (((uVar1 & 0x3f) != 0x1b))
    {
        return ((uint32_t)(0));
    }
    if (((param_3 == 0xff) || ((uVar1 >> 0x17) == param_3)))
    {
        wr32(puVar2, (uint32_t)((((uVar1 & 0x7fc000) | ((uVar1 >> 0x17) << 6)) | 0x1a)));
    }
    else
    {
        wr32(puVar2, (uint32_t)(((uVar1 & 0xffffc03fu) | ((param_3 & 0xff) << 6))));
    }
    return ((uint32_t)(1));
}
}

void Auto_007F62F8(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    for (; (param_2 != (-(1))); param_2 = acall<int32_t>(c_, 0x7F6338u, &func_007F6120, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2)))
    {
        acall<uint32_t>(c_, 0x7F632Cu, &func_007F6248, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(0xff));
    }
    return;
}
}

void Auto_007F6420(uint64_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = acall<uint32_t>(c_, 0x7F6438u, &func_007F6160, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))));
    wr32(puVar1, (uint32_t)(((((uint32_t)(((((((uint64_t)((((uint32_t)rd32(puVar1)) >> 6))) & 0xff) - 1) & 0xffffffffu) >> 0x19))) & 0x40) | (((uint32_t)rd32(puVar1)) & 0xffffc03fu))));
    return;
}
}

void Auto_007F6498(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)rd32(param_1));
    param_2 = (param_2 + ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))));
    if ((((int32_t)(((uint32_t)(((uint8_t)rd8(((uint32_t)((iVar1 + 0x4b))))))))) < param_2))
    {
        if ((0xf9 < param_2))
        {
            acall<uint64_t>(c_, 0x7F6504u, &func_007F8AC8, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))), (uint64_t)(uint32_t)(rd32(0x00D8905Cu)));
            iVar1 = ((int32_t)rd32(param_1));
        }
        wr8(((uint32_t)((iVar1 + 0x4b))), (uint8_t)(((int8_t)(param_2))));
    }
    return;
}
}

void Auto_007F6558(uint32_t param_1, uint32_t param_2, int64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    if ((((int32_t)rd32(param_2)) == 0xd))
    {
        puVar2 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 4) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0xc))))))));
        wr32(puVar2, (uint32_t)(((((uint32_t)rd32(puVar2)) & 0xff803fffu) | (((uint32_t)((((param_3 + 1) & 0xffffffffu) << 0xe))) & 0x7fc000))));
        return;
    }
    if ((((int32_t)rd32(param_2)) == 0xe))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0xc)))));
        puVar2 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 4) + iVar1)));
        wr32(puVar2, (uint32_t)(((((uint32_t)rd32(puVar2)) & 0x7fffff) | ((uint32_t)((((param_3 + 1) & 0xffffffffu) << 0x17))))));
        puVar2 = ((uint32_t)(((((int32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) * 4) + iVar1)));
        wr32(puVar2, (uint32_t)(((((uint32_t)rd32(puVar2)) & 0xffffc03fu) | ((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)))) & 0xff) << 6))));
        acall<uint64_t>(c_, 0x0u, &func_007F6510, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(1));
        return;
    }
    return;
}
}

void Auto_007F6618(uint32_t param_1, uint64_t param_2, int64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)((((int32_t)((param_3 - param_2))) - 1)));
    uVar1 = ((uint32_t)((((int32_t)(uVar3)) >> 0x1f)));
    puVar2 = ((uint32_t)((((int32_t)(((param_2 & 0xffffffffu) << 2))) + ((int32_t)rd32(((uint32_t)((((int32_t)rd32(param_1)) + 0xc))))))));
    if ((0x1ffff < ((int32_t)(((uVar1 ^ uVar3) - uVar1)))))
    {
        acall<uint64_t>(c_, 0x7F666Cu, &func_007F8AC8, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u))))), (uint64_t)(uint32_t)(rd32(0x00D89060u)));
    }
    wr32(puVar2, (uint32_t)(((((uint32_t)rd32(puVar2)) & 0x3fff) | ((uint32_t)(((((param_3 - param_2) + 0x1fffe) & 0xffffffffu) << 0xe))))));
    return;
}
}

void Auto_007F66A8(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if ((param_3 != (-(1))))
    {
        iVar1 = ((int32_t)rd32(param_2));
        if ((((int32_t)rd32(param_2)) != (-(1))))
        {
            do
            {
                iVar2 = iVar1;
                iVar1 = acall<int32_t>(c_, 0x7F66ECu, &func_007F6120, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2));
            }
            while ((iVar1 != (-(1))));
            acall<uint64_t>(c_, 0x0u, &func_007F6618, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_3));
            return;
        }
        wr32(param_2, (uint32_t)(param_3));
    }
    return;
}
}

void Auto_007F6748(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7F6778u, &func_007F6110, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_007F66A8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x20)), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_007F67A0(uint32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    while ((param_2 != (-(1))))
    {
        iVar2 = acall<int32_t>(c_, 0x7F67F0u, &func_007F6120, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x7F6804u, &func_007F6248, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(param_4))));
        uVar1 = param_3;
        if ((iVar3 == 0))
        {
            uVar1 = param_5;
        }
        acall<uint64_t>(c_, 0x7F6828u, &func_007F6618, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2), (uint64_t)(uint32_t)(uVar1));
        param_2 = iVar2;
    }
    return;
}
}

void Auto_007F6AA8(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((param_3 + (-(1))) / 0x32);
    iVar2 = (iVar1 + 1);
    if ((param_4 == (-(1))))
    {
        param_4 = 0;
    }
    if ((iVar2 < 0x200))
    {
        acall<uint64_t>(c_, 0x7F6B28u, &func_007F6A78, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x22), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_4), (int64_t)(int32_t)(iVar2));
        wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((param_2 + 1)));
        return;
    }
    acall<uint64_t>(c_, 0x7F6B58u, &func_007F6A78, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0x22), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_4), (int64_t)(int32_t)(0));
    acall<int32_t>(c_, 0x7F6B70u, &func_007F68A0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((iVar1 + 1)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) + 8)))))));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)((param_2 + 1)));
    return;
}
}

void Auto_007F6BA0(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x7F6BD0u, &func_007F6110);
    acall<uint64_t>(c_, 0x0u, &func_007F6A78, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(2), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_007F6D58(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7F6D70u, &func_007F6A78);
    acall<uint32_t>(c_, 0x0u, &func_007F6A08, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_007F6D88(uint64_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007F6A78, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x1e), (uint64_t)(uint64_t)(param_2), (int64_t)(int32_t)((param_3 + 1)), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_007F7500(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x10))))) == ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))))))
    {
        acall<uint64_t>(c_, 0x0u, &func_007F6C08, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
        return;
    }
    acall<int32_t>(c_, 0x0u, &func_007F7440, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_007F76C0(uint64_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = acall<uint32_t>(c_, 0x7F770Cu, &func_007F7530, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_4));
    uVar2 = acall<uint32_t>(c_, 0x7F7720u, &func_007F7530, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_5));
    acall<uint64_t>(c_, 0x7F7734u, &func_007F6388, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_5));
    acall<uint64_t>(c_, 0x7F7740u, &func_007F6388, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_4));
    uVar3 = uVar1;
    if (((param_3 == 0) && (param_2 != 0x17)))
    {
        param_3 = 1;
        uVar3 = uVar2;
        uVar2 = uVar1;
    }
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x7F7774u, &func_007F6D58, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(uVar2))));
    wr32(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(param_4, (uint32_t)(((uint32_t)(10))));
    return;
}
}

void Auto_007F7E90(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(param_2));
    if ((uVar1 == 7))
    {
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x7F7F64u, &func_007F7440, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3))));
        acall<uint64_t>(c_, 0x7F7F10u, &func_007F6A78, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(8), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))), (int64_t)(int32_t)(0));
        acall<uint64_t>(c_, 0x7F800Cu, &func_007F6388, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
        return;
    }
    if ((uVar1 < 8))
    {
        if ((uVar1 == 6))
        {
            acall<uint64_t>(c_, 0x7F800Cu, &func_007F6388, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
            acall<uint64_t>(c_, 0x0u, &func_007F7230, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
            return;
        }
    }
    else
    {
        if ((uVar1 == 8))
        {
            uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x7F7FBCu, &func_007F7440, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3))));
            acall<uint64_t>(c_, 0x7F7FD0u, &func_007F69E0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(7), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
            acall<uint64_t>(c_, 0x7F800Cu, &func_007F6388, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
            return;
        }
        if ((uVar1 == 9))
        {
            uVar2 = acall<uint32_t>(c_, 0x7F7EF0u, &func_007F7530, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
            acall<uint64_t>(c_, 0x7F7F80u, &func_007F6A78, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(9), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))), (uint64_t)(uint32_t)(uVar2));
        }
    }
    acall<uint64_t>(c_, 0x7F800Cu, &func_007F6388, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3));
    return;
}
}

uint32_t Auto_007F8880(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    uVar2 = ((uint32_t)(acall<uint32_t>(c_, 0x7F88A8u, &func_007F0ED0, (uint64_t)(uint32_t)(uVar1))));
    puVar3 = acall<uint32_t>(c_, 0x7F88C4u, &func_007F21C0, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) + 4)))))), (uint64_t)(uint32_t)(uVar2));
    if ((((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u)))) == 0))
    {
        wr32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(1))));
        wr32(puVar3, (uint32_t)(((uint32_t)(1))));
    }
    return uVar2;
}
}

void Auto_007F9F08(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x7F9F2Cu, &func_007F93F0, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)((param_1 + 0x28)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar1));
    return;
}
}

void Auto_007F9FC8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t bVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    iVar6 = 1;
    puVar5 = ((uint32_t)(rd32(0x00D8909Cu)));
    do
    {
        uVar2 = ((uint32_t)rd32(puVar5));
        uVar3 = ((uint32_t)(acall<int64_t>(c_, 0x7FA004u, &func_008B4AE4, (uint64_t)(uint32_t)(uVar2))));
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x7FA018u, &func_007F0ED0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(uVar3))));
        bVar1 = ((uint8_t)((iVar6 != 0x15)));
        wr8(((uint32_t)((iVar4 + 6))), (uint8_t)(((int8_t)(iVar6))));
        iVar6 = (iVar6 + 1);
        wr8(((uint32_t)((iVar4 + 5))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((iVar4 + 5))))) | 0x20)))));
        puVar5 = ((uint32_t)((puVar5) + (uint32_t)((1) * 4u)));
    }
    while (bVar1);
    return;
}
}

void Auto_007FA39C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x7FA3B0u, &func_008D71CC, (uint64_t)(uint32_t)(rd32(0x00D890E4u)));
    return;
}
}

void Auto_007FA988(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D890DCu)));
    acall<uint64_t>(c_, 0x0u, &func_007FA844);
    return;
}
}

void Auto_007FA998(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D890DCu)));
    acall<uint64_t>(c_, 0x0u, &func_007FA844);
    return;
}
}

uint64_t Auto_007FA9A8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x7FA9C0u, &func_007E46E0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(0xffffffffffffffffull), (int64_t)(int32_t)(0))));
    acall<uint32_t>(c_, 0x7FA9D0u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb17))) * 4u)))), (uint64_t)(uint32_t)(uVar2));
    return ((uint64_t)(0));
}
}

uint32_t Auto_007FAB1C(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7FAB38u, &func_007F0818, (uint64_t)(uint32_t)(rd32(0x00D89114u)), (uint64_t)(uint64_t)(param_1))));
    if ((iVar2 != 0))
    {
        acall<uint32_t>(c_, 0x7FAB54u, &func_007E2918, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xb13))) * 4u)))));
    }
    return ((uint32_t)(iVar2));
}
}

void Auto_007FBB14(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7FBB2Cu, &func_007FA058);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xafb))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007FBB68(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7FBB80u, &func_007FA058);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xafb))) * 4u)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((4) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_007FC8D0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))) && ((-(1)) < param_2)))
    {
        return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (param_2 * 4))));
    }
    acall<uint64_t>(c_, 0x7FC944u, &func_008D72BC, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D8919Cu)), (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D89194u))) + 0x10)), (uint64_t)(uint32_t)(rd32(0x00D89198u)), (int64_t)(int32_t)(0x2db));
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + (param_2 * 4))));
}
}

uint32_t Auto_007FDFE4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t ppuStack_54 = 0x00D8BD64u;
    ppuVar1 = 0x00D8BD64u;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x30))))) == '\0'))
    {
        acall<uint64_t>(c_, 0x7FE064u, &func_008D72BC, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(0x00D891ACu)), (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D89194u))) + 0xf0)), (uint64_t)(uint32_t)(rd32(0x00D89198u)), (int64_t)(int32_t)(0x89));
        param_2 = 0;
        ppuVar1 = ppuStack_54;
    }
    if (((param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x44)))))) && ((-(1)) < param_2)))
    {
        return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) + (param_2 * 4))))));
    }
    acall<uint64_t>(c_, 0x7FE0A4u, &func_008D72BC, (int64_t)(int32_t)(0), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaed))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaf4))) * 4u)))) + 0xf0)), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaf3))) * 4u)))), (int64_t)(int32_t)(0x8d));
    return ((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x38))))));
}
}

void Auto_007FE0B0(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_2 < ((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))) && ((-(1)) < param_2)))
    {
        wr32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 8)))))))), (uint32_t)(param_3));
        return;
    }
    acall<uint64_t>(c_, 0x7FE10Cu, &func_008D71CC, (uint64_t)(uint32_t)(rd32(0x00D891B4u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    return;
}
}

void Auto_007FE508(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    wr32(param_1, (uint32_t)(rd32(0x00D891BCu)));
    iVar1 = ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(2) * 4u))))));
    if ((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)))) != iVar1))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(iVar1))));
    }
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x7FE54Cu, &func_008D726C, (uint64_t)(uint32_t)(iVar1));
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x7FE568u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_007FE664(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7FE688u, &func_007FFF48, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaeb))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_007FE6C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x7FE6ECu, &func_007FFF48, (uint64_t)(uint32_t)(param_1));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xaeb))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x13) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x11) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x10) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xe) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x12) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_007FECD4(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_1 != 0))
    {
        iVar1 = acall<int32_t>(c_, 0x7FED1Cu, &func_007FEC98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        if ((param_3 < ((int32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 0xe)))))))))))
        {
            return ((uint32_t)(((iVar1 + (param_3 * ((int32_t)rd32(((uint32_t)((iVar1 + 8))))))) + 0x10)));
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_007FED50(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    uVar1 = 0xffffffffu;
    if ((param_1 != 0))
    {
        iVar2 = acall<int32_t>(c_, 0x7FED78u, &func_007FEC98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2));
        uVar1 = ((uint32_t)rd32(((uint32_t)((iVar2 + 8)))));
    }
    return uVar1;
}
}


uint32_t Auto_007FEDD0(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(0));
    if ((param_1 != 0))
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x7FEE00u, &func_007FEC98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        uVar2 = acall<uint32_t>(c_, 0x7FEE10u, &func_008BC24C, (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint32_t)(param_3), (int64_t)(int32_t)(4));
        uVar2 = (((((((int32_t)(uVar2)) >> 0x1f) ^ uVar2) - (((int32_t)(uVar2)) >> 0x1f)) - 1) >> 0x1f);
    }
    return uVar2;
}
}

int32_t Auto_007FEE40(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    if (((param_1 != 0) && (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x7FEEA4u, &func_007FEC80, (uint64_t)(uint32_t)(param_1)))), (0 < iVar1))))
    {
        param_1 = (param_1 + 0x10);
        iVar3 = 0;
        do
        {
            iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x7FEED0u, &func_008BC24C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)(4))));
            if ((iVar2 == 0))
            {
                return iVar3;
            }
            iVar3 = (iVar3 + 1);
            param_1 = (param_1 + ((int32_t)rd32(((uint32_t)((param_1 + 4))))));
        }
        while ((iVar1 != iVar3));
    }
    return (-(1));
}
}

void Auto_007FF040()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007FEFEC, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007FF050()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_007FEFEC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_007FFF48(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D891F4u)));
    uVar2 = rd32(0x00D891F0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x7FFFC0u, &func_008D71DC, (int64_t)(int32_t)(8), (int64_t)(int32_t)(0x4b), (uint64_t)(uint32_t)(uVar2))));
    acall<uint64_t>(c_, 0x7FFFD4u, &func_00800204, (uint64_t)(uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    return;
}
}

void Auto_0080009C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D891F4u)));
    uVar2 = rd32(0x00D891F0u);
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(1))));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    uVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x800114u, &func_008D71DC, (int64_t)(int32_t)(8), (int64_t)(int32_t)(0x4b), (uint64_t)(uint32_t)(uVar2))));
    acall<uint64_t>(c_, 0x800128u, &func_00800204, (uint64_t)(uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    return;
}
}

void Auto_00800FD8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89218u)));
    acall<uint64_t>(c_, 0x800FF4u, &func_008D726C);
    return;
}
}

uint32_t Auto_00801020(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x801038u, &func_008BC24C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D89220u)), (int64_t)(int32_t)(4));
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

uint8_t Auto_00801064()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x801074u, &func_00801020)));
    return uVar1;
}
}

void Auto_00801508(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 != 0))
    {
        acall<uint64_t>(c_, 0x801528u, &func_008D72AC, (int64_t)(int32_t)(param_1));
    }
    return;
}
}

void Auto_0080170C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x801724u, &func_00801E6C);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xacc))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0080174C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x801764u, &func_00801E6C);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xacc))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}


void Auto_0080185C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    uint32_t uVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    uVar2 = acall<uint32_t>(c_, 0x801870u, &func_0080178C);
    acall<uint64_t>(c_, 0x80187Cu, &func_008010F4, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xac9))) * 4u)))));
    uVar2 = acall<uint32_t>(c_, 0x801880u, &func_0080178C);
    acall<uint64_t>(c_, 0x0u, &func_00801088, (uint64_t)(uint32_t)(uVar2));
    return;
}
}

uint32_t Auto_00801AD0(int32_t param_1, uint64_t param_2, uint32_t param_3, uint64_t param_4, uint64_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x801AF8u, &func_008012C0, (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint64_t)(param_4), (uint64_t)(uint64_t)(param_5))));
    if ((iVar1 == 0))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(0))));
        return ((uint32_t)(1));
    }
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(((uint32_t)(2))));
    return ((uint32_t)(0));
}
}

void Auto_00801E24()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00801D4C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00801EA4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89268u)));
    acall<uint64_t>(c_, 0x801EC0u, &func_008D726C);
    return;
}
}

int32_t Auto_00801EEC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D89264u)));
    if ((((int32_t)rd32(((uint32_t)(rd32(0x00D89264u))))) == 0))
    {
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x801F3Cu, &func_008D71DC, (int64_t)(int32_t)(8), (int64_t)(int32_t)(0x1c), (uint64_t)(uint32_t)(rd32(0x00D8926Cu)))));
        acall<uint64_t>(c_, 0x801F4Cu, &func_00801E80, (int64_t)(int32_t)(iVar2));
        wr32(puVar1, (uint32_t)(iVar2));
        return iVar2;
    }
    return ((int32_t)rd32(((uint32_t)(rd32(0x00D89264u)))));
}
}

void Auto_00802094()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00801FBC, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0080211C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iStack_64 = 0x00D8BD64u;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x80213Cu, &func_008D71DC, (int64_t)(int32_t)(0x104), (int64_t)(int32_t)(0x1d7), (uint64_t)(uint32_t)(rd32(0x00D89290u)))));
    acall<uint64_t>(c_, 0x80214Cu, &func_00802988, (uint64_t)(uint32_t)(uVar1));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((iStack_64 + (-(0x2adc))))))) + 8))), (uint32_t)(uVar1));
    return;
}
}

uint8_t Auto_0080243C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((rd32(0x00D89288u) + 0xc))))) != '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D89288u) + 8))))) != 0))
        {
            uVar1 = ((uint8_t)(acall<uint32_t>(c_, 0x80247Cu, &func_00802C0C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D89288u) + 8)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return uVar1;
}
}

uint8_t Auto_00802498(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = ((int32_t)(rd32(0x00D89288u)));
    uVar2 = ((uint8_t)(0));
    if ((((int8_t)rd8(((uint32_t)((rd32(0x00D89288u) + 0xc))))) != '\0'))
    {
        if ((((int32_t)rd32(((uint32_t)((rd32(0x00D89288u) + 8))))) != 0))
        {
            acall<uint32_t>(c_, 0x8024E4u, &func_00802A8C, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D89288u) + 8)))))), (uint64_t)(uint32_t)(param_1));
            uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x8024F8u, &func_00802B88, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
        }
    }
    return uVar2;
}
}

void Auto_00802910(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            iVar1 = ((int32_t)((rd32(0x00D89288u) + 0x10)));
            wr32(((uint32_t)((rd32(0x00D89288u) + 0x2c))), (uint32_t)(((uint32_t)(rd32(0x00D8928Cu)))));
            acall<uint64_t>(c_, 0x0u, &func_008020D4, (int64_t)(int32_t)(iVar1));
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
        wr32(((uint32_t)((rd32(0x00D89288u) + 0x2c))), (uint32_t)(((uint32_t)(rd32(0x00D8928Cu)))));
        return;
    }
    return;
}
}

void Auto_00802968()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00802910, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00802978()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00802910, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_00802A8C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int64_t lVar6 = 0;
    cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x802ABCu, &func_00802A40, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(param_2))));
    if ((cVar1 == '\0'))
    {
        iVar4 = 0;
        lVar6 = ((int64_t)(0x10));
        do
        {
            iVar2 = (iVar4 * 0x10);
            iVar4 = (iVar4 + 1);
            iVar5 = (param_1 + iVar2);
            if ((((int32_t)rd32(((uint32_t)((iVar5 + 0x10))))) == 0))
            {
                iVar4 = 0;
                lVar6 = ((int64_t)(8));
                do
                {
                    puVar3 = ((uint32_t)(((iVar4 + iVar5) + 4)));
                    iVar4 = (iVar4 + 1);
                    wr8(puVar3, (uint8_t)(((uint8_t)(1))));
                    lVar6 = (lVar6 + (-(1)));
                }
                while ((lVar6 != 0));
                param_1 = (param_1 + iVar2);
                wr32(((uint32_t)((iVar5 + 0x10))), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(1))));
                wr32(((uint32_t)((iVar5 + 0xc))), (uint32_t)(((uint32_t)(0))));
                wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(param_2));
                return ((uint32_t)(1));
            }
            lVar6 = (lVar6 + (-(1)));
        }
        while ((lVar6 != 0));
    }
    return ((uint32_t)(0));
}
}

void Auto_00802CB4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D892E8u)));
    acall<uint64_t>(c_, 0x802CD0u, &func_008D726C);
    return;
}
}

int8_t Auto_00802DC0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x410)))))));
}
}

int8_t Auto_00802DCC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((int8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x411)))))));
}
}

uint64_t Auto_00802F40()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x802F54u, &func_008D718C, (uint64_t)(uint32_t)(rd32(0x00D892F4u)));
    return ((uint64_t)(0));
}
}

void Auto_00803098(int32_t param_1, uint32_t param_2, int32_t param_3, int16_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    if ((param_3 < 0))
    {
        wr8(((uint32_t)((param_1 + 7))), (uint8_t)(((uint8_t)(0))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)(0x40))));
    }
    else
    {
        wr8(((uint32_t)((param_1 + 7))), (uint8_t)(((uint8_t)(1))));
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_3 * 4)) + 0x348)))))));
        wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_3 * 0x18)) + 0x50)))))));
    }
    uVar3 = rd32(0x00D89300u);
    puVar2 = ((uint32_t)(rd32(0x00D892FCu)));
    puVar1 = ((uint32_t)(rd32(0x00D892F8u)));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((param_1 + (param_4 * 4)) + 0x388)))))));
    acall<uint64_t>(c_, 0x803144u, &func_008D72BC, (uint64_t)(uint32_t)((((((int32_t)(param_2)) >> 0x1f) - ((((int32_t)(param_2)) >> 0x1f) ^ param_2)) >> 0x1f)), (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint32_t)(puVar2), (uint64_t)(uint32_t)(uVar3), (int64_t)(int32_t)(0x33c));
    acall<uint64_t>(c_, 0x803158u, &func_008D756C, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)((param_1 + 4)));
    return;
}
}

void Auto_00803C3C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89334u)));
    acall<uint64_t>(c_, 0x0u, &func_008031F4);
    return;
}
}

void Auto_00803C4C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89334u)));
    acall<uint64_t>(c_, 0x0u, &func_008031F4);
    return;
}
}

uint32_t Auto_00803FCC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x803FF8u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 8)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
    acall<uint64_t>(c_, 0x804008u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 8)));
    return uVar1;
}
}

uint32_t Auto_0080402C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x804058u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 8)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
    acall<uint64_t>(c_, 0x804068u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 8)));
    return uVar1;
}
}

void Auto_008052CC(int32_t param_1, int64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) == 0) || (param_2 == 0)))
    {
        return;
    }
    acall<uint64_t>(c_, 0x80532Cu, &func_008D71AC, (int64_t)(int32_t)((param_1 + 8)));
    acall<uint64_t>(c_, 0x80533Cu, &func_008050C8, (int64_t)(int32_t)(param_1), (int64_t)(int64_t)(param_2));
    acall<uint64_t>(c_, 0x805344u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 8)));
    return;
}
}

uint64_t Auto_0080790C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x807920u, &func_008D718C, (uint64_t)(uint32_t)(rd32(0x00D893A8u)));
    return ((uint64_t)(0));
}
}

void Auto_00808214(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89390u)));
    acall<uint64_t>(c_, 0x0u, &func_0080768C);
    return;
}
}

void Auto_00808224(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D89390u)));
    acall<uint64_t>(c_, 0x0u, &func_0080768C);
    return;
}
}

uint32_t Auto_0080830C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808338u, &func_00808240, (double)((-(((double)(rdf(param_2)))))), (double)((-(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808350(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808384u, &func_00808240, (double)(((double)((rdf(param_2) + rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_0080839C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8083D0u, &func_00808240, (double)(((double)((rdf(param_2) - rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808430(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x808450u, &func_008083E8, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return param_1;
}
}

uint8_t Auto_008084D0(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((rdf(param_1) == rdf(param_2)))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u))) == rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    }
    return bVar1;
}
}

void Auto_00808544(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808578u, &func_00808264, (uint64_t)(uint32_t)((sp_ - 0x40u)), (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x808584u, &func_00808298, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    acall<uint64_t>(c_, 0x808590u, &func_00808298, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    return;
}
}

uint32_t Auto_008085AC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_3))) < ((double)(rdf(param_2)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    acall<uint64_t>(c_, 0x8085F0u, &func_00808240, (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808608(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_2))) < ((double)(rdf(param_3)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    acall<uint64_t>(c_, 0x80864Cu, &func_00808240, (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808664(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808698u, &func_00808240, (double)(((double)((rdf(param_2) * rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_008089E4(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x808A04u, &func_00808994, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return param_1;
}
}

uint32_t Auto_00808BE4(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_3))) < ((double)(rdf(param_2)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    dVar3 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
    }
    acall<uint64_t>(c_, 0x808C3Cu, &func_008086C0, (double)(dVar1), (double)(dVar2), (double)(dVar3), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808C54(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_2))) < ((double)(rdf(param_3)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    dVar3 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
    }
    acall<uint64_t>(c_, 0x808CACu, &func_008086C0, (double)(dVar1), (double)(dVar2), (double)(dVar3), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808CC4(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808D04u, &func_008086C0, (double)(((double)((rdf(param_2) * rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_00808D6C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}
}


uint32_t Auto_00808F08(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808F44u, &func_00808D30, (double)((-(((double)(rdf(param_2)))))), (double)((-(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))), (double)((-(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))))), (double)((-(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808F5C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x808FA8u, &func_00808D30, (double)(((double)((rdf(param_2) + rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))) + rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_00808FC0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80900Cu, &func_00808D30, (double)(((double)((rdf(param_2) - rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))) - rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_0080907C(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80909Cu, &func_00809024, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return param_1;
}
}

uint32_t Auto_008091A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x8091B4u, &func_00809144);
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

uint32_t Auto_00809244(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_3))) < ((double)(rdf(param_2)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    dVar3 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
    }
    dVar4 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))) < ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))))
    {
        dVar4 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)))));
    }
    acall<uint64_t>(c_, 0x8092B0u, &func_00808D30, (double)(dVar1), (double)(dVar2), (double)(dVar3), (double)(dVar4), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_008092C8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    dVar1 = ((double)(rdf(param_2)));
    if ((((double)(rdf(param_2))) < ((double)(rdf(param_3)))))
    {
        dVar1 = ((double)(rdf(param_3)));
    }
    dVar2 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))))))
    {
        dVar2 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u)))));
    }
    dVar3 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))))))
    {
        dVar3 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u)))));
    }
    dVar4 = ((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))));
    if ((((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))) < ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)))))))
    {
        dVar4 = ((double)(rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u)))));
    }
    acall<uint64_t>(c_, 0x809334u, &func_00808D30, (double)(dVar1), (double)(dVar2), (double)(dVar3), (double)(dVar4), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

uint32_t Auto_0080934C(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x809398u, &func_00808D30, (double)(((double)((rdf(param_2) * rdf(param_3))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(2) * 4u))))))), (double)(((double)((rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u))) * rdf(((uint32_t)((param_3) + (uint32_t)(3) * 4u))))))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_008093B0(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x8093E8u, &func_00808734, (double)(((double)(rdf(0x00D893F4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x8093FCu, &func_0080878C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((6) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x80940Cu, &func_0080878C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((3) * 4u)))), (uint64_t)(uint32_t)(uVar3))));
        acall<uint64_t>(c_, 0x809418u, &func_0080878C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar3));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa5d))) * 4u)));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    }
    return;
}
}

void Auto_008094A8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8094D0u, &func_0080878C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x8094ECu, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint64_t>(c_, 0x8094ECu, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x18)), (int64_t)(int32_t)((param_2 + 0x18)));
    return;
}
}

uint32_t Auto_0080950C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80953Cu, &func_0080878C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x809558u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint64_t>(c_, 0x809564u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x18)), (int64_t)(int32_t)((param_2 + 0x18)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_00809584(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8095B4u, &func_008087AC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x8095D0u, &func_008087AC, (int64_t)(int32_t)((param_1 + 0xc)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint64_t>(c_, 0x8095DCu, &func_008087AC, (int64_t)(int32_t)((param_1 + 0x18)), (int64_t)(int32_t)((param_2 + 0x18)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_008095FC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80962Cu, &func_008087E4, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x809648u, &func_008087E4, (int64_t)(int32_t)((param_1 + 0xc)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint64_t>(c_, 0x809654u, &func_008087E4, (int64_t)(int32_t)((param_1 + 0x18)), (int64_t)(int32_t)((param_2 + 0x18)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_0080974C(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x809794u, &func_008086C0, (double)(((double)(rdf(param_2)))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(3) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(6) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x58u)));
    acall<uint64_t>(c_, 0x8097B0u, &func_008086C0, (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(4) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(7) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x64u)));
    acall<uint64_t>(c_, 0x8097CCu, &func_008086C0, (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(5) * 4u)))))), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(8) * 4u)))))), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x8097E0u, &func_00809444, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return param_1;
}
}

uint32_t Auto_0080983C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80987Cu, &func_00808898, (uint64_t)(uint32_t)((sp_ - 0x58u)), (int64_t)(int32_t)(param_2));
    acall<uint32_t>(c_, 0x809898u, &func_00808898, (uint64_t)(uint32_t)((sp_ - 0x64u)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint32_t>(c_, 0x8098ACu, &func_00808898, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x18)));
    acall<uint64_t>(c_, 0x8098C0u, &func_00809444, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return param_1;
}
}

uint32_t Auto_008098E8(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x809934u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x58u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x809958u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x64u)), (int64_t)(int32_t)((param_2 + 0xc)), (int64_t)(int32_t)((param_3 + 0xc)));
    acall<uint32_t>(c_, 0x809974u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x18)), (int64_t)(int32_t)((param_3 + 0x18)));
    acall<uint64_t>(c_, 0x809988u, &func_00809444, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return param_1;
}
}

uint32_t Auto_008099B4(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x809A00u, &func_0080893C, (uint64_t)(uint32_t)((sp_ - 0x58u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x809A24u, &func_0080893C, (uint64_t)(uint32_t)((sp_ - 0x64u)), (int64_t)(int32_t)((param_2 + 0xc)), (int64_t)(int32_t)((param_3 + 0xc)));
    acall<uint32_t>(c_, 0x809A40u, &func_0080893C, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x18)), (int64_t)(int32_t)((param_3 + 0x18)));
    acall<uint64_t>(c_, 0x809A54u, &func_00809444, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return param_1;
}
}

uint32_t Auto_00809CD8(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x809CF8u, &func_00809C18, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return param_1;
}
}

uint32_t Auto_00809E7C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x809E8Cu, &func_00809DD0);
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_00809EB4(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x809EE8u, &func_008094A8, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint64_t)(param_1));
    acall<int32_t>(c_, 0x809EF4u, &func_0080950C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    acall<int32_t>(c_, 0x809F00u, &func_0080950C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    return;
}
}

void Auto_00809F1C(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x809F54u, &func_00808D58, (double)(((double)(rdf(0x00D893F4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x809F68u, &func_00808DB4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xc) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x30u)))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x809F78u, &func_00808DB4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((8) * 4u)))), (uint64_t)(uint32_t)(uVar3))));
        uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x809F88u, &func_00808DB4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((4) * 4u)))), (uint64_t)(uint32_t)(uVar3))));
        acall<uint64_t>(c_, 0x809F94u, &func_00808DB4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(uVar3));
        puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0xa5d))) * 4u)));
        wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(0xf) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(((uint32_t)(puVar1))));
        wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    }
    return;
}
}

void Auto_0080A044(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80A06Cu, &func_00808DB4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80A080u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint64_t>(c_, 0x80A09Cu, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint64_t>(c_, 0x80A09Cu, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
    return;
}
}

void Auto_0080A0BC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80A0E4u, &func_00808DB4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80A0F8u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint64_t>(c_, 0x80A114u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint64_t>(c_, 0x80A114u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
    return;
}
}

uint32_t Auto_0080A134(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80A164u, &func_00808DB4, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80A178u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint64_t>(c_, 0x80A194u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint64_t>(c_, 0x80A1A0u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_0080A1C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80A1F0u, &func_00808DDC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80A204u, &func_00808DDC, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint64_t>(c_, 0x80A220u, &func_00808DDC, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint64_t>(c_, 0x80A22Cu, &func_00808DDC, (int64_t)(int32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_0080A24C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80A27Cu, &func_00808E24, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80A290u, &func_00808E24, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint64_t>(c_, 0x80A2ACu, &func_00808E24, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint64_t>(c_, 0x80A2B8u, &func_00808E24, (int64_t)(int32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_0080A4C4(uint32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80A508u, &func_00808F08, (uint64_t)(uint32_t)((sp_ - 0x50u)), (int64_t)(int32_t)(param_2));
    acall<uint32_t>(c_, 0x80A524u, &func_00808F08, (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)((param_2 + 0x10)));
    acall<uint32_t>(c_, 0x80A53Cu, &func_00808F08, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x20)));
    acall<uint32_t>(c_, 0x80A550u, &func_00808F08, (uint64_t)(uint32_t)((sp_ - 0x80u)), (int64_t)(int32_t)((param_2 + 0x30)));
    acall<uint64_t>(c_, 0x80A568u, &func_00809FC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    return param_1;
}
}

uint32_t Auto_0080A594(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80A5E4u, &func_00808F5C, (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x80A608u, &func_00808F5C, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x10)), (int64_t)(int32_t)((param_3 + 0x10)));
    acall<uint32_t>(c_, 0x80A62Cu, &func_00808F5C, (uint64_t)(uint32_t)((sp_ - 0x80u)), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)((param_3 + 0x20)));
    acall<uint32_t>(c_, 0x80A644u, &func_00808F5C, (uint64_t)(uint32_t)((sp_ - 0x90u)), (int64_t)(int32_t)((param_2 + 0x30)), (int64_t)(int32_t)((param_3 + 0x30)));
    acall<uint64_t>(c_, 0x80A65Cu, &func_00809FC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    return param_1;
}
}

uint32_t Auto_0080A68C(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80A6DCu, &func_00808FC0, (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(param_3));
    acall<uint32_t>(c_, 0x80A700u, &func_00808FC0, (uint64_t)(uint32_t)((sp_ - 0x70u)), (int64_t)(int32_t)((param_2 + 0x10)), (int64_t)(int32_t)((param_3 + 0x10)));
    acall<uint32_t>(c_, 0x80A724u, &func_00808FC0, (uint64_t)(uint32_t)((sp_ - 0x80u)), (int64_t)(int32_t)((param_2 + 0x20)), (int64_t)(int32_t)((param_3 + 0x20)));
    acall<uint32_t>(c_, 0x80A73Cu, &func_00808FC0, (uint64_t)(uint32_t)((sp_ - 0x90u)), (int64_t)(int32_t)((param_2 + 0x30)), (int64_t)(int32_t)((param_3 + 0x30)));
    acall<uint64_t>(c_, 0x80A754u, &func_00809FC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    return param_1;
}
}

uint32_t Auto_0080AB64(uint32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80AB84u, &func_0080AA7C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_3));
    return param_1;
}
}

uint32_t Auto_0080AC84(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x80ACACu, &func_00809144, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(param_2))));
    if ((iVar1 != 0))
    {
        iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x80ACE8u, &func_00809144, (int64_t)(int32_t)((param_1 + 0x10)), (int64_t)(int32_t)((param_2 + 0x10)))));
        if ((iVar1 != 0))
        {
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x80AD04u, &func_00809144, (int64_t)(int32_t)((param_1 + 0x20)), (int64_t)(int32_t)((param_2 + 0x20)))));
            if ((iVar1 != 0))
            {
                uVar2 = acall<uint32_t>(c_, 0x80AD20u, &func_00809144, (int64_t)(int32_t)((param_1 + 0x30)), (int64_t)(int32_t)((param_2 + 0x30)));
                return (((((int32_t)(uVar2)) >> 0x1f) - ((((int32_t)(uVar2)) >> 0x1f) ^ uVar2)) >> 0x1f);
            }
        }
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0080AD4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = acall<uint32_t>(c_, 0x80AD5Cu, &func_0080AC84);
    return (((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) - 1) >> 0x1f);
}
}

void Auto_0080AD84(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80ADB8u, &func_0080A0BC, (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint64_t)(param_1));
    acall<int32_t>(c_, 0x80ADC4u, &func_0080A134, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    acall<int32_t>(c_, 0x80ADD0u, &func_0080A134, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return;
}
}

uint32_t Auto_0080B138(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(0x00D893F0u)));
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80B184u, &func_008086C0, (double)(dVar1), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x58u)));
    acall<uint64_t>(c_, 0x80B1A0u, &func_008086C0, (double)(dVar2), (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x64u)));
    acall<uint64_t>(c_, 0x80B1BCu, &func_008086C0, (double)(dVar2), (double)(dVar2), (double)(dVar1), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x80B1D0u, &func_00809444, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x58u)), (uint64_t)(uint32_t)((sp_ - 0x64u)), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    return param_1;
}
}

uint32_t Auto_0080B1FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(0x00D893F0u)));
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80B250u, &func_00808D30, (double)(dVar1), (double)(dVar2), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    acall<uint64_t>(c_, 0x80B270u, &func_00808D30, (double)(dVar2), (double)(dVar1), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x80B290u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    acall<uint64_t>(c_, 0x80B2B0u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar2), (double)(dVar1), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    acall<uint64_t>(c_, 0x80B2C8u, &func_00809FC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    return param_1;
}
}

uint32_t Auto_0080B2F8(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(0x00D893F0u)));
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80B354u, &func_00808D30, (double)(dVar1), (double)(dVar2), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    acall<uint64_t>(c_, 0x80B374u, &func_00808D30, (double)(dVar2), (double)(dVar1), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x80B394u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    acall<uint64_t>(c_, 0x80B3B4u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(((double)(((float)((dVar1 / param_1)))))), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    acall<uint64_t>(c_, 0x80B3CCu, &func_00809FC4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    return param_2;
}
}

uint32_t Auto_0080B450(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80B478u, &func_00808D90, (uint64_t)(uint32_t)((sp_ - 0x30u)));
    acall<uint64_t>(c_, 0x80B488u, &func_00808DDC, (int64_t)(int32_t)((param_1 + 0x30)), (uint64_t)(uint32_t)((sp_ - 0x30u)));
    return ((uint32_t)(param_1));
}
}

uint32_t Auto_0080B608(double param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    double dVar2 = 0;
    dVar1 = ((double)(rdf(0x00D893F0u)));
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80B668u, &func_00808D30, (double)(dVar1), (double)(dVar2), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x100u)));
    acall<uint64_t>(c_, 0x80B688u, &func_00808D30, (double)(dVar2), (double)(dVar1), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0xF0u)));
    acall<uint64_t>(c_, 0x80B6A8u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar1), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x120u)));
    acall<uint64_t>(c_, 0x80B6C8u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(((double)(((float)((dVar1 / param_1)))))), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x110u)));
    acall<uint64_t>(c_, 0x80B6E8u, &func_00809FC4, (uint64_t)(uint32_t)((sp_ - 0xA0u)), (uint64_t)(uint32_t)((sp_ - 0x100u)), (uint64_t)(uint32_t)((sp_ - 0xF0u)), (uint64_t)(uint32_t)((sp_ - 0x120u)), (uint64_t)(uint32_t)((sp_ - 0x110u)));
    acall<uint32_t>(c_, 0x80B700u, &func_0080A784, (uint64_t)(uint32_t)((sp_ - 0xE0u)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0xA0u)));
    acall<int32_t>(c_, 0x80B70Cu, &func_0080A134, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0xE0u)));
    return param_2;
}
}

uint64_t Auto_0080B8C8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x80B8E0u, &func_0080B8A4);
    acall<uint64_t>(c_, 0x80B8E8u, &func_00808EA4, (uint64_t)(uint64_t)(param_1));
    return param_1;
}
}

uint64_t Auto_0080B980(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<double>(c_, 0x80B998u, &func_0080B95C);
    acall<uint64_t>(c_, 0x80B9A0u, &func_008082D0, (uint64_t)(uint64_t)(param_1));
    return param_1;
}
}


uint32_t Auto_0080BFF8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x190u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80C034u, &func_00808744, (uint64_t)(uint32_t)((sp_ - 0x120u)));
    acall<uint64_t>(c_, 0x80C054u, &func_00808D30, (double)(((double)(rdf((sp_ - 0x120u))))), (double)(dVar2), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0xE4u)));
    acall<uint64_t>(c_, 0x80C074u, &func_00808D30, (double)(dVar2), (double)(((double)(rdf((sp_ - 0x11Cu))))), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0xF4u)));
    acall<uint64_t>(c_, 0x80C094u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(((double)(rdf((sp_ - 0x118u))))), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x104u)));
    acall<uint64_t>(c_, 0x80C0B4u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar2), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa5d))) * 4u))))))), (uint64_t)(uint32_t)((sp_ - 0x114u)));
    acall<uint64_t>(c_, 0x80C0D4u, &func_00809FC4, (uint64_t)(uint32_t)((sp_ - 0x94u)), (uint64_t)(uint32_t)((sp_ - 0xE4u)), (uint64_t)(uint32_t)((sp_ - 0xF4u)), (uint64_t)(uint32_t)((sp_ - 0x104u)), (uint64_t)(uint32_t)((sp_ - 0x114u)));
    acall<uint32_t>(c_, 0x80C0ECu, &func_0080A784, (uint64_t)(uint32_t)((sp_ - 0xD4u)), (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x94u)));
    acall<int32_t>(c_, 0x80C0F8u, &func_0080A134, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0xD4u)));
    return param_1;
}
}

uint32_t Auto_0080C128(uint32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xF0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    dVar2 = ((double)(rdf(0x00D893F4u)));
    acall<uint64_t>(c_, 0x80C178u, &func_00808D30, (double)(((double)(rdf(param_2)))), (double)(dVar2), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x50u)));
    acall<uint64_t>(c_, 0x80C198u, &func_00808D30, (double)(dVar2), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))))), (double)(dVar2), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    acall<uint64_t>(c_, 0x80C1B8u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(((double)(rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))))), (double)(dVar2), (uint64_t)(uint32_t)((sp_ - 0x70u)));
    acall<uint64_t>(c_, 0x80C1D8u, &func_00808D30, (double)(dVar2), (double)(dVar2), (double)(dVar2), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa5d))) * 4u))))))), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    acall<uint64_t>(c_, 0x80C1F0u, &func_00809FC4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)((sp_ - 0x50u)), (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    return param_1;
}
}

void Auto_0080C70C(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80C740u, &func_00808DB4, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x80C750u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x10)), (uint64_t)(uint32_t)(param_3));
    acall<uint64_t>(c_, 0x80C764u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x20)), (uint64_t)(uint32_t)(param_4));
    acall<uint64_t>(c_, 0x80C764u, &func_00808DB4, (uint64_t)(uint32_t)((param_1 + 0x30)), (uint64_t)(uint32_t)(param_5));
    return;
}
}

void Auto_0080CB6C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80CB94u, &func_0080878C, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(param_2));
    acall<uint64_t>(c_, 0x80CBB0u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0xc)), (int64_t)(int32_t)((param_2 + 0xc)));
    acall<uint64_t>(c_, 0x80CBB0u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x18)), (int64_t)(int32_t)((param_2 + 0x18)));
    return;
}
}

void Auto_0080CBD0(int32_t param_1, uint64_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x80CBFCu, &func_0080878C, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x80CC10u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0xc)), (uint64_t)(uint32_t)(param_3));
    acall<uint64_t>(c_, 0x80CC10u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x18)), (uint64_t)(uint32_t)(param_4));
    return;
}
}

void Auto_0080D4D4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x80D530u, &func_0081A50C, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D8941Cu))) + 4)));
        }
    }
    else
    {
        if (((param_1 == 0) && (param_2 == 0xffff)))
        {
            acall<uint64_t>(c_, 0x80D544u, &func_0081A34C, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D8941Cu))) + 4)));
            return;
        }
    }
    return;
}
}

void Auto_0080D558()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0080D4D4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0080D568()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0080D4D4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint8_t Auto_0080D60C(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint8_t uVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x80D630u, &func_008242D8, (uint64_t)(uint32_t)(param_2));
    uVar2 = ((uint8_t)(0));
    if ((iVar1 != 0))
    {
        uVar2 = ((uint8_t)(acall<uint32_t>(c_, 0x80D650u, &func_00821D4C, (int64_t)(int32_t)(iVar1), (uint64_t)(uint32_t)(param_3))));
        acall<uint64_t>(c_, 0x80D664u, &func_00824240, (uint64_t)(uint32_t)(param_2));
    }
    return uVar2;
}
}

void Auto_0080DC58(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x80DC70u, &func_0082ED44, (int64_t)(int32_t)((param_1 + 0x84)));
    return;
}
}

void Auto_0080DC84(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    acall<uint64_t>(c_, 0x80DCB4u, &func_0082EDD4, (int64_t)(int32_t)((param_1 + 0x84)));
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    if ((iVar1 == 0))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))));
        if ((iVar1 != 0))
        {
            do
            {
                iVar2 = acall<int32_t>(c_, 0x80DD20u, &func_008242D8, (int64_t)(int32_t)(iVar1));
                acall<uint64_t>(c_, 0x80DCD4u, &func_0082EDD4, (int64_t)(int32_t)((iVar2 + 0x3c)), (uint64_t)(uint64_t)(param_2));
                acall<uint64_t>(c_, 0x80DD40u, &func_00824240, (int64_t)(int32_t)(iVar1));
                iVar2 = acall<int32_t>(c_, 0x80DD4Cu, &func_008242D8, (int64_t)(int32_t)(iVar1));
                iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x30)))));
                acall<uint64_t>(c_, 0x80DD60u, &func_00824240, (int64_t)(int32_t)(iVar1));
                iVar1 = iVar2;
            }
            while ((iVar2 != 0));
            return;
        }
    }
    else
    {
        do
        {
            acall<uint64_t>(c_, 0x80DD34u, &func_0082EDD4, (int64_t)(int32_t)((iVar1 + 0x3c)), (uint64_t)(uint64_t)(param_2));
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc0)))));
        }
        while ((iVar1 != 0));
    }
    return;
}
}

void Auto_0080EEE0(double param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    if ((((uint16_t)rd16(((uint32_t)((param_2 + 0xc6))))) <= param_3))
    {
        return;
    }
    iVar1 = ((int32_t)((((param_3 * 0x40) + ((param_3 & 0x1fffffff) * (-(8)))) + ((int32_t)rd32(((uint32_t)((param_2 + 0xa4))))))));
    if ((((int32_t)rd32(((uint32_t)((iVar1 + 8))))) == 0))
    {
        return;
    }
    acall<uint64_t>(c_, 0x0u, &func_0080EE08, (double)(((double)(((float)((param_1 * ((double)(rdf(((uint32_t)((iVar1 + 0x2c)))))))))))), (int64_t)(int32_t)(iVar1));
    return;
}
}

uint32_t Auto_0080F1EC(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    if ((((uint16_t)rd16(param_1)) != 0))
    {
        uVar4 = ((uint32_t)(0));
        uVar3 = ((uint32_t)(0));
        do
        {
            uVar4 = (uVar4 + 1);
            iVar2 = (((int32_t)(param_1)) + ((int32_t)rd32(((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((uVar3 * 4)) * 2u)))) + (uint32_t)((2) * 2u))))));
            wr16(param_3, (uint16_t)(((uint16_t)rd16(((uint32_t)((((uint32_t)((((uint32_t)((param_1) + (uint32_t)(((uVar3 * 4)) * 2u)))) + (uint32_t)((2) * 2u)))) + (uint32_t)(2) * 2u))))));
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x80F28Cu, &func_008BBEA8, (uint64_t)(uint32_t)(((iVar2 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 8))))))) * 2)) + 10)), (uint64_t)(uint32_t)(param_2))));
            uVar3 = (uVar4 & 0xffff);
            if ((iVar1 == 0))
            {
                return ((uint32_t)(iVar2));
            }
        }
        while ((uVar3 < ((uint16_t)rd16(param_1))));
    }
    return ((uint32_t)(0));
}
}

uint32_t Auto_0080F300(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x14)))));
    if ((1 < uVar1))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        uVar6 = ((uint32_t)(1));
        uVar4 = ((uint32_t)(1));
        do
        {
            uVar6 = (uVar6 + 1);
            puVar5 = ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((uVar4 * 4) + param_1) + iVar2))))))));
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x80F38Cu, &func_008BBEA8, (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)(((((uint32_t)(((uint16_t)rd16(puVar5)))) * 4)) * 2u)))) + (uint32_t)((2) * 2u)))), (uint64_t)(uint32_t)(param_2))));
            uVar4 = (uVar6 & 0xffff);
            if ((iVar3 == 0))
            {
                return puVar5;
            }
        }
        while ((uVar1 != uVar4));
    }
    return ((uint32_t)(0x0));
}
}


int32_t Auto_0081002C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x14)))));
    if ((1 < uVar1))
    {
        iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        uVar5 = ((uint32_t)(1));
        uVar6 = ((uint32_t)(1));
        do
        {
            uVar5 = (uVar5 + 1);
            puVar4 = ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((uVar6 * 4) + param_1) + iVar2))))))));
            iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x8100C0u, &func_008BBEA8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)(((((uint32_t)(((uint16_t)rd16(puVar4)))) * 4)) * 2u)))) + (uint32_t)((2) * 2u)))))));
            if ((iVar3 == 0))
            {
                return ((int32_t)((uVar6 - 1)));
            }
            uVar6 = (uVar5 & 0xffff);
        }
        while ((uVar1 != uVar6));
    }
    return (-(1));
}
}

uint32_t Auto_008105B8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t puVar7 = 0;
    uint32_t uVar8 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x14)))));
    if ((1 < uVar1))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        uVar6 = ((uint32_t)(1));
        uVar5 = ((uint32_t)(1));
        do
        {
            puVar7 = ((uint32_t)((param_1 + ((int32_t)rd32(((uint32_t)((((uVar5 * 4) + param_1) + iVar3))))))));
            uVar2 = ((uint16_t)rd16(puVar7));
            iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x810650u, &func_008BBEA8, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)((((uint32_t)((puVar7) + (uint32_t)(((((uint32_t)(uVar2)) * 4)) * 2u)))) + (uint32_t)((2) * 2u)))))));
            if (((iVar4 == 0) && (uVar2 != 0)))
            {
                uVar8 = ((uint32_t)(0));
                uVar5 = ((uint32_t)(0));
                do
                {
                    uVar8 = (uVar8 + 1);
                    iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x8106B8u, &func_008BBEA8, (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((((((int32_t)(puVar7)) + (((uint32_t)(((uint16_t)rd16(((uint32_t)(((((int32_t)(puVar7)) + ((int32_t)rd32(((uint32_t)((((uint32_t)((puVar7) + (uint32_t)(((uVar5 * 4)) * 2u)))) + (uint32_t)((2) * 2u)))))) + 8))))))) * 2)) + 10) + ((int32_t)rd32(((uint32_t)((((uint32_t)((puVar7) + (uint32_t)(((uVar5 * 4)) * 2u)))) + (uint32_t)((2) * 2u))))))))));
                    if ((iVar4 == 0))
                    {
                        return uVar5;
                    }
                    uVar5 = (uVar8 & 0xffff);
                }
                while ((uVar2 != uVar5));
            }
            uVar6 = (uVar6 + 1);
            uVar5 = (uVar6 & 0xffff);
        }
        while ((uVar1 != uVar5));
    }
    return 0xffffffffu;
}
}

void Auto_0081304C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x70))))))) * 0x10) + param_1)));
    wr32(param_2, (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x74)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x78)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x7c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)rd32(((uint32_t)((iVar1 + 0x80)))))));
    wr16(((uint32_t)((param_1 + 0x70))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x70))))) + 1)))));
    wr16(((uint32_t)((param_1 + 0x6e))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_1 + 0x6e))))) + (-(1)))))));
    if ((((uint16_t)rd16(((uint32_t)((param_1 + 0x6c))))) <= ((uint16_t)rd16(((uint32_t)((param_1 + 0x70)))))))
    {
        wr16(((uint32_t)((param_1 + 0x70))), (uint16_t)(((uint16_t)(0))));
    }
    wr8(((uint32_t)((((int32_t)rd32(param_2)) + 0x3c))), (uint8_t)(((uint8_t)((((uint8_t)rd8(((uint32_t)((((int32_t)rd32(param_2)) + 0x3c))))) & 0xfb)))));
    return;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(007F26E8, Auto_007F26E8, DECOMP_CALLS)
DECOMP_EXPORT(007F2970, Auto_007F2970, DECOMP_CALLS)
DECOMP_EXPORT(007F33A8, Auto_007F33A8, DECOMP_CALLS)
DECOMP_EXPORT(007F3470, Auto_007F3470, DECOMP_CALLS)
DECOMP_EXPORT(007F5ED0, Auto_007F5ED0, DECOMP_CALLS)
DECOMP_EXPORT(007F6000, Auto_007F6000, DECOMP_CALLS)
DECOMP_EXPORT(007F61A8, Auto_007F61A8, DECOMP_CALLS)
DECOMP_EXPORT(007F6248, Auto_007F6248, DECOMP_CALLS)
DECOMP_EXPORT(007F62F8, Auto_007F62F8, DECOMP_CALLS)
DECOMP_EXPORT(007F6420, Auto_007F6420, DECOMP_CALLS)
DECOMP_EXPORT(007F6498, Auto_007F6498, DECOMP_CALLS)
DECOMP_EXPORT(007F6558, Auto_007F6558, DECOMP_CALLS)
DECOMP_EXPORT(007F6618, Auto_007F6618, DECOMP_CALLS)
DECOMP_EXPORT(007F66A8, Auto_007F66A8, DECOMP_CALLS)
DECOMP_EXPORT(007F6748, Auto_007F6748, DECOMP_CALLS)
DECOMP_EXPORT(007F67A0, Auto_007F67A0, DECOMP_CALLS)
DECOMP_EXPORT(007F6AA8, Auto_007F6AA8, DECOMP_CALLS)
DECOMP_EXPORT(007F6BA0, Auto_007F6BA0, DECOMP_CALLS)
DECOMP_EXPORT(007F6D58, Auto_007F6D58, DECOMP_CALLS)
DECOMP_EXPORT(007F6D88, Auto_007F6D88, DECOMP_CALLS)
DECOMP_EXPORT(007F7500, Auto_007F7500, DECOMP_CALLS)
DECOMP_EXPORT(007F76C0, Auto_007F76C0, DECOMP_CALLS)
DECOMP_EXPORT(007F7E90, Auto_007F7E90, DECOMP_CALLS)
DECOMP_EXPORT(007F8880, Auto_007F8880, DECOMP_CALLS)
DECOMP_EXPORT(007F9F08, Auto_007F9F08, DECOMP_CALLS)
DECOMP_EXPORT(007F9FC8, Auto_007F9FC8, DECOMP_CALLS)
DECOMP_EXPORT(007FA39C, Auto_007FA39C, DECOMP_CALLS)
DECOMP_EXPORT(007FA988, Auto_007FA988, DECOMP_CALLS)
DECOMP_EXPORT(007FA998, Auto_007FA998, DECOMP_CALLS)
DECOMP_EXPORT(007FA9A8, Auto_007FA9A8, DECOMP_CALLS)
DECOMP_EXPORT(007FAB1C, Auto_007FAB1C, DECOMP_CALLS)
DECOMP_EXPORT(007FBB14, Auto_007FBB14, DECOMP_CALLS)
DECOMP_EXPORT(007FBB68, Auto_007FBB68, DECOMP_CALLS)
DECOMP_EXPORT(007FC8D0, Auto_007FC8D0, DECOMP_CALLS)
DECOMP_EXPORT(007FDFE4, Auto_007FDFE4, DECOMP_CALLS)
DECOMP_EXPORT(007FE0B0, Auto_007FE0B0, DECOMP_CALLS)
DECOMP_EXPORT(007FE508, Auto_007FE508, DECOMP_CALLS)
DECOMP_EXPORT(007FE664, Auto_007FE664, DECOMP_CALLS)
DECOMP_EXPORT(007FE6C8, Auto_007FE6C8, DECOMP_CALLS)
DECOMP_EXPORT(007FECD4, Auto_007FECD4, DECOMP_CALLS)
DECOMP_EXPORT(007FED50, Auto_007FED50, DECOMP_CALLS)
DECOMP_EXPORT(007FEDD0, Auto_007FEDD0, DECOMP_CALLS)
DECOMP_EXPORT(007FEE40, Auto_007FEE40, DECOMP_CALLS)
DECOMP_EXPORT(007FF040, Auto_007FF040, DECOMP_CALLS)
DECOMP_EXPORT(007FF050, Auto_007FF050, DECOMP_CALLS)
DECOMP_EXPORT(007FFF48, Auto_007FFF48, DECOMP_CALLS)
DECOMP_EXPORT(0080009C, Auto_0080009C, DECOMP_CALLS)
DECOMP_EXPORT(00800FD8, Auto_00800FD8, DECOMP_CALLS)
DECOMP_EXPORT(00801020, Auto_00801020, DECOMP_CALLS)
DECOMP_EXPORT(00801064, Auto_00801064, DECOMP_CALLS)
DECOMP_EXPORT(00801508, Auto_00801508, DECOMP_CALLS)
DECOMP_EXPORT(0080170C, Auto_0080170C, DECOMP_CALLS)
DECOMP_EXPORT(0080174C, Auto_0080174C, DECOMP_CALLS)
DECOMP_EXPORT(0080185C, Auto_0080185C, DECOMP_CALLS)
DECOMP_EXPORT(00801AD0, Auto_00801AD0, DECOMP_CALLS)
DECOMP_EXPORT(00801E24, Auto_00801E24, DECOMP_CALLS)
DECOMP_EXPORT(00801EA4, Auto_00801EA4, DECOMP_CALLS)
DECOMP_EXPORT(00801EEC, Auto_00801EEC, DECOMP_CALLS)
DECOMP_EXPORT(00802094, Auto_00802094, DECOMP_CALLS)
DECOMP_EXPORT(0080211C, Auto_0080211C, DECOMP_CALLS)
DECOMP_EXPORT(0080243C, Auto_0080243C, DECOMP_CALLS)
DECOMP_EXPORT(00802498, Auto_00802498, DECOMP_CALLS)
DECOMP_EXPORT(00802910, Auto_00802910, DECOMP_CALLS)
DECOMP_EXPORT(00802968, Auto_00802968, DECOMP_CALLS)
DECOMP_EXPORT(00802978, Auto_00802978, DECOMP_CALLS)
DECOMP_EXPORT(00802A8C, Auto_00802A8C, DECOMP_CALLS)
DECOMP_EXPORT(00802CB4, Auto_00802CB4, DECOMP_CALLS)
DECOMP_EXPORT(00802DC0, Auto_00802DC0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00802DCC, Auto_00802DCC, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00802F40, Auto_00802F40, DECOMP_CALLS)
DECOMP_EXPORT(00803098, Auto_00803098, DECOMP_CALLS)
DECOMP_EXPORT(00803C3C, Auto_00803C3C, DECOMP_CALLS)
DECOMP_EXPORT(00803C4C, Auto_00803C4C, DECOMP_CALLS)
DECOMP_EXPORT(00803FCC, Auto_00803FCC, DECOMP_CALLS)
DECOMP_EXPORT(0080402C, Auto_0080402C, DECOMP_CALLS)
DECOMP_EXPORT(008052CC, Auto_008052CC, DECOMP_CALLS)
DECOMP_EXPORT(0080790C, Auto_0080790C, DECOMP_CALLS)
DECOMP_EXPORT(00808214, Auto_00808214, DECOMP_CALLS)
DECOMP_EXPORT(00808224, Auto_00808224, DECOMP_CALLS)
DECOMP_EXPORT(0080830C, Auto_0080830C, DECOMP_CALLS)
DECOMP_EXPORT(00808350, Auto_00808350, DECOMP_CALLS)
DECOMP_EXPORT(0080839C, Auto_0080839C, DECOMP_CALLS)
DECOMP_EXPORT(00808430, Auto_00808430, DECOMP_CALLS)
DECOMP_EXPORT(008084D0, Auto_008084D0, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00808544, Auto_00808544, DECOMP_CALLS)
DECOMP_EXPORT(008085AC, Auto_008085AC, DECOMP_CALLS)
DECOMP_EXPORT(00808608, Auto_00808608, DECOMP_CALLS)
DECOMP_EXPORT(00808664, Auto_00808664, DECOMP_CALLS)
DECOMP_EXPORT(008089E4, Auto_008089E4, DECOMP_CALLS)
DECOMP_EXPORT(00808BE4, Auto_00808BE4, DECOMP_CALLS)
DECOMP_EXPORT(00808C54, Auto_00808C54, DECOMP_CALLS)
DECOMP_EXPORT(00808CC4, Auto_00808CC4, DECOMP_CALLS)
DECOMP_EXPORT(00808D6C, Auto_00808D6C, DECOMP_CALLS)
DECOMP_EXPORT(00808F08, Auto_00808F08, DECOMP_CALLS)
DECOMP_EXPORT(00808F5C, Auto_00808F5C, DECOMP_CALLS)
DECOMP_EXPORT(00808FC0, Auto_00808FC0, DECOMP_CALLS)
DECOMP_EXPORT(0080907C, Auto_0080907C, DECOMP_CALLS)
DECOMP_EXPORT(008091A4, Auto_008091A4, DECOMP_CALLS)
DECOMP_EXPORT(00809244, Auto_00809244, DECOMP_CALLS)
DECOMP_EXPORT(008092C8, Auto_008092C8, DECOMP_CALLS)
DECOMP_EXPORT(0080934C, Auto_0080934C, DECOMP_CALLS)
DECOMP_EXPORT(008093B0, Auto_008093B0, DECOMP_CALLS)
DECOMP_EXPORT(008094A8, Auto_008094A8, DECOMP_CALLS)
DECOMP_EXPORT(0080950C, Auto_0080950C, DECOMP_CALLS)
DECOMP_EXPORT(00809584, Auto_00809584, DECOMP_CALLS)
DECOMP_EXPORT(008095FC, Auto_008095FC, DECOMP_CALLS)
DECOMP_EXPORT(0080974C, Auto_0080974C, DECOMP_CALLS)
DECOMP_EXPORT(0080983C, Auto_0080983C, DECOMP_CALLS)
DECOMP_EXPORT(008098E8, Auto_008098E8, DECOMP_CALLS)
DECOMP_EXPORT(008099B4, Auto_008099B4, DECOMP_CALLS)
DECOMP_EXPORT(00809CD8, Auto_00809CD8, DECOMP_CALLS)
DECOMP_EXPORT(00809E7C, Auto_00809E7C, DECOMP_CALLS)
DECOMP_EXPORT(00809EB4, Auto_00809EB4, DECOMP_CALLS)
DECOMP_EXPORT(00809F1C, Auto_00809F1C, DECOMP_CALLS)
DECOMP_EXPORT(0080A044, Auto_0080A044, DECOMP_CALLS)
DECOMP_EXPORT(0080A0BC, Auto_0080A0BC, DECOMP_CALLS)
DECOMP_EXPORT(0080A134, Auto_0080A134, DECOMP_CALLS)
DECOMP_EXPORT(0080A1C0, Auto_0080A1C0, DECOMP_CALLS)
DECOMP_EXPORT(0080A24C, Auto_0080A24C, DECOMP_CALLS)
DECOMP_EXPORT(0080A4C4, Auto_0080A4C4, DECOMP_CALLS)
DECOMP_EXPORT(0080A594, Auto_0080A594, DECOMP_CALLS)
DECOMP_EXPORT(0080A68C, Auto_0080A68C, DECOMP_CALLS)
DECOMP_EXPORT(0080AB64, Auto_0080AB64, DECOMP_CALLS)
DECOMP_EXPORT(0080AC84, Auto_0080AC84, DECOMP_CALLS)
DECOMP_EXPORT(0080AD4C, Auto_0080AD4C, DECOMP_CALLS)
DECOMP_EXPORT(0080AD84, Auto_0080AD84, DECOMP_CALLS)
DECOMP_EXPORT(0080B138, Auto_0080B138, DECOMP_CALLS)
DECOMP_EXPORT(0080B1FC, Auto_0080B1FC, DECOMP_CALLS)
DECOMP_EXPORT(0080B2F8, Auto_0080B2F8, DECOMP_CALLS)
DECOMP_EXPORT(0080B450, Auto_0080B450, DECOMP_CALLS)
DECOMP_EXPORT(0080B608, Auto_0080B608, DECOMP_CALLS)
DECOMP_EXPORT(0080B8C8, Auto_0080B8C8, DECOMP_CALLS)
DECOMP_EXPORT(0080B980, Auto_0080B980, DECOMP_CALLS)
DECOMP_EXPORT(0080BFF8, Auto_0080BFF8, DECOMP_CALLS)
DECOMP_EXPORT(0080C128, Auto_0080C128, DECOMP_CALLS)
DECOMP_EXPORT(0080C70C, Auto_0080C70C, DECOMP_CALLS)
DECOMP_EXPORT(0080CB6C, Auto_0080CB6C, DECOMP_CALLS)
DECOMP_EXPORT(0080CBD0, Auto_0080CBD0, DECOMP_CALLS)
DECOMP_EXPORT(0080D4D4, Auto_0080D4D4, DECOMP_CALLS)
DECOMP_EXPORT(0080D558, Auto_0080D558, DECOMP_CALLS)
DECOMP_EXPORT(0080D568, Auto_0080D568, DECOMP_CALLS)
DECOMP_EXPORT(0080D60C, Auto_0080D60C, DECOMP_CALLS)
DECOMP_EXPORT(0080DC58, Auto_0080DC58, DECOMP_CALLS)
DECOMP_EXPORT(0080DC84, Auto_0080DC84, DECOMP_CALLS)
DECOMP_EXPORT(0080EEE0, Auto_0080EEE0, DECOMP_CALLS)
DECOMP_EXPORT(0080F1EC, Auto_0080F1EC, DECOMP_CALLS)
DECOMP_EXPORT(0080F300, Auto_0080F300, DECOMP_CALLS)
DECOMP_EXPORT(0081002C, Auto_0081002C, DECOMP_CALLS)
DECOMP_EXPORT(008105B8, Auto_008105B8, DECOMP_CALLS)
DECOMP_EXPORT(0081304C, Auto_0081304C, DECOMP_CALLS)

// calls_00813A8C.cpp -- functions 0x00813A8C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

double Auto_00814ED0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    dVar2 = acall<double>(c_, 0x814EE0u, &func_00814EC8);
    return ((double)(((float)((dVar2 * ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0xa2f))) * 4u)))))))))));
}
}

void Auto_00814EF8(double param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((param_2 + 0xac))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0xac))))) & 0xffffff7fu)));
        return;
    }
    wrf(((uint32_t)((param_2 + 0xb8))), (float)(((float)(param_1))));
    wr32(((uint32_t)((param_2 + 0xac))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_2 + 0xac))))) | 0x80)));
    return;
}
}


void Auto_0081536C(double param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0081530C, (double)(((double)(((float)((param_1 * ((double)(rdf(0x00D894CCu))))))))));
    return;
}
}

void Auto_00815ABC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x815AD0u, &func_00824240, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))))));
    return;
}
}


uint32_t Auto_00819480(uint32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x8194ACu, &func_00823CE8, (int64_t)(int32_t)(0x4c))));
    if ((iVar1 != 0))
    {
        acall<uint64_t>(c_, 0x8194CCu, &func_00824424, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x8194D8u, &func_008242D8, (int64_t)(int32_t)(iVar1))));
        acall<uint64_t>(c_, 0x8194E8u, &func_0082C0AC, (uint64_t)(uint32_t)(uVar2), (uint64_t)(uint32_t)(param_3));
        acall<uint64_t>(c_, 0x8194F4u, &func_00824240, (int64_t)(int32_t)(iVar1));
    }
    wr32(param_1, (uint32_t)(iVar1));
    return param_1;
}
}

void Auto_0081A20C(uint32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uVar2 = 0;
    uint64_t uStack00000010 = 0;
    if ((((int32_t)(param_2)) == 0))
    {
        return;
    }
    uVar2 = (param_2 & 0xffffffffu);
    iVar1 = acall<int32_t>(c_, 0x81A244u, &func_008242D8, (uint64_t)(uint64_t)(uVar2));
    if (((((int32_t)rd32(((uint32_t)((iVar1 + 0x114))))) == 0) || (iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x81A260u, &func_0080D578, (int64_t)(int32_t)(0x10)))), (iVar1 == 0))))
    {
        acall<uint64_t>(c_, 0x81A278u, &func_00824240, (uint64_t)(uint64_t)(uVar2));
        acall<uint64_t>(c_, 0x0u, &func_0081A058, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2));
        return;
    }
    acall<uint64_t>(c_, 0x81A2D0u, &func_00824240, (uint64_t)(uint64_t)(uVar2));
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((int32_t)(param_2))));
    wr16(((uint32_t)((iVar1 + 8))), (uint16_t)(((uint16_t)(1))));
    acall<uint64_t>(c_, 0x0u, &func_00818080, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(iVar1), (uint64_t)(uint64_t)(uStack00000010));
    return;
}
}

void Auto_0081A4A0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0081A49C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0081AF08(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x81AF24u, &func_008242D8, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    acall<uint64_t>(c_, 0x81AF30u, &func_00824240, (uint64_t)(uint32_t)(((uint32_t)rd32(param_1))));
    return;
}
}

void Auto_0081B870(int32_t param_1, int32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int8_t cVar1 = 0;
    wr8(((uint32_t)((param_1 + 0x403))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x405))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x404))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x401))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x402))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3cb))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x3cc))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_1 + 0x3ca))), (uint8_t)(((uint8_t)(3))));
    cVar1 = ((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x401))))) + '\f')));
    wr8(((uint32_t)((param_1 + 0x401))), (uint8_t)(cVar1));
    if ((param_2 != 0))
    {
        wr8(((uint32_t)((param_1 + 0x403))), (uint8_t)(cVar1));
        wr8(((uint32_t)((param_1 + 0x3cd))), (uint8_t)(((uint8_t)(4))));
        wr8(((uint32_t)((param_1 + 0x3cf))), (uint8_t)(cVar1));
        wr8(((uint32_t)((param_1 + 0x3ce))), (uint8_t)(((uint8_t)(4))));
        cVar1 = ((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x401))))) + '\x04')));
        wr8(((uint32_t)((param_1 + 0x401))), (uint8_t)(cVar1));
    }
    wr8(((uint32_t)((param_1 + 0x404))), (uint8_t)(cVar1));
    wr8(((uint32_t)((param_1 + 0x3d0))), (uint8_t)(((uint8_t)(3))));
    wr8(((uint32_t)((param_1 + 0x3d2))), (uint8_t)(cVar1));
    wr8(((uint32_t)((param_1 + 0x3d1))), (uint8_t)(((uint8_t)(5))));
    cVar1 = ((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x401))))) + '\f')));
    wr8(((uint32_t)((param_1 + 0x401))), (uint8_t)(cVar1));
    if ((param_3 != 0))
    {
        wr8(((uint32_t)((param_1 + 0x405))), (uint8_t)(cVar1));
        wr8(((uint32_t)((param_1 + 0x3d5))), (uint8_t)(cVar1));
        wr8(((uint32_t)((param_1 + 0x3d3))), (uint8_t)(((uint8_t)(2))));
        wr8(((uint32_t)((param_1 + 0x3d4))), (uint8_t)(((uint8_t)(7))));
        wr8(((uint32_t)((param_1 + 0x401))), (uint8_t)(((int8_t)((((int8_t)rd8(((uint32_t)((param_1 + 0x401))))) + '\b')))));
    }
    return;
}
}

void Auto_0081B958(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_2 == 1))
    {
        wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0x66))));
        return;
    }
    if ((param_2 == 2))
    {
        wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0x67))));
        return;
    }
    wr32(((uint32_t)((param_1 + 0x150))), (uint32_t)(((uint32_t)(0x65))));
    return;
}
}

uint32_t Auto_0081B994(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x150)))));
    uVar2 = ((uint32_t)(1));
    if (((iVar1 == 0x65) || ((iVar1 != 0x66) && (uVar2 = ((uint32_t)(2)), (iVar1 != 0x67)))))
    {
        return ((uint32_t)(0));
    }
    return uVar2;
}
}

void Auto_0081BB4C(double param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    double dVar2 = 0;
    puVar1 = f_bits((float)(rdf(0x00D895A4u)));
    if ((2 < ((uint8_t)rd8(((uint32_t)((param_2 + 0x3c9)))))))
    {
        wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(((uint32_t)(0))));
        return;
    }
    dVar2 = ((double)(rdf(0x00D895A4u)));
    wrf(((uint32_t)((param_2 + 0x40))), (float)(((float)(param_1))));
    if ((!(dVar2 > param_1)))
    {
        return;
    }
    wr32(((uint32_t)((param_2 + 0x40))), (uint32_t)(puVar1));
    return;
}
}

void Auto_0081BBCC(double param_1, double param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t pfVar1 = 0;
    pfVar1 = ((uint32_t)(((param_3 + 0x430) + param_4)));
    if ((((int32_t)rd32(((uint32_t)((param_3 + 0x41c))))) == 0))
    {
        return;
    }
    wrf(((uint32_t)((pfVar1) + (uint32_t)(1) * 4u)), (float)(((float)(param_2))));
    wr8(((uint32_t)((param_3 + 0x406))), (uint8_t)(((uint8_t)(1))));
    wrf(pfVar1, (float)(((float)(param_1))));
    wr8(((uint32_t)((param_3 + 0x407))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0081BDB8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t ppuVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t piVar10 = 0;
    int64_t lVar11 = 0;
    double dVar12 = 0;
    puVar1 = f_bits((float)(rdf(0x00D895A8u)));
    ppuVar8 = 0x00D8BD64u;
    dVar12 = ((double)(rdf(0x00D895A8u)));
    wr32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x3c) * 2u)))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))), (uint64_t)((((uint64_t)rd64(((uint32_t)((param_1) + (uint32_t)((0x1c) * 2u))))) | 0xc000000000000000ull)));
    wr32(((uint32_t)((param_1) + (uint32_t)((2) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x2e) * 2u)))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x2e) * 2u)), (uint16_t)(((uint16_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x22) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xdc) * 2u)))));
    wr16(param_1, (uint16_t)(((uint16_t)(1))));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))))) + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))))) + 8))))) | 0x4000)));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xf6) * 2u))), (uint32_t)(0xffffffffu));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xdc) * 2u))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xf2) * 2u))), (uint32_t)(((uint32_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x26) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x120) * 2u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x24) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x140) * 2u)))));
    puVar1 = ((uint32_t)(rd32(0x00D895B4u)));
    wr32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))))) + 8))), (uint32_t)((((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((6) * 2u))))) + 8))))) | 0x2000)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x160) * 2u))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x162) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x164) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x166) * 2u))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x14)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x168) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16a) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16c) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x16e) * 2u))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x2c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x170) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x176) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x172) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x174) * 2u))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x178) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x30)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x17e) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x17a) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x17c) * 2u))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x180) * 2u))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x182) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x184) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x186) * 2u))), (uint32_t)(uVar2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x14)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x188) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18a) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18c) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18e) * 2u))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x24)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x2c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((400) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x20)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x196) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x192) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x194) * 2u))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x30)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x19c) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x198) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x19e) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x19a) * 2u))), (uint32_t)(uVar3));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(8)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0xc)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a0) * 2u))), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a2) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a4) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a6) * 2u))), (uint32_t)(uVar4));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x14)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x18)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x1c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1a8) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1ac) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1ae) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1aa) * 2u))), (uint32_t)(uVar2));
    piVar10 = ((uint32_t)((param_1) + (uint32_t)((0x4e) * 2u)));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x28)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x2c)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x20)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1b2) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x24)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1b0) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1b6) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1b4) * 2u))), (uint32_t)(uVar2));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x30)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x34)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x38)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1be) * 2u))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x3c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1ba) * 2u))), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1b8) * 2u))), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1bc) * 2u))), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))), (uint32_t)(piVar10));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x200) * 2u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x5a) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d2) * 2u)))));
    wr32(piVar10, (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x1c0) * 2u)))))));
    iVar9 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((2) * 2u)))));
    iVar5 = ((int32_t)rd32(rd32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))))));
    iVar6 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((0x5a) * 2u)))));
    iVar7 = ((int32_t)rd32(piVar10));
    wr32(((uint32_t)((rd32(((uint32_t)((param_1) + (uint32_t)((0x12) * 2u))))) + (uint32_t)(3) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((param_1) + (uint32_t)((0x5a) * 2u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x56) * 2u))), (uint32_t)((iVar7 + 0x20)));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x5c) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d6) * 2u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x62) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1d4) * 2u)))));
    wr16(((uint32_t)((iVar9 + 0xe))), (uint16_t)(((uint16_t)(1))));
    wr16(((uint32_t)((iVar5 + 0x20))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((iVar5 + 4))), (uint16_t)(((uint16_t)(1))));
    wr16(((uint32_t)((iVar5 + 2))), (uint16_t)(((uint16_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x5e) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1e4) * 2u)))));
    wr16(((uint32_t)((iVar9 + 0x1a))), (uint16_t)(((uint16_t)(1))));
    wr16(((uint32_t)((iVar6 + 4))), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((iVar6 + 2))), (uint16_t)(((uint16_t)(1))));
    acall<uint64_t>(c_, 0x81C0A4u, &func_0081B870, (uint64_t)(uint32_t)(param_1));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x1d7) * 2u)), (uint16_t)(((uint16_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(param_1)) + 0x401)))))))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x1e4) * 2u))), (uint8_t)(((uint8_t)(4))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x14) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x76) * 2u)))));
    iVar9 = ((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((0x14) * 2u)))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x74) * 2u))), (uint8_t)(((uint8_t)(0))));
    lVar11 = ((int64_t)(10));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0xe9))), (uint8_t)(((uint8_t)(2))));
    wr16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1) + (uint32_t)((2) * 2u))))) + 0x10))), (uint16_t)(((uint16_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xa4) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1ef) * 2u)))));
    wr32(((uint32_t)((iVar9 + 0x60))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1eb) * 2u)))));
    iVar9 = 0;
    do
    {
        wr16(((uint32_t)(((((int32_t)(param_1)) + iVar9) + 0x3de))), (uint16_t)(((uint16_t)(0xffff))));
        lVar11 = (lVar11 + (-(1)));
        iVar9 = (iVar9 + 2);
    }
    while ((lVar11 != 0));
    puVar1 = rd32(((uint32_t)((ppuVar8) + (uint32_t)((-(0x9eb))) * 4u)));
    wrf(((uint32_t)((param_1) + (uint32_t)((0x76) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xae) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xb6) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xb4) * 2u))), (float)(((float)(dVar12))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xaa) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x1f9) * 2u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x18) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xbe) * 2u)))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0xd6) * 2u)), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_1) + (uint32_t)(0xd6) * 2u)))) | 0xc00)))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x1e) * 2u))), (uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd8) * 2u)))));
    wr16(((uint32_t)((param_1) + (uint32_t)(4) * 2u)), (uint16_t)(((uint16_t)(0))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x1fa) * 2u)), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xb2) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xc0) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xbe) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((200) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0xc6) * 2u))), (float)(((float)(dVar12))));
    wr16(((uint32_t)((param_1) + (uint32_t)(5) * 2u)), (uint16_t)(((uint16_t)(0))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0x7e) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0x7a) * 2u))), (float)(((float)(dVar12))));
    wrf(((uint32_t)((param_1) + (uint32_t)((0x78) * 2u))), (float)(((float)(dVar12))));
    wr16(((uint32_t)((param_1) + (uint32_t)(0x38) * 2u)), (uint16_t)(((uint16_t)(1))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x204) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x84) * 2u))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)((8) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xc) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0xe) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x10) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x206) * 2u))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x80) * 2u))), (uint32_t)(puVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)((0x82) * 2u))), (uint32_t)(puVar1));
    return;
}
}

void Auto_0081C8D0(int32_t param_1, int32_t param_2, uint8_t param_3, uint8_t param_4, uint8_t param_5, uint8_t param_6)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(((param_1 + 0x430) + param_2)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x41c))))) == 0))
    {
        return;
    }
    wr8(((uint32_t)((puVar1) + (uint32_t)(3) * 1u)), (uint8_t)(param_6));
    wr8(puVar1, (uint8_t)(param_3));
    wr8(((uint32_t)((puVar1) + (uint32_t)(1) * 1u)), (uint8_t)(param_4));
    wr8(((uint32_t)((puVar1) + (uint32_t)(2) * 1u)), (uint8_t)(param_5));
    wr8(((uint32_t)((param_1 + 0x406))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x407))), (uint8_t)(((uint8_t)(1))));
    return;
}
}

void Auto_0081CC74(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xE0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    double dVar3 = 0;
    double dVar4 = 0;
    double dVar5 = 0;
    double dVar6 = 0;
    double dVar7 = 0;
    double dVar8 = 0;
    double dVar9 = 0;
    double dVar10 = 0;
    double dVar11 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x408))))) != 0))
    {
        acall<uint64_t>(c_, 0x81CCDCu, &func_0081BB98, (int64_t)(int32_t)(param_1), (uint64_t)(uint8_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x402)))))), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x6Cu)), (uint64_t)(uint32_t)((sp_ - 0x68u)));
    }
    dVar6 = ((double)(rdf((sp_ - 0x70u))));
    dVar7 = ((double)(rdf((sp_ - 0x6Cu))));
    dVar9 = ((double)(rdf(((uint32_t)(((sp_ - 0x68u)) + (uint32_t)(0) * 4u)))));
    dVar8 = dVar7;
    dVar10 = dVar9;
    dVar11 = dVar6;
    if ((1 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x40c)))))))
    {
        uVar2 = ((uint32_t)(1));
        do
        {
            if ((uVar2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x408)))))))
            {
                acall<uint64_t>(c_, 0x81CD54u, &func_0081BB98, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uVar2 * ((uint8_t)rd8(((uint32_t)((param_1 + 0x401)))))) + ((uint32_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x402))))))))), (uint64_t)(uint32_t)((sp_ - 0x70u)), (uint64_t)(uint32_t)((sp_ - 0x6Cu)), (uint64_t)(uint32_t)((sp_ - 0x68u)));
            }
            dVar5 = ((double)(rdf((sp_ - 0x6Cu))));
            dVar4 = ((double)(rdf((sp_ - 0x70u))));
            dVar3 = ((double)(rdf(((uint32_t)(((sp_ - 0x68u)) + (uint32_t)(0) * 4u)))));
            if ((dVar4 < dVar11))
            {
                dVar11 = dVar4;
            }
            if ((dVar5 < dVar8))
            {
                dVar8 = dVar5;
            }
            if ((dVar3 < dVar9))
            {
                dVar9 = dVar3;
            }
            if ((dVar6 < dVar4))
            {
                dVar6 = dVar4;
            }
            if ((dVar7 < dVar5))
            {
                dVar7 = dVar5;
            }
            if ((dVar10 < dVar3))
            {
                dVar10 = dVar3;
            }
            uVar2 = (uVar2 + 1);
        }
        while ((uVar2 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x40c)))))));
    }
    iVar1 = ((int32_t)rd32(rd32(((uint32_t)((param_1 + 0x24))))));
    wrf(((uint32_t)((iVar1 + 0x1c))), (float)(((float)(dVar10))));
    wrf(((uint32_t)((iVar1 + 8))), (float)(((float)(dVar11))));
    wrf(((uint32_t)((iVar1 + 0xc))), (float)(((float)(dVar8))));
    wrf(((uint32_t)((iVar1 + 0x10))), (float)(((float)(dVar9))));
    wrf(((uint32_t)((iVar1 + 0x14))), (float)(((float)(dVar6))));
    wrf(((uint32_t)((iVar1 + 0x18))), (float)(((float)(dVar7))));
    return;
}
}


void Auto_0081EA20(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x40)))));
    iVar2 = ((int32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x3c))))) + 0x54)))));
    wr16(((uint32_t)((iVar1 + 0xc))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 2))))))) * 0x40) + iVar2) + 0x3c)))))));
    wr16(((uint32_t)((iVar1 + 0xe))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 4))))))) * 0x40) + iVar2) + 0x3c)))))));
    wr16(((uint32_t)((iVar1 + 0x10))), (uint16_t)(((uint16_t)rd16(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar1 + 6))))))) * 0x40) + iVar2) + 0x3c)))))));
    return;
}
}

void Auto_0081EA78(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    uint8_t bVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t puVar8 = 0;
    uint32_t uVar9 = 0;
    uint32_t uVar10 = 0;
    uint32_t puVar11 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0xe)))));
    if ((uVar1 != 0))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        puVar8 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x2c))))))));
        uVar9 = ((uint32_t)(0));
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        uVar10 = ((uint32_t)(0));
        do
        {
            iVar7 = ((int32_t)((uVar10 * 0x18)));
            uVar9 = (uVar9 + 1);
            puVar11 = ((uint32_t)((iVar7 + iVar4)));
            uVar2 = ((uint16_t)rd16(puVar8));
            uVar10 = (uVar9 & 0xffff);
            wr32(((uint32_t)((iVar7 + iVar3))), (uint32_t)(puVar8));
            puVar5 = ((uint32_t)(((uint32_t)rd32(puVar11))));
            puVar8 = ((uint32_t)((((int32_t)(puVar8)) + (uVar2 & 0x3fe))));
            wr32(((uint32_t)((puVar11) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((puVar5) + (uint32_t)((0x10) * 2u)))))));
            bVar6 = ((uint8_t)((((uint16_t)rd16(puVar5)) >> 8)));
            wr32(((uint32_t)((puVar11) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(((uint32_t)((((uint32_t)((puVar5) + (uint32_t)((((uint16_t)rd16(((uint32_t)((puVar5) + (uint32_t)(2) * 2u))))) * 2u)))) + (uint32_t)((0x10) * 2u)))))));
            wr8(((uint32_t)((((int32_t)(puVar11)) + 6))), (uint8_t)(((uint8_t)((bVar6 >> 7)))));
            wr8(((uint32_t)((((int32_t)(puVar11)) + 7))), (uint8_t)(((uint8_t)(((bVar6 >> 6) & 1)))));
            wr8(((uint32_t)((puVar11) + (uint32_t)((2) * 4u))), (uint8_t)(((uint8_t)(((bVar6 >> 5) & 1)))));
            wr8(((uint32_t)((((int32_t)(puVar11)) + 9))), (uint8_t)(((uint8_t)(((bVar6 >> 4) & 1)))));
        }
        while ((uVar10 < uVar1));
    }
    return;
}
}

void Auto_0081EBA0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t uVar6 = 0;
    uint32_t piVar7 = 0;
    uint32_t piVar8 = 0;
    uint32_t uVar9 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 4)))));
    if ((uVar1 != 0))
    {
        iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        param_2 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x30))))));
        uVar9 = ((uint32_t)(0));
        iVar4 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        uVar6 = ((uint32_t)(0));
        do
        {
            uVar9 = (uVar9 + 1);
            piVar7 = ((uint32_t)(((uVar6 * 0xc) + iVar3)));
            piVar8 = ((uint32_t)(((uVar6 * 0xc) + iVar4)));
            uVar2 = ((uint16_t)rd16(((uint32_t)((param_2 + 2)))));
            uVar6 = (uVar9 & 0xffff);
            wr32(piVar7, (uint32_t)(param_2));
            iVar5 = ((int32_t)rd32(piVar8));
            wr32(((uint32_t)((piVar8) + (uint32_t)(2) * 4u)), (uint32_t)((iVar5 + 0x10)));
            wr32(((uint32_t)((piVar8) + (uint32_t)(1) * 4u)), (uint32_t)(((int32_t)(((iVar5 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar5 + 2))))))) * 4)) + 0xc)))));
            param_2 = ((((uVar2 + 1) * 2) & 0x3fffc) + ((int32_t)rd32(((uint32_t)((piVar7) + (uint32_t)(1) * 4u)))));
        }
        while ((uVar6 < uVar1));
    }
    return;
}
}

void Auto_0081EE60(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    uint16_t uVar3 = 0;
    int64_t lVar4 = 0;
    int64_t lVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    uint32_t piVar8 = 0;
    int32_t iVar9 = 0;
    uint32_t puVar10 = 0;
    uint64_t uVar11 = 0;
    int32_t iVar12 = 0;
    uint32_t puVar13 = 0;
    uint32_t uVar14 = 0;
    uint64_t uVar15 = 0;
    uint32_t uVar16 = 0;
    int32_t iVar17 = 0;
    int32_t iVar18 = 0;
    iVar12 = ((int32_t)rd32(((uint32_t)((param_2 + 0x14)))));
    iVar17 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x10))))));
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(iVar17));
    iVar12 = (param_2 + iVar12);
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(param_2));
    iVar18 = ((int32_t)((iVar12 + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 4))))))) * 0xc0))));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(iVar12));
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 2)))));
    uVar2 = ((uint16_t)rd16(((uint32_t)((iVar17 + 0x18)))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(iVar18));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)((iVar18 + (((uint32_t)(uVar1)) * 0x40))));
    if ((uVar2 != 0))
    {
        iVar18 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x1c))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 200)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            lVar4 = ((int64_t)((uVar15 << 2)));
            lVar5 = ((int64_t)((uVar15 << 4)));
            uVar11 = (uVar11 + 1);
            uVar15 = (uVar11 & 0xffff);
            wr32(((uint32_t)(((((int32_t)(lVar4)) + ((int32_t)(lVar5))) + iVar12))), (uint32_t)(iVar18));
            iVar18 = (iVar18 + 6);
        }
        while ((uVar15 < uVar2));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 6)))));
    if ((uVar1 != 0))
    {
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x100)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            uVar11 = (uVar11 + 1);
            iVar9 = ((int32_t)((uVar15 << 2)));
            lVar4 = ((int64_t)((uVar15 << 4)));
            iVar7 = ((iVar9 + ((int32_t)((uVar15 << 6)))) + iVar12);
            iVar18 = ((int32_t)rd32(((uint32_t)((param_1 + 0xd4)))));
            iVar6 = ((int32_t)(uVar15));
            uVar15 = (uVar11 & 0xffff);
            wr32(((uint32_t)((iVar7 + 0x38))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xd0))))) + (iVar6 * 0x160))));
            wr32(((uint32_t)((iVar7 + 0x40))), (uint32_t)(((iVar18 + iVar9) + ((int32_t)(lVar4)))));
        }
        while ((uVar15 < uVar1));
    }
    if ((((int16_t)rd16(((uint32_t)((iVar17 + 8))))) != 0))
    {
        puVar10 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x24))))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            lVar4 = ((int64_t)((uVar15 << 6)));
            lVar5 = ((int64_t)((uVar15 << 4)));
            uVar11 = (uVar11 + 1);
            uVar15 = (uVar11 & 0xffff);
            uVar3 = ((uint16_t)rd16(puVar10));
            puVar10 = ((uint32_t)((puVar10) + (uint32_t)((0x28) * 2u)));
            wr16(((uint32_t)(((((int32_t)(lVar5)) + ((int32_t)(lVar4))) + iVar12))), (uint16_t)(uVar3));
        }
        while ((uVar15 < ((uint16_t)rd16(((uint32_t)((iVar17 + 8)))))));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 0x1a)))));
    if ((uVar1 != 0))
    {
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0xcc)))));
        iVar18 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x28))))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            lVar4 = ((int64_t)((uVar15 << 6)));
            lVar5 = ((int64_t)((uVar15 << 3)));
            uVar11 = (uVar11 + 1);
            uVar15 = (uVar11 & 0xffff);
            uVar2 = ((uint16_t)rd16(((uint32_t)((iVar18 + 2)))));
            wr32(((uint32_t)(((((int32_t)(lVar4)) - ((int32_t)(lVar5))) + iVar12))), (uint32_t)(iVar18));
            iVar18 = ((int32_t)(((iVar18 + (((uint32_t)(uVar2)) * 2)) + 4)));
        }
        while ((uVar15 < uVar1));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 0xe)))));
    if ((uVar1 != 0))
    {
        puVar13 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x2c))))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x28)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            lVar4 = ((int64_t)((uVar15 << 5)));
            lVar5 = ((int64_t)((uVar15 << 3)));
            uVar11 = (uVar11 + 1);
            uVar15 = (uVar11 & 0xffff);
            uVar2 = ((uint16_t)rd16(puVar13));
            wr32(((uint32_t)(((((int32_t)(lVar4)) - ((int32_t)(lVar5))) + iVar12))), (uint32_t)(puVar13));
            puVar13 = ((uint32_t)((((int32_t)(puVar13)) + (uVar2 & 0x3fe))));
        }
        while ((uVar15 < uVar1));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 4)))));
    if ((uVar1 != 0))
    {
        iVar18 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x30))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            uVar11 = (uVar11 + 1);
            piVar8 = ((uint32_t)(((((int32_t)((uVar15 << 4))) - ((int32_t)((uVar15 << 2)))) + iVar12)));
            uVar15 = (uVar11 & 0xffff);
            uVar2 = ((uint16_t)rd16(((uint32_t)((iVar18 + 2)))));
            wr32(piVar8, (uint32_t)(iVar18));
            iVar18 = ((((uVar2 + 1) * 2) & 0x3fffc) + ((int32_t)rd32(((uint32_t)((piVar8) + (uint32_t)(1) * 4u)))));
        }
        while ((uVar15 < uVar1));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 0x12)))));
    if ((uVar1 != 0))
    {
        iVar18 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x44))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x30)))));
        uVar11 = ((uint64_t)(0));
        uVar15 = ((uint64_t)(0));
        do
        {
            lVar4 = ((int64_t)((uVar15 << 5)));
            lVar5 = ((int64_t)((uVar15 << 3)));
            uVar11 = (uVar11 + 1);
            uVar15 = (uVar11 & 0xffff);
            wr32(((uint32_t)(((((int32_t)(lVar5)) + ((int32_t)(lVar4))) + iVar12))), (uint32_t)(iVar18));
            iVar18 = (iVar18 + 0x28);
        }
        while ((uVar15 < uVar1));
    }
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar17 + 0x10)))));
    if ((uVar1 != 0))
    {
        param_2 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x3c))))));
        iVar12 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
        uVar14 = ((uint32_t)(0));
        uVar16 = ((uint32_t)(0));
        do
        {
            uVar14 = (uVar14 + 1);
            iVar18 = ((int32_t)(((uVar16 * 0x68) + iVar12)));
            uVar16 = (uVar14 & 0xffff);
            wr32(((uint32_t)((iVar18 + 0x5c))), (uint32_t)(param_2));
            wr32(((uint32_t)((iVar18 + 0x60))), (uint32_t)((param_2 + 0x14)));
            param_2 = (param_2 + 0x7c);
        }
        while ((uVar16 < uVar1));
    }
    return;
}
}

void Auto_0081F1C0(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint16_t uVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    uint32_t piVar6 = 0;
    int32_t iVar7 = 0;
    uint64_t uVar8 = 0;
    uint64_t uVar9 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x90))))) != param_2))
    {
        wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(param_2));
        uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x1a)))));
        if ((uVar1 != 0))
        {
            iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0xcc)))));
            uVar8 = ((uint64_t)(0));
            iVar4 = ((int32_t)rd32(((uint32_t)((param_2 + 0x18)))));
            iVar5 = ((int32_t)rd32(((uint32_t)((param_2 + 0x1c)))));
            uVar9 = ((uint64_t)(0));
            do
            {
                iVar7 = (((int32_t)(uVar9)) * 0x38);
                piVar6 = ((uint32_t)((iVar7 + iVar3)));
                uVar8 = (uVar8 + 1);
                wr32(((uint32_t)(((iVar7 + iVar3) + 4))), (uint32_t)(((param_2 + iVar4) + (((int32_t)((uVar9 << 5))) - ((int32_t)((uVar9 << 2)))))));
                uVar9 = (uVar8 & 0xffff);
                uVar2 = ((uint16_t)rd16(((uint32_t)(((int32_t)rd32(((uint32_t)((piVar6) + (uint32_t)(1) * 4u))))))));
                wr32(((uint32_t)((piVar6) + (uint32_t)(4) * 4u)), (uint32_t)((((int32_t)rd32(piVar6)) + 4)));
                wr32(((uint32_t)((piVar6) + (uint32_t)(2) * 4u)), (uint32_t)((((int32_t)rd32(((uint32_t)((((((uint32_t)(uVar2)) * 4) + iVar5) + param_2))))) + param_2)));
            }
            while ((uVar9 < uVar1));
        }
    }
    return;
}
}

void Auto_0081F288(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x81F2A4u, &func_00824240, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x70)))))));
    acall<uint64_t>(c_, 0x0u, &func_0081EE4C, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_0081F5C8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t puVar5 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0xc))))) != 0))
    {
        uVar4 = ((uint32_t)(0));
        uVar1 = ((uint32_t)(0));
        puVar5 = ((uint32_t)((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x38))))))));
        do
        {
            uVar4 = (uVar4 + 1);
            iVar3 = ((int32_t)((uVar1 * 0xb8)));
            iVar2 = (iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))));
            wr16(((uint32_t)((iVar2 + 0xac))), (uint16_t)(((uint16_t)rd16(puVar5))));
            wr32(((uint32_t)((iVar2 + 0xb4))), (uint32_t)((param_1 + 4)));
            wr32(((uint32_t)((iVar2 + 0xac))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + 0xac))))) & 0xffffff7fu) | ((uint32_t)((((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((puVar5) + (uint32_t)((1) * 2u))))))))) >> 0x3f) << 7))))));
            iVar2 = (iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x24))))));
            wr32(((uint32_t)((iVar2 + 0xac))), (uint32_t)(((((uint32_t)rd32(((uint32_t)((iVar2 + 0xac))))) & 0xffffffbfu) | ((uint32_t)((((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((((int32_t)(puVar5)) + 3))))))))) >> 0x3f) << 6))))));
            acall<uint64_t>(c_, 0x81F6B0u, &func_008B1488, (int64_t)(int32_t)(((iVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0x24)))))) + 0x24)), (uint64_t)(uint32_t)(((uint32_t)((puVar5) + (uint32_t)((2) * 2u)))), (int64_t)(int32_t)(0x88));
            uVar1 = (uVar4 & 0xffff);
            puVar5 = ((uint32_t)((puVar5) + (uint32_t)((0x46) * 2u)));
        }
        while ((uVar1 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0xc)))))));
    }
    return;
}
}

void Auto_0081F6EC(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t puVar4 = 0;
    uint32_t uVar5 = 0;
    uint32_t puVar6 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10))))) != 0))
    {
        puVar6 = ((uint32_t)(((param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x3c)))))) + 0x1c)));
        uVar5 = ((uint32_t)(0));
        uVar3 = ((uint32_t)(0));
        do
        {
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
            puVar4 = ((uint32_t)((puVar6) + (uint32_t)((1) * 4u)));
            uVar5 = (uVar5 + 1);
            uVar2 = ((uint32_t)rd32(puVar6));
            puVar6 = ((uint32_t)((puVar6) + (uint32_t)((0x1f) * 4u)));
            wr32(((uint32_t)((((uVar3 * 0x68) + ((int32_t)rd32(((uint32_t)((param_1 + 0x2c)))))) + 100))), (uint32_t)(uVar2));
            acall<uint64_t>(c_, 0x81F774u, &func_008B1488, (uint64_t)(uint32_t)(((uVar3 * 0x68) + iVar1)), (uint64_t)(uint32_t)(puVar4), (int64_t)(int32_t)(0x5c));
            uVar3 = (uVar5 & 0xffff);
        }
        while ((uVar3 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x10)))))));
    }
    return;
}
}

void Auto_0081F938(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    int32_t iVar3 = 0;
    if ((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 8))))) != 0))
    {
        uVar2 = ((uint32_t)(0));
        uVar1 = ((uint32_t)(0));
        iVar3 = (param_2 + ((int32_t)rd32(((uint32_t)((param_2 + 0x24))))));
        do
        {
            uVar2 = (uVar2 + 1);
            acall<uint64_t>(c_, 0x81F9ACu, &func_008B1488, (uint64_t)(uint32_t)(((uVar1 * 0x50) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1c))))))), (int64_t)(int32_t)(iVar3), (int64_t)(int32_t)(0x50));
            uVar1 = (uVar2 & 0xffff);
            iVar3 = (iVar3 + 0x50);
        }
        while ((uVar1 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 8)))))));
    }
    return;
}
}

void Auto_0081FCC4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x18)))));
    if (((uVar1 == 0) || (acall<uint64_t>(c_, 0x81FD24u, &func_008C0258, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 200)))))), (int64_t)(int32_t)(0), (uint64_t)(uint64_t)((((uint64_t)(uVar1)) * 0x14))), (((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x18))))) == 0))))
    {
        return;
    }
    uVar3 = ((uint32_t)(0));
    uVar4 = ((uint32_t)(0));
    do
    {
        uVar3 = (uVar3 + 1);
        iVar2 = ((int32_t)(((uVar4 * 0x14) + ((int32_t)rd32(((uint32_t)((param_1 + 200))))))));
        uVar4 = (uVar3 & 0xffff);
        wr32(((uint32_t)((iVar2 + 0x10))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 4))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((iVar2 + 0xc))), (uint32_t)(((uint32_t)(0))));
    }
    while ((uVar4 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x18)))))));
    return;
}
}

void Auto_00821358(int32_t param_1, int64_t param_2, int64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr16(((uint32_t)((param_1 + 0x16))), (uint16_t)(((int16_t)(param_2))));
    wr16(((uint32_t)((param_1 + 0x18))), (uint16_t)(((int16_t)(param_3))));
    wrf(((uint32_t)((param_1 + 0x20))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_1 + 0x24))), (float)(((float)(param_3))));
    return;
}
}

int32_t Auto_008215A4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x10))))) == '\0'))
    {
        return 0;
    }
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x821664u, &func_00821448, (int64_t)(int32_t)(param_1));
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
        if ((iVar1 == 0))
        {
            return 0;
        }
    }
    iVar5 = 0;
    iVar4 = 0;
    while (1)
    {
        iVar3 = acall<int32_t>(c_, 0x821618u, &func_00821548, (int64_t)(int32_t)(iVar1));
        iVar2 = iVar3;
        if ((iVar5 != 0))
        {
            wr32(((uint32_t)((iVar5 + 0xc0))), (uint32_t)(iVar3));
            iVar2 = iVar4;
        }
        if ((iVar3 == 0))
        {
            break;
        }
        wr32(((uint32_t)((iVar3 + 0xc0))), (uint32_t)(((uint32_t)(0))));
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc0)))));
        iVar5 = iVar3;
        iVar4 = iVar2;
        if ((iVar1 == 0))
        {
            return iVar2;
        }
    }
    return iVar2;
}
}

void Auto_00821724(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x82173Cu, &func_00821694);
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x821744u, &func_008242D8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))))))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(uVar1));
    return;
}
}

void Auto_008217FC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x118))))) != 0))
    {
        acall<uint64_t>(c_, 0x821824u, &func_00824240, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x114)))))));
        wr32(((uint32_t)((param_1 + 0x118))), (uint32_t)(((uint32_t)(0))));
    }
    return;
}
}

void Auto_00821844(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint64_t uStack00000010 = 0;
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x10))))) != '\0'))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
        if ((iVar1 == 0))
        {
            acall<uint64_t>(c_, 0x8218A8u, &func_00821448);
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
            if ((iVar1 == 0))
            {
                return;
            }
        }
        do
        {
            acall<uint64_t>(c_, 0x821880u, &func_008217FC, (int64_t)(int32_t)(iVar1));
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xc0)))));
        }
        while ((iVar1 != 0));
    }
    return;
}
}

uint32_t Auto_008220E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x140u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    uint64_t uVar3 = 0;
    uint32_t ppuVar4 = 0;
    uint32_t uVar5 = 0;
    int64_t lVar6 = 0;
    double dVar7 = 0;
    ppuVar4 = 0x00D8BD64u;
    iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
    uVar5 = ((uint32_t)(0));
    if (((iVar1 != 0) && (iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 0xb4))))), (iVar2 != 0))))
    {
        uVar3 = ((uint64_t)(((int16_t)rd16(((uint32_t)((iVar1 + 0xac)))))));
        lVar6 = ((int64_t)(((uVar3 & 0x3ffffff) * 0x40)));
        if ((((((uint32_t)rd32(((uint32_t)((((((int32_t)(((uVar3 & 0xffffffffu) << 2))) + ((int32_t)(((uVar3 & 0xffffffffu) << 5)))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0xc)))))) + 8))))) & 0x200) != 0) || ((((uint32_t)rd32(((uint32_t)((iVar1 + 0xac))))) & 4) != 0)))
        {
            iVar1 = (((int32_t)(lVar6)) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x4c))))));
            acall<uint64_t>(c_, 0x8221ACu, &func_008086C0, (double)(((double)(rdf(((uint32_t)((iVar1 + 0x30))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x34))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x38))))))), (uint64_t)(uint32_t)((sp_ - 0xD0u)));
            dVar7 = ((double)(bits_f(rd32(((uint32_t)((ppuVar4) + (uint32_t)((-(0x9d4))) * 4u))))));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
            acall<uint64_t>(c_, 0x8221D8u, &func_00808D30, (double)(((double)(rdf(((uint32_t)((iVar1 + 0x30))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x34))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x38))))))), (double)(dVar7), (uint64_t)(uint32_t)((sp_ - 0xB4u)));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
            acall<uint64_t>(c_, 0x822200u, &func_00808D30, (double)(((double)(rdf(((uint32_t)((iVar1 + 0x24))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x28))))))), (double)(((double)(rdf(((uint32_t)((iVar1 + 0x2c))))))), (double)(dVar7), (uint64_t)(uint32_t)((sp_ - 0xC4u)));
            acall<uint64_t>(c_, 0x822220u, &func_0080C9EC, (uint64_t)(uint32_t)((sp_ - 0x84u)), (uint64_t)(uint64_t)(((lVar6 + ((uint64_t)(((uint32_t)rd32(((uint32_t)((iVar2 + 0x4c)))))))) & 0xffffffffu)));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
            acall<uint32_t>(c_, 0x822244u, &func_0080C834, (uint64_t)(uint32_t)((sp_ - 0x94u)), (uint64_t)(uint32_t)((sp_ - 0xB4u)), (uint64_t)(uint32_t)((sp_ - 0x84u)));
            acall<uint64_t>(c_, 0x822254u, &func_0080C21C, (int64_t)(int32_t)((iVar1 + 0xc)), (uint64_t)(uint32_t)((sp_ - 0x94u)));
            iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 0xdc)))));
            acall<uint32_t>(c_, 0x822278u, &func_0080C834, (uint64_t)(uint32_t)((sp_ - 0xA4u)), (uint64_t)(uint32_t)((sp_ - 0xC4u)), (uint64_t)(uint32_t)((sp_ - 0x84u)));
            acall<uint64_t>(c_, 0x822288u, &func_0080C21C, (int64_t)(int32_t)((iVar1 + 0x18)), (uint64_t)(uint32_t)((sp_ - 0xA4u)));
            acall<uint64_t>(c_, 0x8222A0u, &func_008087E4, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xdc))))) + 0x18)), (uint64_t)(uint32_t)((sp_ - 0xD0u)));
            acall<uint64_t>(c_, 0x8222B0u, &func_0080878C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))))), (uint64_t)(uint32_t)((sp_ - 0xD0u)));
            acall<uint64_t>(c_, 0x8222BCu, &func_00815378, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0xdc)))))));
            uVar5 = ((uint32_t)(1));
        }
    }
    return uVar5;
}
}

void Auto_008223F0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int16_t sVar1 = 0;
    uint32_t piVar2 = 0;
    sVar1 = ((int16_t)(0));
    piVar2 = ((uint32_t)((param_1 + 0xf0)));
    do
    {
        sVar1 = ((int16_t)((sVar1 + 1)));
        if ((((int32_t)rd32(piVar2)) != 0))
        {
            acall<uint64_t>(c_, 0x822458u, &func_008244E0, (uint64_t)(uint32_t)(((int32_t)rd32(piVar2))));
            wr32(piVar2, (uint32_t)(0));
        }
        piVar2 = ((uint32_t)((piVar2) + (uint32_t)((1) * 4u)));
    }
    while ((sVar1 != 4));
    return;
}
}

void Auto_008224CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8224F4u, &func_00822464, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x8224FCu, &func_008244E0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 200)))))));
    acall<uint64_t>(c_, 0x82250Cu, &func_0082F520, (uint64_t)(uint32_t)((param_1 + 0x3c)), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x0u, &func_008223F0, (int64_t)(int32_t)(param_1));
    return;
}
}

uint16_t Auto_0082386C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint16_t)(0));
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) != 0))
    {
        uVar1 = ((uint16_t)(0));
        uVar3 = ((uint32_t)(0));
        do
        {
            puVar2 = ((uint32_t)(((uVar3 + ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))))) + param_2)));
            uVar3 = (uVar3 + 2);
            uVar1 = ((uint16_t)((uVar1 ^ ((uint16_t)rd16(puVar2)))));
        }
        while ((uVar3 < ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    }
    return uVar1;
}
}

void Auto_00827704(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    if ((((int16_t)rd16(((uint32_t)((param_1 + 4))))) != 0))
    {
        uVar2 = ((uint32_t)(0));
        uVar1 = ((uint32_t)(0));
        do
        {
            uVar2 = (uVar2 + 1);
            acall<uint64_t>(c_, 0x827780u, &func_00827204, (uint64_t)(uint32_t)(((uVar1 * 0x24) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))), (uint64_t)(uint32_t)(((uVar1 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c))))))), (uint64_t)(uint32_t)(((uVar1 * 0x40) + ((int32_t)rd32(((uint32_t)((param_1 + 0x48))))))), (uint64_t)(uint32_t)(((uVar1 * 0xc0) + ((int32_t)rd32(((uint32_t)((param_1 + 0x9c))))))));
            uVar1 = (uVar2 & 0xffff);
        }
        while ((uVar1 < ((uint16_t)rd16(((uint32_t)((param_1 + 4)))))));
    }
    return;
}
}

void Auto_00827C70(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint64_t uStack00000010 = 0;
    if ((((int32_t)rd32(param_1)) == 0))
    {
        wr32(param_3, (uint32_t)(((uint32_t)(0))));
        wr32(param_2, (uint32_t)(((uint32_t)(0))));
    }
    else
    {
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x827CACu, &func_008242D8, (int64_t)(int32_t)(((int32_t)rd32(param_1))))));
        uVar2 = ((uint32_t)(acall<int32_t>(c_, 0x827CBCu, &func_008277A8, (uint64_t)(uint32_t)(uVar1))));
        wr32(param_2, (uint32_t)(uVar2));
        uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x827CC8u, &func_00827800, (uint64_t)(uint32_t)(uVar1))));
        wr32(param_3, (uint32_t)(uVar1));
        acall<uint64_t>(c_, 0x827CD4u, &func_00824240, (int64_t)(int32_t)(((int32_t)rd32(param_1))));
    }
    return;
}
}

void Auto_00828750(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t ppuVar3 = 0;
    ppuVar3 = 0x00D8BD64u;
    wr32(((uint32_t)((param_2 + 0x104))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    wr32(((uint32_t)((param_2 + 0x100))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x828780u, &func_008286E8);
    acall<uint64_t>(c_, 0x828794u, &func_008286E8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x38))))) + 0x40)));
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x38)))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x9a3))) * 4u)));
    wr32(((uint32_t)((iVar2 + 0x118))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x10c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x114))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 300))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x128))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x124))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x120))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x13c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x138))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x134))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x130))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x110))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x108))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x148))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x144))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x140))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x150))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x158))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x154))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar2 + 0x14c))), (uint32_t)(puVar1));
    wr32(((uint32_t)((iVar2 + 0x15c))), (uint32_t)(puVar1));
    return;
}
}

double Auto_00829154(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    fVar1 = (((rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u))) * rdf(((uint32_t)((param_2) + (uint32_t)(2) * 4u)))) + (rdf(param_2) * rdf(param_2))) + (rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u))) * rdf(((uint32_t)((param_2) + (uint32_t)(1) * 4u)))));
    if ((fVar1 < rdf(0x00D896DCu)))
    {
        return ((double)(rdf(0x00D896ECu)));
    }
    return ((double)(SQRT(fVar1)));
}
}

void Auto_0082C2FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0082C20C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0082C30C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0082C20C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

uint32_t Auto_0082C44C(int32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((uint32_t)rd32(((uint32_t)(((param_3 * 4) + ((int32_t)rd32(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x20)))))) + 8))))))))));
}
}

void Auto_0082C480(int32_t param_1, int32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))) + 8)))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar2 + 0x24)))));
    wr32(param_3, (uint32_t)(((uint32_t)(((uint16_t)rd16(((uint32_t)((iVar2 + 0x22)))))))));
    wr32(param_4, (uint32_t)(((uint32_t)(uVar1))));
    return;
}
}

void Auto_0082C54C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int8_t cVar4 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((((param_2 * 0x10) + ((int32_t)rd32(((uint32_t)((param_1 + 0x14)))))) + 8)))));
    cVar4 = ((int8_t)((((int8_t)rd8(((uint32_t)((iVar1 + 0x1d))))) + (-(1)))));
    wr8(((uint32_t)((iVar1 + 0x1d))), (uint8_t)(cVar4));
    if (('\0' < cVar4))
    {
        return;
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0xc)))));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0xc))), (uint32_t)(iVar1));
    }
    else
    {
        do
        {
            iVar3 = iVar2;
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 8)))));
        }
        while ((iVar2 != 0));
        wr32(((uint32_t)((iVar3 + 8))), (uint32_t)(iVar1));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar1 + 4)))));
    if ((iVar2 != 0))
    {
        wr32(((uint32_t)((iVar2 + 8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 8)))))));
    }
    iVar3 = ((int32_t)rd32(((uint32_t)((iVar1 + 8)))));
    if ((iVar3 != 0))
    {
        wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(iVar2));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 4))))) == iVar1))
    {
        wr32(((uint32_t)((param_1 + 4))), (uint32_t)(iVar3));
    }
    wr32(((uint32_t)((iVar1 + 8))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((iVar1 + 4))), (uint32_t)(((uint32_t)(0))));
    return;
}
}


uint32_t Auto_0082D1A8(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    int32_t iVar2 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 4))));
    while (1)
    {
        if ((puVar1 == ((uint32_t)(0x0))))
        {
            return ((uint32_t)(0));
        }
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x82D1ECu, &func_008BBEA8, (uint64_t)(uint32_t)(param_2), (int64_t)(int32_t)((((int32_t)(puVar1)) + 0x26)))));
        if ((iVar2 == 0))
        {
            break;
        }
        puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(2) * 4u))))));
    }
    return ((uint32_t)rd32(puVar1));
}
}

uint64_t Auto_0082D430(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_2 + 0x18))))) + 0x1b))))) == '\0'))
    {
        wr8(((uint32_t)((param_2 + 0x1e))), (uint8_t)(((uint8_t)(0))));
    }
    else
    {
        wr8(((uint32_t)((param_2 + 0x1e))), (uint8_t)(((uint8_t)(1))));
    }
    wr8(((uint32_t)((param_2 + 0x1f))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((param_2 + 0x1d))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_2 + 0x1c))), (uint8_t)(((uint8_t)(1))));
    acall<uint64_t>(c_, 0x82D484u, &func_0082D2A0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_3), (uint64_t)(uint32_t)((param_2 + 0x26)));
    return ((uint64_t)(1));
}
}

uint32_t Auto_0082DD14(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uVar1 = 0;
    uint32_t puVar2 = 0;
    uint16_t uVar3 = 0;
    uVar1 = ((uint64_t)(acall<uint32_t>(c_, 0x82DD50u, &func_00823CE8, (int64_t)(int32_t)(0x50))));
    acall<uint64_t>(c_, 0x82DD64u, &func_00824424, (uint64_t)(uint64_t)(uVar1), (int64_t)(int32_t)(0));
    puVar2 = ((uint32_t)(acall<int32_t>(c_, 0x82DD70u, &func_008242D8, (uint64_t)(uint64_t)(uVar1))));
    wr32(puVar2, (uint32_t)(((uint32_t)(((int32_t)(uVar1))))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(param_4));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(param_2));
    uVar3 = acall<uint16_t>(c_, 0x82DD90u, &func_0082C894, (uint64_t)(uint32_t)(param_1));
    wr16(((uint32_t)((puVar2) + (uint32_t)((8) * 4u))), (uint16_t)(uVar3));
    if ((param_3 == 0))
    {
        wr32(((uint32_t)((puVar2) + (uint32_t)(3) * 4u)), (uint32_t)(0xffffffffu));
    }
    else
    {
        acall<uint64_t>(c_, 0x82DDA8u, &func_0082C4C0, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(puVar2));
    }
    acall<uint64_t>(c_, 0x82DDB4u, &func_0082C684, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(puVar2));
    return puVar2;
}
}

int32_t Auto_0082E508(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    if (((((int32_t)rd32(param_2)) == 0) || (iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x10c))))), (iVar2 == 0))))
    {
LAB_0082e514:;
        iVar2 = 0;
    }
    else
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x10)))));
        while ((iVar1 != ((int32_t)rd32(param_2))))
        {
            iVar2 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x1c)))));
            if ((iVar2 == 0))
            {
                goto LAB_0082e514;
            }
            iVar1 = ((int32_t)rd32(((uint32_t)((iVar2 + 0x10)))));
        }
    }
    return iVar2;
}
}

void Auto_0082E750(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x82E768u, &func_0082F294);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x963))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x45) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x44) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0082E7E0(uint64_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x82E7FCu, &func_0080DC58, (uint64_t)(uint32_t)(((uint32_t)rd32(param_2))), (int64_t)(int32_t)(1), (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_0082EDD4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint8_t bVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    int32_t iVar7 = 0;
    iVar7 = 0;
    iVar3 = 0;
    do
    {
        iVar6 = ((int32_t)rd32(((uint32_t)((iVar3 + param_1)))));
        if ((iVar6 != 0))
        {
            iVar2 = (iVar7 * 4);
            iVar5 = 0;
            do
            {
                while ((iVar4 = iVar6, (param_2 != iVar6)))
                {
LAB_0082ee10:;
                    iVar6 = ((int32_t)rd32(((uint32_t)(((iVar6 + 8) + iVar2)))));
                    iVar5 = iVar4;
                    if ((iVar6 == 0))
                    {
                        goto LAB_0082ee64;
                    }
                }
                if ((iVar5 == 0))
                {
                    wr32(((uint32_t)((iVar3 + param_1))), (uint32_t)(((int32_t)rd32(((uint32_t)(((iVar3 + iVar6) + 8)))))));
                    iVar4 = iVar5;
                    goto LAB_0082ee10;
                }
                wr32(((uint32_t)(((iVar5 + 8) + iVar2))), (uint32_t)(((uint32_t)rd32(((uint32_t)(((iVar3 + iVar6) + 8)))))));
                iVar6 = ((int32_t)rd32(((uint32_t)(((iVar6 + 8) + iVar2)))));
            }
            while ((iVar6 != 0));
        }
LAB_0082ee64:;
        bVar1 = ((uint8_t)((iVar3 == 0x60)));
        iVar7 = (iVar7 + 1);
        iVar3 = (iVar3 + 4);
        if (bVar1)
        {
            return;
        }
    }
    while (1);
}
}

void Auto_00832884(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8328B4u, &func_0082F294, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8328C4u, &func_008435DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x953))) * 4u)));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x952))) * 4u))))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x951))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x40)))))));
    acall<uint64_t>(c_, 0x8328FCu, &func_00808D30, (double)(dVar4), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(puVar1)))), (uint64_t)(uint32_t)((sp_ - 0x34u)));
    acall<uint64_t>(c_, 0x83290Cu, &func_00808DB4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xade) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x34u)));
    acall<uint64_t>(c_, 0x832930u, &func_008086C0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x950))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x950))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x94f))) * 4u))))))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x832944u, &func_0080878C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xadb) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x832950u, &func_0080B924, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xadb) * 4u)))));
    return;
}
}

void Auto_008330C8(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t ppuVar3 = 0;
    double dVar4 = 0;
    ppuVar3 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x8330F8u, &func_0082F294, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x833108u, &func_008435DC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    puVar2 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x953))) * 4u)));
    dVar4 = ((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x952))) * 4u))))));
    puVar1 = rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x951))) * 4u)));
    wr32(param_1, (uint32_t)(((int32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((int32_t)(((uint32_t)((puVar2) + (uint32_t)(0x40)))))));
    acall<uint64_t>(c_, 0x833140u, &func_00808D30, (double)(dVar4), (double)(dVar4), (double)(dVar4), (double)(((double)(bits_f(puVar1)))), (uint64_t)(uint32_t)((sp_ - 0x34u)));
    acall<uint64_t>(c_, 0x833150u, &func_00808DB4, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xade) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x34u)));
    acall<uint64_t>(c_, 0x833174u, &func_008086C0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x950))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x950))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar3) + (uint32_t)((-(0x94f))) * 4u))))))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x833188u, &func_0080878C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xadb) * 4u)))), (uint64_t)(uint32_t)((sp_ - 0x40u)));
    acall<uint64_t>(c_, 0x833194u, &func_0080B924, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xadb) * 4u)))));
    return;
}
}

void Auto_008331E4(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    if ((param_1 == 1))
    {
        if ((param_2 == 0xffff))
        {
            acall<uint64_t>(c_, 0x0u, &func_008330C8, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D89830u))) + 8)));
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
        acall<uint64_t>(c_, 0x0u, &func_00833058, (uint64_t)(uint64_t)((((uint64_t)(rd32(0x00D89830u))) + 8)));
        return;
    }
    return;
}
}

void Auto_00833230()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008331E4, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00833240()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_008331E4, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008394BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    ppuVar2 = 0x00D8BD64u;
    acall<uint32_t>(c_, 0x8394F0u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D898F0u)), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x91c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839518u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x91b))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839540u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x91a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839568u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x925))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839590u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x919))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8395B8u, &func_0083A624, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x918))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8395E0u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x917))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839608u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x916))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839630u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x915))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839658u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x914))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839680u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x913))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x70))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8396A8u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x912))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8396D0u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x911))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8396F8u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x910))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839720u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839748u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90e))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839770u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90d))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839798u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8397C0u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    wr32(((uint32_t)((param_1 + 0xac))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90b))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xb0))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x8397E8u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x90a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xb4))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xb8))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839810u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x909))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xbc))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xc0))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839838u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x908))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xc4))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 200))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839860u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x907))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xcc))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xd0))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint32_t>(c_, 0x839888u, &func_0083A518, (uint64_t)(uint32_t)((sp_ - 0x30u)), (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0x841));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x906))) * 4u)));
    wr32(((uint32_t)((param_1 + 0xd4))), (uint32_t)(((uint32_t)rd32((sp_ - 0x30u)))));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(((uint32_t)rd32((sp_ - 0x2Cu)))));
    acall<uint64_t>(c_, 0x8398A8u, &func_00839F94, (uint64_t)(uint32_t)(puVar1), (int64_t)(int32_t)(0));
    return;
}
}

void Auto_00839A5C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D898ECu)));
    if ((((int32_t)rd32(((uint32_t)((rd32(0x00D898ECu) + 0x48))))) != 0))
    {
        acall<uint64_t>(c_, 0x839A90u, &func_00839FEC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((rd32(0x00D898ECu) + 0x48)))))), (uint64_t)(uint32_t)(param_1));
    }
    if ((((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x4c))))) != 0))
    {
        acall<uint64_t>(c_, 0x839AACu, &func_00839FFC, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x4c)))))), (uint64_t)(uint32_t)(param_1));
    }
    return;
}
}

void Auto_00839C3C(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x130u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x839C8Cu, &func_0080A784, (uint64_t)(uint32_t)((sp_ - 0xC0u)), (int64_t)(int32_t)((param_2 + 0x13e0)), (int64_t)(int32_t)((param_2 + 0x1420)));
    acall<uint32_t>(c_, 0x839CB4u, &func_0080A784, (uint64_t)(uint32_t)((sp_ - 0x80u)), (uint64_t)(uint32_t)((sp_ - 0xC0u)), (int64_t)(int32_t)((param_2 + 0x1460)));
    acall<uint64_t>(c_, 0x839CD4u, &func_0083A2E8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))), (int64_t)(int32_t)((param_1 + 0x4c)), (uint64_t)(uint32_t)((param_2 + 0x13e0)));
    acall<uint64_t>(c_, 0x839CECu, &func_0083A2E8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))), (int64_t)(int32_t)((param_1 + 0x6c)), (uint64_t)(uint32_t)((sp_ - 0x80u)));
    return;
}
}

int32_t Auto_00839F9C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if (((param_1 != 0) && (iVar1 = 2, (((int8_t)rd8(((uint32_t)((param_1 + 2))))) != '\x03'))))
    {
        iVar1 = ((int32_t)(((((((uint8_t)rd8(((uint32_t)((param_1 + 3))))) - 1) >> 0x1f) & 0xfffffffeu) + 3)));
    }
    return iVar1;
}
}


void Auto_0083A2A4(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((((int32_t)rd32(param_3)) != 0))
    {
        acall<uint64_t>(c_, 0x83A2D4u, &func_0088CBF4, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_3) + (uint32_t)(1) * 4u))))), (uint64_t)(uint32_t)(param_5), (uint64_t)(uint32_t)(param_4));
    }
    return;
}
}

uint32_t Auto_0083A518(uint32_t param_1, int32_t param_2, uint64_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x83A54Cu, &func_00889750, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (uint64_t)(uint64_t)(param_3));
    wr32(param_1, (uint32_t)(iVar1));
    if ((iVar1 != 0))
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x83A56Cu, &func_00889960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(iVar1))));
        if ((iVar2 != 0))
        {
            if ((param_4 == 0))
            {
                iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x83A5C0u, &func_00889900, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(iVar1))));
                wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(iVar1));
                return param_1;
            }
            iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x83A5F4u, &func_008898D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 8)))))), (int64_t)(int32_t)(iVar1))));
            wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)((iVar1 - param_4)));
            return param_1;
        }
    }
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(0));
    wr32(param_1, (uint32_t)(0));
    return param_1;
}
}

void Auto_0083A69C(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uStack00000010 = 0;
    if ((((int32_t)rd32(param_3)) != 0))
    {
        acall<uint64_t>(c_, 0x83A6D0u, &func_0088D56C, (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)(((int32_t)rd32(param_3))), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    }
    return;
}
}

void Auto_0084044C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0083B08C, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0084045C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0083B08C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0084046C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x840494u, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D89C04u)), (int64_t)(int32_t)((param_1 + 0x48)), (int64_t)(int32_t)(3), (int64_t)(int32_t)(0x800));
    return;
}
}

void Auto_0084115C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x84117Cu, &func_0080A134, (int64_t)(int32_t)((param_1 + 0x1460)), (int64_t)(int32_t)((param_1 + 0x14a0)));
    return;
}
}

void Auto_00841190(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<int32_t>(c_, 0x8411B8u, &func_0080A134, (int64_t)(int32_t)((param_1 + 0x14a0)), (int64_t)(int32_t)((param_1 + 0x1460)));
    wr32(((uint32_t)((param_1 + 0x1488))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x849))) * 4u)))));
    wr32(((uint32_t)((param_1 + 0x1498))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_008411E0(uint64_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    double dVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x841204u, &func_00841190);
    dVar2 = ((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x847))) * 4u))))));
    acall<uint64_t>(c_, 0x841214u, &func_00848F34, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x203));
    acall<uint64_t>(c_, 0x841228u, &func_00848E90, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x10101));
    acall<uint64_t>(c_, 0x841238u, &func_0084C358, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint16_t)(param_2));
    acall<uint64_t>(c_, 0x84124Cu, &func_00848E90, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(0x01010101u));
    acall<uint64_t>(c_, 0x84125Cu, &func_00848D78, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x841270u, &func_00848D40, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x300), (int64_t)(int32_t)(1));
    acall<uint64_t>(c_, 0x841280u, &func_0084C444, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint16_t)(param_2));
    acall<uint64_t>(c_, 0x841294u, &func_00848D40, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x302), (int64_t)(int32_t)(0x303));
    acall<uint64_t>(c_, 0x8412A8u, &func_00848B9C, (double)(dVar2), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x848))) * 4u))))))), (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x8412B8u, &func_0084C26C, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint16_t)(param_2));
    acall<uint64_t>(c_, 0x8412CCu, &func_00848B9C, (double)(dVar2), (double)(dVar2), (uint64_t)(uint64_t)(param_1));
    acall<uint64_t>(c_, 0x8412DCu, &func_00848D78, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x8412ECu, &func_0084C184, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint16_t)(param_2));
    acall<uint64_t>(c_, 0x8412FCu, &func_00848F34, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0x201));
    acall<uint64_t>(c_, 0x0u, &func_0084115C, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00842494(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8424B0u, &func_00839F7C);
    acall<uint64_t>(c_, 0x8424C4u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0x10)));
    acall<uint64_t>(c_, 0x8424D4u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0x330)));
    acall<uint64_t>(c_, 0x8424E4u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0x650)));
    acall<uint64_t>(c_, 0x8424F4u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0x970)));
    acall<uint64_t>(c_, 0x842508u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0xfb0)));
    acall<uint64_t>(c_, 0x842514u, &func_0083043C, (int64_t)(int32_t)((param_1 + 0xc90)));
    acall<uint64_t>(c_, 0x842520u, &func_00848AAC, (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x84252Cu, &func_00848B0C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00843A7C(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    int16_t sVar3 = 0;
    int16_t sVar4 = 0;
    uint32_t piVar5 = 0;
    iVar2 = ((int32_t)rd32(param_2));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u)))));
    sVar3 = ((int16_t)(0x15b));
    wr32(((uint32_t)((param_1 + 0x28e4))), (uint32_t)(param_2));
    sVar4 = ((int16_t)(0x194));
    piVar5 = ((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((2) * 4u))))))) * 0x40) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((2) * 4u))))))) * (-(8)))) + ((int32_t)rd32(((uint32_t)(((((((uint32_t)(uVar1)) * 0x20) + (((uint32_t)(uVar1)) * (-(8)))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x24)))))) + 0xc))))))));
    uVar1 = ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(piVar5)) + 2)))));
    if ((uVar1 < 5))
    {
        sVar3 = ((int16_t)((uVar1 + 0x157)));
    }
    iVar2 = ((int32_t)rd32(piVar5));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x10) * 4u))), (uint16_t)(sVar3));
    uVar1 = ((uint16_t)rd16(((uint32_t)((iVar2 + 2)))));
    if ((uVar1 < 5))
    {
        sVar4 = ((int16_t)((uVar1 + 400)));
    }
    iVar2 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1300)))));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(sVar4));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x4a))), (uint16_t)(sVar4));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x42))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x10) * 4u)))))));
    if ((((int8_t)rd8(((uint32_t)((iVar2 + 2))))) == '\0'))
    {
        return;
    }
    wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((int16_t)((sVar4 + 4)))));
    return;
}
}

void Auto_00843B30(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int8_t cVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t psVar5 = 0;
    uint32_t piVar6 = 0;
    iVar2 = ((int32_t)rd32(param_2));
    iVar3 = ((int32_t)rd32(((uint32_t)((param_1 + 0x1300)))));
    cVar1 = ((int8_t)rd8(((uint32_t)((iVar3 + 2)))));
    iVar4 = ((int32_t)rd32(((uint32_t)(((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u))))))) * 0x20) + (((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((1) * 4u))))))) * (-(8)))) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x24)))))) + 0xc)))));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x10) * 4u))), (uint16_t)(((uint16_t)(0x160))));
    piVar6 = ((uint32_t)(((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((2) * 4u))))))) * 0x38) + iVar4)));
    wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((uint16_t)(0x19d))));
    wr32(((uint32_t)((param_1 + 0x28f0))), (uint32_t)(param_2));
    if ((cVar1 != '\0'))
    {
        wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((uint16_t)(0x1a1))));
    }
    psVar5 = ((uint32_t)(((int32_t)rd32(((uint32_t)((piVar6) + (uint32_t)(4) * 4u))))));
    if (((-(1)) < ((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((((((int16_t)rd16(psVar5)) * 0x68) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x28)))))) + 0x5c))))) + 8)))))))
    {
        wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))))) + 1)))));
    }
    if (((1 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(piVar6)) + 2)))))) && ((-(1)) < ((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((((((int16_t)rd16(((uint32_t)((psVar5) + (uint32_t)(1) * 2u)))) * 0x68) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x28)))))) + 0x5c))))) + 8))))))))
    {
        wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))))) + 1)))));
    }
    if (((2 < ((uint16_t)rd16(((uint32_t)((((int32_t)rd32(piVar6)) + 2)))))) && ((-(1)) < ((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((((((int16_t)rd16(((uint32_t)((((int32_t)rd32(((uint32_t)((piVar6) + (uint32_t)(4) * 4u)))) + 4))))) * 0x68) + ((int32_t)rd32(((uint32_t)((iVar2 + 0x28)))))) + 0x5c))))) + 8))))))))
    {
        wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))))) + 1)))));
    }
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x42))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x10) * 4u)))))));
    wr16(((uint32_t)((((int32_t)(param_2)) + 0x4a))), (uint16_t)(((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u)))))));
    if ((((int8_t)rd8(((uint32_t)((iVar3 + 2))))) != '\0'))
    {
        wr16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))), (uint16_t)(((int16_t)((((int16_t)rd16(((uint32_t)((param_2) + (uint32_t)((0x12) * 4u))))) + 8)))));
    }
    if ((rdf(0x00D89C6Cu) < rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x12d0))))) + 4))))))
    {
        wr8(((uint32_t)((param_1 + 0x181c))), (uint8_t)(((uint8_t)(1))));
    }
    return;
}
}

void Auto_008449C8(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    cVar1 = ((int8_t)rd8(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x1300))))) + 2)))));
    wr16(((uint32_t)((param_2 + 10))), (uint16_t)(((uint16_t)((((uint16_t)rd16(((uint32_t)((param_2 + 10))))) | 0x400)))));
    wr16(((uint32_t)((param_2 + 0x42))), (uint16_t)(((uint16_t)(0x120))));
    wr16(((uint32_t)((param_2 + 0x4a))), (uint16_t)(((uint16_t)(0x164))));
    wr32(((uint32_t)((param_1 + 0x28dc))), (uint32_t)(param_2));
    wr16(((uint32_t)((param_2 + 0x40))), (uint16_t)(((uint16_t)(0x120))));
    wr16(((uint32_t)((param_2 + 0x48))), (uint16_t)(((uint16_t)(0x164))));
    if ((cVar1 != '\0'))
    {
        wr16(((uint32_t)((param_2 + 0x48))), (uint16_t)(((uint16_t)(0x16c))));
        wr16(((uint32_t)((param_2 + 0x40))), (uint16_t)(((uint16_t)(0x130))));
    }
    acall<uint32_t>(c_, 0x844A54u, &func_0084F3E4, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(rd32(((uint32_t)((param_1 + 0x28dc))))))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(rd32(((uint32_t)((param_1 + 0x28dc)))))) + 6)))))), (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
    acall<uint64_t>(c_, 0x844A74u, &func_008086C0, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x83e))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x83e))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x837))) * 4u))))))), (uint64_t)(uint32_t)((sp_ - 0x44u)));
    acall<double>(c_, 0x844A80u, &func_0080B900, (uint64_t)(uint32_t)((sp_ - 0x2Cu)));
    acall<uint32_t>(c_, 0x844A98u, &func_00808994, (uint64_t)(uint32_t)((sp_ - 0x38u)), (uint64_t)(uint32_t)((sp_ - 0x44u)));
    acall<uint64_t>(c_, 0x844AACu, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x2a7c)), (uint64_t)(uint32_t)((sp_ - 0x38u)));
    acall<uint64_t>(c_, 0x844ACCu, &func_008086C0, (double)(((double)(rdf(((uint32_t)(((sp_ - 0x2Cu)) + (uint32_t)(0) * 4u)))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x83e))) * 4u))))))), (double)(((double)(rdf((sp_ - 0x24u))))), (uint64_t)(uint32_t)((sp_ - 0x50u)));
    uVar3 = ((uint32_t)(acall<uint64_t>(c_, 0x844AD8u, &func_0080B924, (uint64_t)(uint32_t)((sp_ - 0x50u)))));
    acall<uint64_t>(c_, 0x844AECu, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x2a88)), (uint64_t)(uint32_t)(uVar3));
    return;
}
}

void Auto_00848B18(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint64_t uStack00000010 = 0;
    if ((param_2 == 0))
    {
        acall<uint64_t>(c_, 0x848B50u, &func_0088C5A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
        return;
    }
    acall<uint64_t>(c_, 0x848B88u, &func_0088C5A0, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0));
    return;
}
}


void Auto_00849FE8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x849FFCu, &func_00839A5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_0084A010(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x84A024u, &func_00839A5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    return;
}
}

void Auto_0084AFB8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    int64_t lVar2 = 0;
    uint64_t uVar3 = 0;
    uint64_t uVar4 = 0;
    uint64_t uVar5 = 0;
    uVar1 = rd32(0x00D89CF4u);
    uVar3 = ((uint64_t)(rd32(0x00D89D18u)));
    uVar4 = ((uint64_t)(0));
    do
    {
        acall<uint64_t>(c_, 0x84B018u, &func_00830444, (int64_t)(int32_t)((param_1 + 0xc90)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint64_t)((uVar4 & 0xffffffffu)));
        uVar5 = (uVar4 + 1);
        acall<uint64_t>(c_, 0x84B02Cu, &func_00848CE8, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0xf0));
        lVar2 = ((int64_t)((((uVar4 & 0xfffffff) * 0x10) + ((uVar4 & 0x3fffffff) * (-(4))))));
        acall<uint32_t>(c_, 0x84B058u, &func_0080BE74, (int64_t)(int32_t)((param_1 + 0x1420)), (uint64_t)(uint32_t)(uVar1), (uint64_t)(uint64_t)(((lVar2 + uVar3) & 0xffffffffu)), (uint64_t)(uint64_t)((((lVar2 + uVar3) + 0x48) & 0xffffffffu)));
        acall<uint64_t>(c_, 0x84B068u, &func_008411E0, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(1));
        acall<uint64_t>(c_, 0x84B078u, &func_00830560, (int64_t)(int32_t)((param_1 + 0xc90)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
        uVar4 = uVar5;
    }
    while ((uVar5 != 6));
    return;
}
}


void Auto_0084C184(int32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0x28ec))));
    if ((puVar1 != ((uint32_t)(0x0))))
    {
        do
        {
            acall<uint64_t>(c_, 0x84C1ECu, &func_0084F07C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(puVar1)) + 6)))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
            acall<uint64_t>(c_, 0x84C220u, &func_0080B4A4, (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d0))))))), (double)(((double)((rdf(((uint32_t)((param_1 + 0x13d4)))) * rdf(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x130c))))))) * 0x170) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1308)))))) + 0x154)))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d8))))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
            acall<uint64_t>(c_, 0x84C234u, &func_0084B99C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1), (uint64_t)(uint16_t)(param_2));
            puVar1 = ((uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(0x14) * 4u))))));
        }
        while ((puVar1 != ((uint32_t)(0x0))));
    }
    return;
}
}

void Auto_0084C26C(int32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uStack00000010 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0x28e4))));
    if ((puVar1 == ((uint32_t)(0x0))))
    {
        return;
    }
    acall<uint64_t>(c_, 0x84C2C4u, &func_0084F07C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(puVar1)) + 6)))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
    acall<uint64_t>(c_, 0x84C300u, &func_0080B4A4, (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d0))))))), (double)(((double)((rdf(((uint32_t)((param_1 + 0x13d4)))) * rdf(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x130c))))))) * 0x170) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1308)))))) + 0x150)))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d8))))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
    acall<uint64_t>(c_, 0x0u, &func_0084B99C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28e4)))))), (uint64_t)(uint16_t)(param_2), (uint64_t)(uint64_t)(uStack00000010));
    return;
}
}

void Auto_0084C358(int32_t param_1, uint16_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint64_t uStack00000010 = 0;
    puVar1 = rd32(((uint32_t)((param_1 + 0x28d8))));
    if ((puVar1 == ((uint32_t)(0x0))))
    {
        return;
    }
    acall<uint64_t>(c_, 0x84C3B0u, &func_0084F07C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((int32_t)(puVar1)) + 6)))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
    acall<uint64_t>(c_, 0x84C3ECu, &func_0080B4A4, (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d0))))))), (double)(((double)((rdf(((uint32_t)((param_1 + 0x13d4)))) * rdf(((uint32_t)((((((uint32_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x130c))))))) * 0x170) + ((int32_t)rd32(((uint32_t)((param_1 + 0x1308)))))) + 0x14c)))))))), (double)(((double)(rdf(((uint32_t)((param_1 + 0x13d8))))))), (int64_t)(int32_t)((param_1 + 0x13e0)));
    acall<uint64_t>(c_, 0x0u, &func_0084B99C, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28d8)))))), (uint64_t)(uint16_t)(param_2), (uint64_t)(uint64_t)(uStack00000010));
    return;
}
}

void Auto_0084CDC8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x84CDF0u, &func_00839A5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    acall<uint64_t>(c_, 0x84CE00u, &func_00830560, (int64_t)(int32_t)((param_1 + 0x330)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    acall<uint64_t>(c_, 0x84CE14u, &func_00848E90, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(0x01010101u));
    acall<uint64_t>(c_, 0x84CE28u, &func_00848B9C, (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x801))) * 4u))))))), (double)(((double)(bits_f(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x801))) * 4u))))))), (int64_t)(int32_t)(param_1));
    return;
}
}

double Auto_0084EFD8(uint64_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    return ((double)(rdf(((uint32_t)((((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x44)))))) + (param_4 * 4)))))));
}
}

uint32_t Auto_0084F0E0(uint32_t param_1, uint64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x84F10Cu, &func_00808D30, (double)(((double)(rdf(((uint32_t)((param_3 + 0x14))))))), (double)(((double)(rdf(((uint32_t)((param_3 + 0x18))))))), (double)(((double)(rdf(((uint32_t)((param_3 + 0x1c))))))), (double)(((double)(rdf(0x00D89ED4u)))), (uint64_t)(uint32_t)(param_1));
    return param_1;
}
}

void Auto_0084F128(uint64_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xD0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x84F160u, &func_0080C9EC, (uint64_t)(uint32_t)((sp_ - 0x60u)), (int64_t)(int32_t)(((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x50))))))));
    acall<int32_t>(c_, 0x84F170u, &func_0080A134, (int64_t)(int32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    wr32(((uint32_t)((param_4 + 0x3c))), (uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x7a4))) * 4u)))));
    return;
}
}

uint32_t Auto_0084F3E4(uint64_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((param_3 * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x4c))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
    wr32(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))))));
    wr32(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))))));
    return param_4;
}
}

uint32_t Auto_0084F418(uint64_t param_1, int32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = ((uint32_t)(acall<uint16_t>(c_, 0x84F43Cu, &func_0084EFC0)));
    iVar1 = ((int32_t)((((uVar2 & 0xffff) * 0x40) + ((int32_t)rd32(((uint32_t)((param_2 + 0x4c))))))));
    wr32(param_4, (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x30)))))));
    wr32(((uint32_t)((param_4) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x34)))))));
    wr32(((uint32_t)((param_4) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x38)))))));
    return param_4;
}
}

void Auto_0084FA00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x84FA24u, &func_00830560, (int64_t)(int32_t)((param_1 + 0x650)), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    acall<uint64_t>(c_, 0x84FA30u, &func_00839A5C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    acall<uint64_t>(c_, 0x84FA40u, &func_00848FFC, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x84FA50u, &func_00848B18, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x84FA60u, &func_00848E68, (int64_t)(int32_t)(param_1), (int64_t)(int32_t)(0x901));
    return;
}
}

void Auto_00850720(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xC0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    iVar1 = (param_1 + 0x8c);
    iVar4 = (param_1 + 0x38);
    iVar3 = (param_1 + 0x1c);
    acall<uint64_t>(c_, 0x85077Cu, &func_00850410, (int64_t)(int32_t)(param_2), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar3));
    acall<uint64_t>(c_, 0x850798u, &func_00850410, (int64_t)(int32_t)((param_2 + 0xc)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(param_1));
    iVar2 = (param_1 + 0x54);
    acall<uint64_t>(c_, 0x8507B8u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x18)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x8507D0u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x24)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar3));
    iVar1 = (param_1 + 0x70);
    acall<uint64_t>(c_, 0x8507F0u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x30)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(iVar3));
    acall<uint64_t>(c_, 0x850808u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x3c)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x850824u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x48)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(param_1));
    acall<uint64_t>(c_, 0x850824u, &func_00850410, (int64_t)(int32_t)((param_2 + 0x54)), (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(iVar3));
    return;
}
}

double Auto_00850B74()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    double dVar1 = 0;
    dVar1 = acall<double>(c_, 0x850B84u, &func_008508EC);
    return ABS(dVar1);
}
}

void Auto_00850B98(int32_t param_1, uint64_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x100u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x850BD8u, &func_0080893C, (uint64_t)(uint32_t)((sp_ - 0x78u)));
    acall<uint32_t>(c_, 0x850BF4u, &func_00808A98, (uint64_t)(uint32_t)((sp_ - 0x84u)), (uint64_t)(uint32_t)(param_4), (uint64_t)(uint32_t)((sp_ - 0x78u)));
    acall<uint32_t>(c_, 0x850C10u, &func_00808A98, (uint64_t)(uint32_t)((sp_ - 0x54u)), (uint64_t)(uint32_t)((sp_ - 0x78u)), (uint64_t)(uint32_t)((sp_ - 0x84u)));
    acall<uint64_t>(c_, 0x850C1Cu, &func_0080B924, (uint64_t)(uint32_t)((sp_ - 0x78u)));
    acall<uint64_t>(c_, 0x850C28u, &func_0080B924, (uint64_t)(uint32_t)((sp_ - 0x84u)));
    acall<uint64_t>(c_, 0x850C34u, &func_0080B924, (uint64_t)(uint32_t)((sp_ - 0x54u)));
    acall<uint64_t>(c_, 0x850C48u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x1c)), (uint64_t)(uint64_t)(param_2));
    acall<uint32_t>(c_, 0x850C64u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x6Cu)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x84u)));
    acall<uint64_t>(c_, 0x850C78u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x28)), (uint64_t)(uint32_t)((sp_ - 0x6Cu)));
    acall<uint32_t>(c_, 0x850C94u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x60u)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x54u)));
    acall<uint64_t>(c_, 0x850CACu, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x34)), (uint64_t)(uint32_t)((sp_ - 0x60u)));
    acall<uint32_t>(c_, 0x850CC8u, &func_008088E4, (uint64_t)(uint32_t)((sp_ - 0x90u)), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint32_t)((sp_ - 0x78u)));
    acall<uint64_t>(c_, 0x850CD8u, &func_0080878C, (uint64_t)(uint32_t)((param_1 + 0x40)), (uint64_t)(uint32_t)((sp_ - 0x90u)));
    return;
}
}

void Auto_00852178(int32_t param_1, int32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8521A0u, &func_0083A2E8, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 4)))))), (int64_t)(int32_t)((param_1 + 0xdc)), (uint64_t)(uint32_t)((param_2 + 0x2b28)));
    return;
}
}


}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00814ED0, Auto_00814ED0, DECOMP_CALLS)
DECOMP_EXPORT(00814EF8, Auto_00814EF8, DECOMP_CALLS)
DECOMP_EXPORT(0081536C, Auto_0081536C, DECOMP_CALLS)
DECOMP_EXPORT(00815ABC, Auto_00815ABC, DECOMP_CALLS)
DECOMP_EXPORT(00819480, Auto_00819480, DECOMP_CALLS)
DECOMP_EXPORT(0081A20C, Auto_0081A20C, DECOMP_CALLS)
DECOMP_EXPORT(0081A4A0, Auto_0081A4A0, DECOMP_CALLS)
DECOMP_EXPORT(0081AF08, Auto_0081AF08, DECOMP_CALLS)
DECOMP_EXPORT(0081B870, Auto_0081B870, DECOMP_CALLS)
DECOMP_EXPORT(0081B958, Auto_0081B958, DECOMP_CALLS)
DECOMP_EXPORT(0081B994, Auto_0081B994, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0081BB4C, Auto_0081BB4C, DECOMP_CALLS)
DECOMP_EXPORT(0081BBCC, Auto_0081BBCC, DECOMP_CALLS)
DECOMP_EXPORT(0081BDB8, Auto_0081BDB8, DECOMP_CALLS)
DECOMP_EXPORT(0081C8D0, Auto_0081C8D0, DECOMP_CALLS)
DECOMP_EXPORT(0081CC74, Auto_0081CC74, DECOMP_CALLS)
DECOMP_EXPORT(0081EA20, Auto_0081EA20, DECOMP_CALLS)
DECOMP_EXPORT(0081EA78, Auto_0081EA78, DECOMP_CALLS)
DECOMP_EXPORT(0081EBA0, Auto_0081EBA0, DECOMP_CALLS)
DECOMP_EXPORT(0081EE60, Auto_0081EE60, DECOMP_CALLS)
DECOMP_EXPORT(0081F1C0, Auto_0081F1C0, DECOMP_CALLS)
DECOMP_EXPORT(0081F288, Auto_0081F288, DECOMP_CALLS)
DECOMP_EXPORT(0081F5C8, Auto_0081F5C8, DECOMP_CALLS)
DECOMP_EXPORT(0081F6EC, Auto_0081F6EC, DECOMP_CALLS)
DECOMP_EXPORT(0081F938, Auto_0081F938, DECOMP_CALLS)
DECOMP_EXPORT(0081FCC4, Auto_0081FCC4, DECOMP_CALLS)
DECOMP_EXPORT(00821358, Auto_00821358, DECOMP_CALLS)
DECOMP_EXPORT(008215A4, Auto_008215A4, DECOMP_CALLS)
DECOMP_EXPORT(00821724, Auto_00821724, DECOMP_CALLS)
DECOMP_EXPORT(008217FC, Auto_008217FC, DECOMP_CALLS)
DECOMP_EXPORT(00821844, Auto_00821844, DECOMP_CALLS)
DECOMP_EXPORT(008220E8, Auto_008220E8, DECOMP_CALLS)
DECOMP_EXPORT(008223F0, Auto_008223F0, DECOMP_CALLS)
DECOMP_EXPORT(008224CC, Auto_008224CC, DECOMP_CALLS)
DECOMP_EXPORT(0082386C, Auto_0082386C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(00827704, Auto_00827704, DECOMP_CALLS)
DECOMP_EXPORT(00827C70, Auto_00827C70, DECOMP_CALLS)
DECOMP_EXPORT(00828750, Auto_00828750, DECOMP_CALLS)
DECOMP_EXPORT(00829154, Auto_00829154, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0082C2FC, Auto_0082C2FC, DECOMP_CALLS)
DECOMP_EXPORT(0082C30C, Auto_0082C30C, DECOMP_CALLS)
DECOMP_EXPORT(0082C44C, Auto_0082C44C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0082C480, Auto_0082C480, DECOMP_CALLS)
DECOMP_EXPORT(0082C54C, Auto_0082C54C, DECOMP_CALLS)
DECOMP_EXPORT(0082D1A8, Auto_0082D1A8, DECOMP_CALLS)
DECOMP_EXPORT(0082D430, Auto_0082D430, DECOMP_CALLS)
DECOMP_EXPORT(0082DD14, Auto_0082DD14, DECOMP_CALLS)
DECOMP_EXPORT(0082E508, Auto_0082E508, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0082E750, Auto_0082E750, DECOMP_CALLS)
DECOMP_EXPORT(0082E7E0, Auto_0082E7E0, DECOMP_CALLS)
DECOMP_EXPORT(0082EDD4, Auto_0082EDD4, DECOMP_CALLS)
DECOMP_EXPORT(00832884, Auto_00832884, DECOMP_CALLS)
DECOMP_EXPORT(008330C8, Auto_008330C8, DECOMP_CALLS)
DECOMP_EXPORT(008331E4, Auto_008331E4, DECOMP_CALLS)
DECOMP_EXPORT(00833230, Auto_00833230, DECOMP_CALLS)
DECOMP_EXPORT(00833240, Auto_00833240, DECOMP_CALLS)
DECOMP_EXPORT(008394BC, Auto_008394BC, DECOMP_CALLS)
DECOMP_EXPORT(00839A5C, Auto_00839A5C, DECOMP_CALLS)
DECOMP_EXPORT(00839C3C, Auto_00839C3C, DECOMP_CALLS)
DECOMP_EXPORT(00839F9C, Auto_00839F9C, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0083A2A4, Auto_0083A2A4, DECOMP_CALLS)
DECOMP_EXPORT(0083A518, Auto_0083A518, DECOMP_CALLS)
DECOMP_EXPORT(0083A69C, Auto_0083A69C, DECOMP_CALLS)
DECOMP_EXPORT(0084044C, Auto_0084044C, DECOMP_CALLS)
DECOMP_EXPORT(0084045C, Auto_0084045C, DECOMP_CALLS)
DECOMP_EXPORT(0084046C, Auto_0084046C, DECOMP_CALLS)
DECOMP_EXPORT(0084115C, Auto_0084115C, DECOMP_CALLS)
DECOMP_EXPORT(00841190, Auto_00841190, DECOMP_CALLS)
DECOMP_EXPORT(008411E0, Auto_008411E0, DECOMP_CALLS)
DECOMP_EXPORT(00842494, Auto_00842494, DECOMP_CALLS)
DECOMP_EXPORT(00843A7C, Auto_00843A7C, DECOMP_CALLS)
DECOMP_EXPORT(00843B30, Auto_00843B30, DECOMP_CALLS)
DECOMP_EXPORT(008449C8, Auto_008449C8, DECOMP_CALLS)
DECOMP_EXPORT(00848B18, Auto_00848B18, DECOMP_CALLS)
DECOMP_EXPORT(00849FE8, Auto_00849FE8, DECOMP_CALLS)
DECOMP_EXPORT(0084A010, Auto_0084A010, DECOMP_CALLS)
DECOMP_EXPORT(0084AFB8, Auto_0084AFB8, DECOMP_CALLS)
DECOMP_EXPORT(0084C184, Auto_0084C184, DECOMP_CALLS)
DECOMP_EXPORT(0084C26C, Auto_0084C26C, DECOMP_CALLS)
DECOMP_EXPORT(0084C358, Auto_0084C358, DECOMP_CALLS)
DECOMP_EXPORT(0084CDC8, Auto_0084CDC8, DECOMP_CALLS)
DECOMP_EXPORT(0084EFD8, Auto_0084EFD8, DECOMP_CALLS | DECOMP_PURE)
DECOMP_EXPORT(0084F0E0, Auto_0084F0E0, DECOMP_CALLS)
DECOMP_EXPORT(0084F128, Auto_0084F128, DECOMP_CALLS)
DECOMP_EXPORT(0084F3E4, Auto_0084F3E4, DECOMP_CALLS)
DECOMP_EXPORT(0084F418, Auto_0084F418, DECOMP_CALLS)
DECOMP_EXPORT(0084FA00, Auto_0084FA00, DECOMP_CALLS)
DECOMP_EXPORT(00850720, Auto_00850720, DECOMP_CALLS)
DECOMP_EXPORT(00850B74, Auto_00850B74, DECOMP_CALLS)
DECOMP_EXPORT(00850B98, Auto_00850B98, DECOMP_CALLS)
DECOMP_EXPORT(00852178, Auto_00852178, DECOMP_CALLS)

// calls_00852A7C.cpp -- functions 0x00852A7C-0x00000000 that call others, converted from the Ghidra drafts by
// tools/callbatch.py and verified against the originals by verify/call_harness.cpp.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

void Auto_00852B04(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x852B2Cu, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D89FA4u)), (int64_t)(int32_t)((param_1 + 0x48)), (int64_t)(int32_t)(4), (int64_t)(int32_t)(0x800));
    return;
}
}

void Auto_00853E90(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x853EB8u, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A040u)), (int64_t)(int32_t)((param_1 + 0x48)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x800));
    return;
}
}

void Auto_00853ECC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x853F04u, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A040u)), (int64_t)(int32_t)((param_1 + 0x48)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x800));
    acall<uint64_t>(c_, 0x853F28u, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x748))) * 4u)))), (int64_t)(int32_t)((param_1 + 0x58)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x800));
    acall<uint64_t>(c_, 0x853F44u, &func_0083A3B4, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x747))) * 4u)))), (int64_t)(int32_t)((param_1 + 0x68)), (int64_t)(int32_t)(2), (int64_t)(int32_t)(0x800));
    return;
}
}

uint8_t Auto_008546AC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8546D8u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0xff)))));
    acall<uint64_t>(c_, 0x8546E8u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint8_t Auto_0085470C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint8_t uVar1 = 0;
    acall<uint64_t>(c_, 0x854738u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint8_t)rd8(((uint32_t)((param_1 + 0xfe)))));
    acall<uint64_t>(c_, 0x854748u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint16_t Auto_0085476C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    acall<uint64_t>(c_, 0x854798u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x104)))));
    acall<uint64_t>(c_, 0x8547A8u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint16_t Auto_008547CC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint16_t uVar1 = 0;
    acall<uint64_t>(c_, 0x8547F8u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint16_t)rd16(((uint32_t)((param_1 + 0x102)))));
    acall<uint64_t>(c_, 0x854808u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint32_t Auto_0085482C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    acall<uint64_t>(c_, 0x854858u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_1 + 800)))));
    acall<uint64_t>(c_, 0x854868u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return uVar1;
}
}

uint64_t Auto_00855440(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x855490u, &func_008D737C, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_3 + 0x58)))))), (int64_t)(int32_t)(1), (int64_t)(int32_t)(0x20000), (uint64_t)(uint32_t)(rd32(0x00D8A0FCu)));
    acall<uint64_t>(c_, 0x8554A0u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    wr32(((uint32_t)((param_1 + 0xd8))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x8554BCu, &func_008D719C, (int64_t)(int32_t)((param_1 + 0xe0)), (int64_t)(int32_t)(0x70), (int64_t)(int32_t)(param_3), (int64_t)(int32_t)(0x70));
    acall<uint64_t>(c_, 0x8554C8u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return ((uint64_t)(1));
}
}

void Auto_00855B30(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x855B60u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x10)));
    wr32(((uint32_t)((param_1 + 800))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x855B70u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x10)));
    return;
}
}

void Auto_00856DF4(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x856E24u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x2b0)));
    wr32(((uint32_t)((param_1 + 0x2d8))), (uint32_t)(param_2));
    acall<uint64_t>(c_, 0x856E34u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x2b0)));
    return;
}
}

uint32_t Auto_00856E54(int32_t param_1, int64_t param_2, int32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if (((param_2 == 0) || (param_3 == 0)))
    {
        return ((uint32_t)(0));
    }
    acall<uint64_t>(c_, 0x856EC4u, &func_008D71AC, (int64_t)(int32_t)((param_1 + 0x2b0)));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x2e0))))) != 0))
    {
        acall<uint64_t>(c_, 0x856EDCu, &func_008D726C, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 0x2e0)))))));
        wr32(((uint32_t)((param_1 + 0x2e0))), (uint32_t)(((uint32_t)(0))));
    }
    wr16(((uint32_t)((param_1 + 0x2e6))), (uint16_t)(((int16_t)(param_3))));
    wr32(((uint32_t)((param_1 + 0x2dc))), (uint32_t)(((uint32_t)(0))));
    wr16(((uint32_t)((param_1 + 0x2e4))), (uint16_t)(((int16_t)(param_2))));
    acall<uint64_t>(c_, 0x856F00u, &func_008D71BC, (int64_t)(int32_t)((param_1 + 0x2b0)));
    return ((uint32_t)(1));
}
}


void Auto_008575EC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A18Cu)));
    acall<uint64_t>(c_, 0x857620u, &func_008571C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x85762Cu, &func_008D725C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xac) * 4u)))));
    acall<uint64_t>(c_, 0x85763Cu, &func_008D775C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    acall<uint64_t>(c_, 0x857648u, &func_0082F420, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x857654u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008576C0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A18Cu)));
    acall<uint64_t>(c_, 0x8576F4u, &func_008571C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x857700u, &func_008D725C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xac) * 4u)))));
    acall<uint64_t>(c_, 0x857710u, &func_008D775C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    acall<uint64_t>(c_, 0x85771Cu, &func_0082F420, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00857788(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A18Cu)));
    acall<uint64_t>(c_, 0x8577BCu, &func_008571C8, (uint64_t)(uint32_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x8577C8u, &func_008D725C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xac) * 4u)))));
    acall<uint64_t>(c_, 0x8577D8u, &func_008D775C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x43) * 4u)))));
    acall<uint64_t>(c_, 0x8577E4u, &func_0082F420, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00859FAC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1CCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    acall<uint64_t>(c_, 0x859FDCu, &func_0082CD08, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0xc)))))));
    acall<uint64_t>(c_, 0x859FE8u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}
}

void Auto_0085A000(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1D4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x85A038u, &func_008D71DC, (int64_t)(int32_t)(0x1c), (int64_t)(int32_t)(0x46), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x2a))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0085A078(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1CCu)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    acall<uint64_t>(c_, 0x85A0A8u, &func_0082CD08, (uint64_t)(uint32_t)(((uint32_t)rd32(puVar1))), (uint64_t)(uint16_t)(((uint16_t)rd16(((uint32_t)((((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)))) + 0xc)))))));
    acall<uint64_t>(c_, 0x85A0B4u, &func_008D726C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1) + (uint32_t)(1) * 4u))))));
    return;
}
}

void Auto_0085A318(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1D4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x85A360u, &func_008D71DC, (int64_t)(int32_t)(0x1c), (int64_t)(int32_t)(0x56), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x2a))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00859368, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0085A3B8(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1D4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x85A400u, &func_008D71DC, (int64_t)(int32_t)(0x1c), (int64_t)(int32_t)(0x56), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x2a))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x0u, &func_00859368, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_0085A458(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A1D4u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A1D0u)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    puVar2 = ((uint32_t)(acall<uint64_t>(c_, 0x85A490u, &func_008D71DC, (int64_t)(int32_t)(0x1c), (int64_t)(int32_t)(0x46), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0x2a))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(puVar2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((puVar2) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0085A5A8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0085A4D0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0085B7DC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x85B7ECu, &func_0085CA80);
    return;
}
}

void Auto_0085B800()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x85B810u, &func_0085F000);
    return;
}
}

void Auto_0085BE10()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0085BD38, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0085CD40()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0085CB98, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0085CD50()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0085CB98, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

int32_t Auto_0085FB40(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    uint32_t uVar3 = 0;
    int32_t iVar4 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x85FB6Cu, &func_00869FD0, (int64_t)(int32_t)((param_1 + 8)))));
    if ((iVar2 < 0))
    {
        acall<uint32_t>(c_, 0x85FD3Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x36b));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x85FB90u, &func_00863D20, (int64_t)(int32_t)((param_1 + 0x80)), (int64_t)(int32_t)(0x334), (int64_t)(int32_t)(0x2000))));
        if ((iVar2 < 0))
        {
            acall<uint32_t>(c_, 0x85FD7Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x372));
            return iVar2;
        }
        iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x85FBACu, &func_00869ABC, (int64_t)(int32_t)((param_1 + 0x50)))));
        if ((iVar2 < 0))
        {
            acall<uint32_t>(c_, 0x85FDBCu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x379));
            return iVar2;
        }
        uVar3 = acall<uint32_t>(c_, 0x85FBCCu, &func_00866934, (int64_t)(int32_t)((param_1 + 0x2b0)));
        acall<uint64_t>(c_, 0x85FBE0u, &func_00865F50, (int64_t)(int32_t)((param_1 + 0x4e8)), (uint64_t)(uint32_t)(uVar3));
        iVar2 = (param_1 + 600);
        uVar3 = acall<uint32_t>(c_, 0x85FBF4u, &func_00865390, (int64_t)(int32_t)(iVar2));
        iVar4 = ((int32_t)(acall<uint32_t>(c_, 0x85FC14u, &func_008669A4, (int64_t)(int32_t)((param_1 + 0x2b0)), (int64_t)(int32_t)(0x280), (int64_t)(int32_t)(0x4000), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b2))) * 4u)))), (int64_t)(int32_t)(iVar2))));
        if ((iVar4 < 0))
        {
            acall<uint32_t>(c_, 0x85FDDCu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar4), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(900));
            return iVar4;
        }
        iVar2 = acall<int32_t>(c_, 0x85FC34u, &func_008653F0, (int64_t)(int32_t)(iVar2), (int64_t)(int32_t)(0x2e4), (int64_t)(int32_t)(0x4000));
        if ((iVar2 < 0))
        {
            acall<uint32_t>(c_, 0x85FE1Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x38b));
        }
        else
        {
            uVar3 = acall<uint32_t>(c_, 0x85FC54u, &func_00869128, (int64_t)(int32_t)((param_1 + 0x3f8)));
            iVar2 = ((int32_t)(acall<uint64_t>(c_, 0x85FC68u, &func_008684F8, (int64_t)(int32_t)((param_1 + 0x480)), (uint64_t)(uint32_t)(uVar3))));
            if ((iVar2 < 0))
            {
                acall<uint32_t>(c_, 0x85FE5Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x392));
            }
            else
            {
                iVar4 = (param_1 + 0x380);
                uVar3 = acall<uint32_t>(c_, 0x85FC88u, &func_008677E4, (int64_t)(int32_t)(iVar4));
                iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x85FCA8u, &func_008691B4, (int64_t)(int32_t)((param_1 + 0x3f8)), (int64_t)(int32_t)(600), (int64_t)(int32_t)(0x4000), (uint64_t)(uint32_t)(uVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b1))) * 4u)))), (int64_t)(int32_t)(iVar4))));
                if ((iVar2 < 0))
                {
                    acall<uint32_t>(c_, 0x85FE7Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x39a));
                }
                else
                {
                    iVar2 = acall<int32_t>(c_, 0x85FCC8u, &func_00867844, (int64_t)(int32_t)(iVar4), (int64_t)(int32_t)(700), (int64_t)(int32_t)(0x4000));
                    if ((iVar2 < 0))
                    {
                        acall<uint32_t>(c_, 0x85FE9Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x3a1));
                    }
                    else
                    {
                        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x85FCECu, &func_0086A364, (int64_t)(int32_t)((param_1 + 0x210)), (int64_t)(int32_t)(800), (int64_t)(int32_t)(0x4000))));
                        if (((-(1)) < iVar2))
                        {
                            return 0;
                        }
                        acall<uint32_t>(c_, 0x85FEBCu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x3a8));
                    }
                }
            }
        }
    }
    return iVar2;
}
}

uint64_t Auto_0085FEC4(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar3 = (param_1 + 0x210);
    iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x85FEF4u, &func_0086A6F4, (int64_t)(int32_t)(iVar3))));
    if ((iVar2 < 0))
    {
        acall<uint32_t>(c_, 0x860028u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x314));
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x85FF0Cu, &func_0086A6F4, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(param_3))));
    }
    else
    {
        iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x860078u, &func_0086A6F4, (int64_t)(int32_t)(iVar3), (uint64_t)(uint32_t)(param_3))));
    }
    if ((iVar2 < 0))
    {
        acall<uint32_t>(c_, 0x860068u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x31b));
        iVar3 = acall<int32_t>(c_, 0x85FF20u, &func_0086A938, (int64_t)(int32_t)(iVar3));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x8600ACu, &func_0086A938, (int64_t)(int32_t)(iVar3));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x8600A0u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x322));
        iVar3 = acall<int32_t>(c_, 0x85FF38u, &func_0086417C, (int64_t)(int32_t)((param_1 + 0x80)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x8600E4u, &func_0086417C, (int64_t)(int32_t)((param_1 + 0x80)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x8600D4u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x32a));
        iVar3 = acall<int32_t>(c_, 0x85FF50u, &func_00867F60, (int64_t)(int32_t)((param_1 + 0x380)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x86011Cu, &func_00867F60, (int64_t)(int32_t)((param_1 + 0x380)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x86010Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x334));
        iVar3 = acall<int32_t>(c_, 0x85FF68u, &func_008658F8, (int64_t)(int32_t)((param_1 + 600)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x860154u, &func_008658F8, (int64_t)(int32_t)((param_1 + 600)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x860144u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x33b));
        iVar3 = acall<int32_t>(c_, 0x85FF80u, &func_00869574, (int64_t)(int32_t)((param_1 + 0x3f8)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x86018Cu, &func_00869574, (int64_t)(int32_t)((param_1 + 0x3f8)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x86017Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x342));
        iVar3 = acall<int32_t>(c_, 0x85FF98u, &func_00867328, (int64_t)(int32_t)((param_1 + 0x2b0)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x8601C4u, &func_00867328, (int64_t)(int32_t)((param_1 + 0x2b0)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x8601B4u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x349));
        iVar3 = acall<int32_t>(c_, 0x85FFB0u, &func_0086861C, (int64_t)(int32_t)((param_1 + 0x480)));
    }
    else
    {
        iVar3 = acall<int32_t>(c_, 0x8601FCu, &func_0086861C, (int64_t)(int32_t)((param_1 + 0x480)));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x8601ECu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x350));
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x85FFC8u, &func_00866688, (int64_t)(int32_t)((param_1 + 0x348)))));
    }
    else
    {
        iVar3 = ((int32_t)(acall<uint32_t>(c_, 0x860234u, &func_00866688, (int64_t)(int32_t)((param_1 + 0x348)))));
    }
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x860224u, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x357));
    }
    iVar3 = acall<int32_t>(c_, 0x85FFE0u, &func_00869B30, (int64_t)(int32_t)((param_1 + 0x50)));
    if ((iVar3 < 0))
    {
        acall<uint32_t>(c_, 0x86025Cu, &func_008BC7BC, (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b5))) * 4u)))), (uint64_t)(uint64_t)((ZEXT48(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b4))) * 4u)))) + 0x10)), (uint64_t)(uint32_t)(iVar3), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6b3))) * 4u)))), (int64_t)(int32_t)(0x35e));
        return ((uint64_t)(0));
    }
    return ((uint64_t)(0));
}
}


void Auto_00861130(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr64(((uint32_t)((param_1 + 0x50))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x78))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x58))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x60))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x68))), (uint64_t)(((uint64_t)(0))));
    wr64(((uint32_t)((param_1 + 0x70))), (uint64_t)(((uint64_t)(0))));
    acall<uint64_t>(c_, 0x861180u, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x80)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(400));
    acall<uint64_t>(c_, 0x86119Cu, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x210)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x48));
    acall<uint64_t>(c_, 0x8611B4u, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 600)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x58));
    acall<uint64_t>(c_, 0x8611CCu, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x2b0)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x98));
    wr32(((uint32_t)((param_1 + 0x378))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x348))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x34c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x350))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x354))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x358))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x35c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x360))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x364))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x368))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x36c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x370))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x374))), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x86121Cu, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x380)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x78));
    acall<uint64_t>(c_, 0x861234u, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x3f8)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x88));
    acall<uint64_t>(c_, 0x861248u, &func_008C0258, (uint64_t)(uint32_t)((param_1 + 0x480)), (int64_t)(int32_t)(0), (int64_t)(int32_t)(0x60));
    wr32(((uint32_t)((param_1 + 0x4e4))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x4e0))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint32_t Auto_008614AC(int32_t param_1, uint32_t param_2, uint64_t param_3, uint32_t param_4)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int8_t cVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x504))))) == 0))
    {
        wr32(((uint32_t)((param_1 + 0x62c))), (uint32_t)(((uint32_t)(0))));
        wr8(((uint32_t)((param_1 + 0x628))), (uint8_t)(((uint8_t)(0))));
        wr8(((uint32_t)((param_1 + 0x629))), (uint8_t)(((uint8_t)(0))));
        cVar1 = ((int8_t)(acall<uint32_t>(c_, 0x861510u, &func_00862EB0, (int64_t)(int32_t)((param_1 + 0x508)), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(param_4), (int64_t)(int32_t)(500), (int64_t)(int32_t)(0x4000))));
        if ((cVar1 != '\0'))
        {
            wr32(((uint32_t)((param_1 + 0x504))), (uint32_t)(((uint32_t)(1))));
            return ((uint32_t)(1));
        }
    }
    return ((uint32_t)(0));
}
}

void Auto_008617B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C4u)));
    acall<uint64_t>(c_, 0x8617DCu, &func_008615AC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x8617E8u, &func_00862C54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x142) * 4u)))));
    acall<uint64_t>(c_, 0x8617F4u, &func_00865F4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13a) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a9))) * 4u)))))));
    return;
}
}

void Auto_00861818(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C4u)));
    acall<uint64_t>(c_, 0x86185Cu, &func_00865EFC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    acall<uint64_t>(c_, 0x861874u, &func_00866630, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13a) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x141) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x861888u, &func_00862C34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x142) * 4u)))), (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x18a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x629))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x18c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x8618ACu, &func_00861130, (uint64_t)(uint32_t)(param_1));
    acall<uint32_t>(c_, 0x0u, &func_008616A4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008618D4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C4u)));
    acall<uint64_t>(c_, 0x861918u, &func_00865EFC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    acall<uint64_t>(c_, 0x861930u, &func_00866630, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13a) * 4u)))), (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0xd2) * 4u)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x141) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x861944u, &func_00862C34, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x142) * 4u)))), (uint64_t)(uint32_t)(param_1));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18e) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x18a) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr8(((uint32_t)((((int32_t)(param_1)) + 0x629))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18b) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x18c) * 4u))), (uint8_t)(((uint8_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x18d) * 4u)), (uint32_t)(((uint32_t)(0))));
    acall<uint64_t>(c_, 0x861968u, &func_00861130, (uint64_t)(uint32_t)(param_1));
    acall<uint32_t>(c_, 0x0u, &func_008616A4, (uint64_t)(uint32_t)(param_1));
    return;
}
}

uint32_t Auto_00861A4C()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = acall<int32_t>(c_, 0x861A60u, &func_00861990, (int64_t)(int32_t)(1));
    if (((iVar2 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x861A80u, &func_008D25F4, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a7))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a6))) * 4u)))), (int64_t)(int32_t)(0)))), (iVar2 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x1f8))))) << 0x13)));
}
}

uint32_t Auto_00861AC0()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    int32_t iVar2 = 0;
    ppuVar1 = 0x00D8BD64u;
    iVar2 = acall<int32_t>(c_, 0x861AD4u, &func_00861990, (int64_t)(int32_t)(1));
    if (((iVar2 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x861AF4u, &func_008D25F4, (int64_t)(int32_t)(iVar2), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a7))) * 4u)))), (uint64_t)(uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a6))) * 4u)))), (int64_t)(int32_t)(0)))), (iVar2 == 0))))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 500))))) << 0x13)));
}
}

void Auto_00861E7C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C4u)));
    acall<uint64_t>(c_, 0x861EA8u, &func_008615AC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x861EB4u, &func_00862C54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x142) * 4u)))));
    acall<uint64_t>(c_, 0x861EC0u, &func_00865F4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13a) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a9))) * 4u)))))));
    return;
}
}

void Auto_00861EE4(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C4u)));
    acall<uint64_t>(c_, 0x861F18u, &func_008615AC, (uint64_t)(uint32_t)(param_1));
    acall<uint64_t>(c_, 0x861F24u, &func_00862C54, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x142) * 4u)))));
    acall<uint64_t>(c_, 0x861F30u, &func_00865F4C, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((0x13a) * 4u)))));
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a9))) * 4u)))))));
    acall<uint64_t>(c_, 0x861F44u, &func_008D726C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_00862230(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x86224Cu, &func_008AF178, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x63c)))))));
    wr32(((uint32_t)((param_1 + 0x640))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x63c))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0086237C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2DCu)));
    acall<uint64_t>(c_, 0x86239Cu, &func_00862230);
    acall<uint64_t>(c_, 0x8623A4u, &func_00861E7C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008623BC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2DCu)));
    acall<uint64_t>(c_, 0x8623DCu, &func_00862230);
    acall<uint64_t>(c_, 0x8623E4u, &func_00861E7C, (uint64_t)(uint32_t)(param_1));
    return;
}
}

void Auto_008623FC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x862414u, &func_008618D4);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a2))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00862440(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x862458u, &func_008618D4);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a2))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(400) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(399) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_00862868(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8A2E0u)));
    acall<uint64_t>(c_, 0x862888u, &func_00862790);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a0))) * 4u)))))));
    return;
}
}

uint32_t Auto_008628A4()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<uint64_t>(c_, 0x8628C4u, &func_008D71DC, (int64_t)(int32_t)(0x18), (int64_t)(int32_t)(0xc), (uint64_t)(uint32_t)(rd32(0x00D8A2E8u)))));
    acall<uint64_t>(c_, 0x8628D4u, &func_00862568, (uint64_t)(uint32_t)(uVar1));
    return uVar1;
}
}

void Auto_00862934(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    wr32(param_1, (uint32_t)(rd32(0x00D8A2E0u)));
    acall<uint64_t>(c_, 0x862954u, &func_00862790);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x6a0))) * 4u)))))));
    return;
}
}

void Auto_008629C4(uint64_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8629E4u, &func_0086299C);
    acall<uint64_t>(c_, 0x0u, &func_008629B0, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00862B18()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x862B28u, &func_008D72AC);
    return;
}
}

void Auto_00862B94()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x862BA4u, &func_00869C04);
    return;
}
}

void Auto_00862BB8()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x862BC8u, &func_00869BE8);
    return;
}
}

void Auto_00862BDC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x862BF4u, &func_00869BE8);
    acall<uint64_t>(c_, 0x862C00u, &func_00869C04, (uint64_t)(uint64_t)(param_1));
    return;
}
}

void Auto_00862FB0(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x862FCCu, &func_00862A50, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

uint64_t Auto_00864448(uint32_t param_1, uint32_t param_2, uint64_t param_3, uint64_t param_4, uint64_t param_5, uint32_t param_6, uint32_t param_7)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xB0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(param_2));
    acall<uint32_t>(c_, 0x864490u, &func_008BBFFC, (uint64_t)(uint32_t)(((uint32_t)((param_1) + (uint32_t)((7) * 4u)))), (uint64_t)(uint64_t)(param_3));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4a) * 4u))), (uint64_t)(param_4));
    wr8(((uint32_t)((param_1) + (uint32_t)((0x61) * 4u))), (uint8_t)(((uint8_t)(1))));
    wr64(((uint32_t)((param_1) + (uint32_t)((0x4c) * 4u))), (uint64_t)(param_5));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x5f) * 4u)), (uint32_t)(param_6));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x60) * 4u)), (uint32_t)(param_7));
    return ((uint64_t)(0));
}
}

uint64_t Auto_00864810(int32_t param_1, uint32_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<int32_t>(c_, 0x864844u, &func_008646F0, (int64_t)(int32_t)((param_1 + 0x14)), (int64_t)(int32_t)(0));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    acall<int32_t>(c_, 0x864854u, &func_00864680, (int64_t)(int32_t)((param_1 + 0x14)));
    return ((uint64_t)(0));
}
}

void Auto_00865E64(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 0x14);
    acall<int32_t>(c_, 0x865E90u, &func_008646F0, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x3c))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x3e))), (uint8_t)(((uint8_t)(1))));
    acall<int32_t>(c_, 0x865EA8u, &func_00864594, (int64_t)(int32_t)(iVar1));
    acall<int32_t>(c_, 0x865EB4u, &func_00864680, (int64_t)(int32_t)(iVar1));
    return;
}
}

int32_t Auto_00866710(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x866728u, &func_00864AE8, (int64_t)(int32_t)((param_1 + 0xc)))));
    return ((int32_t)((((((int32_t)(((((((int32_t)(uVar1)) >> 0x1f) ^ uVar1) - (((int32_t)(uVar1)) >> 0x1f)) + (-(1))))) >> 0x1f) & 0x77fffffe) + 0x88000002u)));
}
}

void Auto_0086841C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 0x14);
    acall<int32_t>(c_, 0x868448u, &func_008646F0, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x6c))), (uint8_t)(((uint8_t)(1))));
    wr8(((uint32_t)((param_1 + 0x6e))), (uint8_t)(((uint8_t)(1))));
    acall<int32_t>(c_, 0x868460u, &func_00864594, (int64_t)(int32_t)(iVar1));
    acall<int32_t>(c_, 0x86846Cu, &func_00864680, (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_00868488(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 0x14);
    acall<int32_t>(c_, 0x8684B4u, &func_008646F0, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x6d))), (uint8_t)(((uint8_t)(1))));
    acall<int32_t>(c_, 0x8684C8u, &func_00864594, (int64_t)(int32_t)(iVar1));
    acall<int32_t>(c_, 0x8684D4u, &func_00864680, (int64_t)(int32_t)(iVar1));
    return;
}
}

uint32_t Auto_0086960C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x86962Cu, &func_00864AE8, (int64_t)(int32_t)((param_1 + 0x14)));
    if ((((iVar1 == 0) && (iVar1 = acall<int32_t>(c_, 0x869668u, &func_00865218, (int64_t)(int32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x80))))) + 0x20)), (int64_t)(int32_t)(((((int32_t)rd32(((uint32_t)((param_1 + 0x28))))) * 4) * ((int32_t)rd32(((uint32_t)((param_1 + 0x2c))))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))))), (int64_t)(int32_t)(0x80), (int64_t)(int32_t)(0)), (iVar1 == 0))) && (iVar1 = acall<int32_t>(c_, 0x8696A4u, &func_00864D10, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x80)))))), (int64_t)(int32_t)(0x10), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))))), (iVar1 == 0))))
    {
        return ((uint32_t)(0));
    }
    return 0x88000002u;
}
}

uint64_t Auto_00869ABC(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0xA0u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x869AE8u, &func_00869A34, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x869AFCu, &func_008699AC, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x869B08u, &func_0086980C, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    acall<uint64_t>(c_, 0x869B14u, &func_008697A4, (uint64_t)(uint64_t)(param_1), (int64_t)(int32_t)(0));
    return ((uint64_t)(0));
}
}

void Auto_0086AD0C(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 0x14);
    acall<int32_t>(c_, 0x86AD38u, &func_008646F0, (int64_t)(int32_t)(iVar1), (int64_t)(int32_t)(0));
    wr8(((uint32_t)((param_1 + 0x40))), (uint8_t)(((uint8_t)(1))));
    acall<int32_t>(c_, 0x86AD4Cu, &func_00864594, (int64_t)(int32_t)(iVar1));
    acall<int32_t>(c_, 0x86AD58u, &func_00864680, (int64_t)(int32_t)(iVar1));
    return;
}
}

void Auto_0086ADBC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A4D8u)));
    acall<uint64_t>(c_, 0x86ADD8u, &func_0082F420);
    return;
}
}

void Auto_0086ADEC(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A4D8u)));
    acall<uint64_t>(c_, 0x86AE08u, &func_0082F420);
    return;
}
}

void Auto_0086B0B0(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x86B0C8u, &func_0082F294);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x623))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0086B1EC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0086B0F0, (int64_t)(int32_t)(0), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0086B1FC()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0086B0F0, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0086B20C(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t ppuVar1 = 0;
    ppuVar1 = 0x00D8BD64u;
    acall<uint64_t>(c_, 0x86B224u, &func_0082F294);
    wr32(param_1, (uint32_t)(((uint32_t)(rd32(((uint32_t)((ppuVar1) + (uint32_t)((-(0x623))) * 4u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x43) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0086B430()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0086B404, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0086D070(uint64_t param_1, uint32_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x86D094u, &func_0086CF18, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint64_t)(param_3));
    acall<uint64_t>(c_, 0x0u, &func_0086BF24, (uint64_t)(uint64_t)(param_1), (uint64_t)(uint32_t)(param_2));
    return;
}
}

void Auto_008724C0()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00872494, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_008725FC()
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x872610u, &func_008B2F50, (uint64_t)(uint32_t)(rd32(0x00D8A608u)));
    return;
}
}

void Auto_00872624(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint32_t>(c_, 0x872640u, &func_008B2F50, (uint64_t)(uint32_t)(rd32(0x00D8A60Cu)));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(((uint32_t)(0))));
    return;
}
}

void Auto_0087B338()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0087B30C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0087B47C(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x87B498u, &func_0088837C, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x5c)))))), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_0087B5B8(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x87B5D4u, &func_00888270, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x48)))))), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_0087B5E8(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A6B8u)));
    acall<uint64_t>(c_, 0x87B614u, &func_00888270, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x38)))))), (uint64_t)(uint32_t)(rd32(0x00D8A6B8u)));
    acall<uint64_t>(c_, 0x87B62Cu, &func_008882FC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x1c)))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x16b8)))));
    acall<uint64_t>(c_, 0x87B644u, &func_008882FC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x20)))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x16a8)))));
    acall<uint64_t>(c_, 0x87B660u, &func_008882FC, (uint64_t)(uint32_t)(((int32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x30)))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)((-(0x90)))))));
    acall<uint64_t>(c_, 0x87B674u, &func_00887E28, (int64_t)(int32_t)(((int32_t)rd32(((uint32_t)((param_1 + 8)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 8))))) + 0x18)))))), (uint64_t)(uint32_t)(((uint32_t)((puVar1) + (uint32_t)(0x16e8)))));
    return;
}
}

void Auto_0087E098()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0087E06C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_0087E2C8(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    wr32(((uint32_t)((param_1 + 0x1ca0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1dd0)))))));
    acall<uint64_t>(c_, 0x0u, &func_0087E160, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8)))))), (int64_t)(int32_t)((param_1 + 0x1c80)));
    return;
}
}

void Auto_0087E2E8(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0087E160, (uint64_t)(uint32_t)(param_1), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)((param_1 + 0x1c00)));
    return;
}
}

void Auto_0088024C()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00880158, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00886800(uint32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    float fVar1 = 0;
    float fVar2 = 0;
    float fVar3 = 0;
    float fVar4 = 0;
    float fVar5 = 0;
    uint32_t puVar6 = 0;
    puVar6 = f_bits((float)(rdf(0x00D8A7DCu)));
    fVar1 = rdf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)));
    fVar2 = rdf(param_1);
    fVar3 = rdf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)));
    fVar4 = rdf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)));
    fVar5 = ((((fVar4 * fVar4) + (fVar3 * fVar3)) + (fVar2 * fVar2)) + (fVar1 * fVar1));
    if ((fVar5 <= rdf(0x00D8A7D8u)))
    {
        wrf(param_1, (float)(((float)(0.0))));
        wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)(((float)(0.0))));
        wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)(bits_f(puVar6)));
        return;
    }
    fVar5 = (rdf(0x00D8A7DCu) / SQRT(fVar5));
    wrf(param_1, (float)((fVar2 * fVar5)));
    wrf(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (float)((fVar5 * fVar4)));
    wrf(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (float)((fVar5 * fVar1)));
    wrf(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (float)((fVar5 * fVar3)));
    return;
}
}

void Auto_008868A8()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_0088687C, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00887C84()
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00887C58, (int64_t)(int32_t)(1), (int64_t)(int32_t)(0xffff));
    return;
}
}

void Auto_00887ECC(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x887EF8u, &func_0088D56C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A838u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}
}

void Auto_00887F60(int32_t param_1, uint64_t param_2, uint64_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x887F8Cu, &func_0088D56C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A838u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint64_t)(param_2), (uint64_t)(uint64_t)(param_3), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}
}

void Auto_00888158(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00888034, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))))), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00888164(int32_t param_1, uint64_t param_2)
{
    ppu_context* const c_ = g_ctx;
    const uint32_t sp_ = uint32_t(c_->gpr[1]); (void)sp_;
{
    acall<uint64_t>(c_, 0x0u, &func_00888034, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x40)))))), (uint64_t)(uint64_t)(param_2));
    return;
}
}

void Auto_00888170(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x888198u, &func_00888034, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x4c)))))), (uint64_t)(uint64_t)(param_2));
    acall<uint64_t>(c_, 0x0u, &func_00887E28, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))))), (uint64_t)(uint32_t)(param_3));
    return;
}
}

void Auto_008881BC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    acall<uint64_t>(c_, 0x8881E0u, &func_0088DC6C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A838u)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    return;
}
}

void Auto_008881F4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 != 0xffffffffu))
    {
        acall<uint64_t>(c_, 0x888220u, &func_0088C07C, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A838u)))))), (uint64_t)(uint32_t)((param_2 & 0xff)), (uint64_t)(uint32_t)(param_3));
    }
    return;
}
}

void Auto_008882FC(uint64_t param_1, int32_t param_2, uint32_t param_3)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    if ((param_2 != 0))
    {
        acall<uint64_t>(c_, 0x888328u, &func_0088DCC8, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8A838u)))))), (uint64_t)(uint32_t)(param_2), (uint64_t)(uint32_t)(param_3));
    }
    return;
}
}

uint32_t Auto_00888698(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x70u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(acall<int32_t>(c_, 0x8886ACu, &func_00889750, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))))));
    return uVar1;
}
}

void Auto_008886C4(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    uVar3 = acall<uint32_t>(c_, 0x8886E0u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A848u)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x546))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x18))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8886F0u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x545))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888700u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x544))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888710u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x543))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888720u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x542))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888730u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x541))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888740u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x540))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888750u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x53f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888760u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar3));
    return;
}
}

void Auto_00888778(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    uVar3 = acall<uint32_t>(c_, 0x888794u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A86Cu)));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x53d))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x1c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887A4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x53c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887B4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x53b))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887C4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x53a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x24))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887D4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x539))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x28))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887E4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x538))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8887F4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x537))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888804u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x536))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888814u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x535))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888824u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x534))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888834u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x533))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888844u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x532))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888854u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x531))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888864u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x530))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888874u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888884u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52e))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x888894u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52d))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8888A4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x60))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8888B4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52b))) * 4u)));
    wr32(((uint32_t)((param_1 + 100))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8888C4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x52a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(uVar3));
    uVar3 = acall<uint32_t>(c_, 0x8888D4u, &func_00888698, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1));
    wr32(((uint32_t)((param_1 + 0x6c))), (uint32_t)(uVar3));
    return;
}
}

int32_t Auto_008888EC(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x88890Cu, &func_00889750, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    if (((iVar1 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x888928u, &func_00889960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(iVar1)))), (iVar2 == 0))))
    {
        return (-(1));
    }
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x888960u, &func_008898D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(iVar1))));
    return (iVar1 + (-(0x841)));
}
}

void Auto_00888984(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889A0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A8C0u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x528))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x74))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889B0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x527))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x78))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889C0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x526))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x7c))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889D0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x525))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x80))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889E0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x524))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x84))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x8889F0u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x523))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x88))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A00u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x522))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x8c))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A10u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x521))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A20u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x520))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A30u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x51f))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A40u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x51e))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x9c))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888A50u, &func_008888EC, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(uVar3));
    return;
}
}

int32_t Auto_00888A68(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    iVar1 = acall<int32_t>(c_, 0x888A88u, &func_00889750, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))));
    if (((iVar1 == 0) || (iVar2 = ((int32_t)(acall<uint32_t>(c_, 0x888AA4u, &func_00889960, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(iVar1)))), (iVar2 == 0))))
    {
        return (-(1));
    }
    iVar1 = ((int32_t)(acall<uint32_t>(c_, 0x888ADCu, &func_008898D4, (uint64_t)(uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 4)))))), (int64_t)(int32_t)(iVar1))));
    return (iVar1 + (-(0x800)));
}
}

void Auto_00888B00(int32_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x90u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    uint32_t puVar1 = 0;
    uint32_t ppuVar2 = 0;
    uint32_t uVar3 = 0;
    ppuVar2 = 0x00D8BD64u;
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B1Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(rd32(0x00D8A8F0u)))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x51c))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B2Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x51b))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x40))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B3Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x51a))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B4Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x519))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x48))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B5Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x518))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x4c))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B6Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    puVar1 = rd32(((uint32_t)((ppuVar2) + (uint32_t)((-(0x517))) * 4u)));
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(uVar3));
    uVar3 = ((uint32_t)(acall<int32_t>(c_, 0x888B7Cu, &func_00888A68, (int64_t)(int32_t)(param_1), (uint64_t)(uint32_t)(puVar1))));
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(uVar3));
    return;
}
}


int32_t Auto_00888BF8(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(acall<uint64_t>(c_, 0x888C14u, &func_00888BF4)));
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x888C28u, &func_00888778, (uint64_t)(uint64_t)(param_1));
        acall<uint64_t>(c_, 0x888C30u, &func_00888984, (uint64_t)(uint64_t)(param_1));
    }
    return iVar1;
}
}

int32_t Auto_00888D54(uint64_t param_1)
{
    ppu_context* const c_ = g_ctx;
    AFrame f_(c_, 0x80u); const uint32_t sp_ = f_.old_sp; (void)sp_;
{
    int32_t iVar1 = 0;
    iVar1 = acall<int32_t>(c_, 0x888D70u, &func_00888C60);
    if ((iVar1 == 0))
    {
        acall<uint64_t>(c_, 0x888D84u, &func_008886C4, (uint64_t)(uint64_t)(param_1));
        acall<uint64_t>(c_, 0x888D8Cu, &func_00888B00, (uint64_t)(uint64_t)(param_1));
    }
    return iVar1;
}
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00852B04, Auto_00852B04, DECOMP_CALLS)
DECOMP_EXPORT(00853E90, Auto_00853E90, DECOMP_CALLS)
DECOMP_EXPORT(00853ECC, Auto_00853ECC, DECOMP_CALLS)
DECOMP_EXPORT(008546AC, Auto_008546AC, DECOMP_CALLS)
DECOMP_EXPORT(0085470C, Auto_0085470C, DECOMP_CALLS)
DECOMP_EXPORT(0085476C, Auto_0085476C, DECOMP_CALLS)
DECOMP_EXPORT(008547CC, Auto_008547CC, DECOMP_CALLS)
DECOMP_EXPORT(0085482C, Auto_0085482C, DECOMP_CALLS)
DECOMP_EXPORT(00855440, Auto_00855440, DECOMP_CALLS)
DECOMP_EXPORT(00855B30, Auto_00855B30, DECOMP_CALLS)
DECOMP_EXPORT(00856DF4, Auto_00856DF4, DECOMP_CALLS)
DECOMP_EXPORT(00856E54, Auto_00856E54, DECOMP_CALLS)
DECOMP_EXPORT(008575EC, Auto_008575EC, DECOMP_CALLS)
DECOMP_EXPORT(008576C0, Auto_008576C0, DECOMP_CALLS)
DECOMP_EXPORT(00857788, Auto_00857788, DECOMP_CALLS)
DECOMP_EXPORT(00859FAC, Auto_00859FAC, DECOMP_CALLS)
DECOMP_EXPORT(0085A000, Auto_0085A000, DECOMP_CALLS)
DECOMP_EXPORT(0085A078, Auto_0085A078, DECOMP_CALLS)
DECOMP_EXPORT(0085A318, Auto_0085A318, DECOMP_CALLS)
DECOMP_EXPORT(0085A3B8, Auto_0085A3B8, DECOMP_CALLS)
DECOMP_EXPORT(0085A458, Auto_0085A458, DECOMP_CALLS)
DECOMP_EXPORT(0085A5A8, Auto_0085A5A8, DECOMP_CALLS)
DECOMP_EXPORT(0085B7DC, Auto_0085B7DC, DECOMP_CALLS)
DECOMP_EXPORT(0085B800, Auto_0085B800, DECOMP_CALLS)
DECOMP_EXPORT(0085BE10, Auto_0085BE10, DECOMP_CALLS)
DECOMP_EXPORT(0085CD40, Auto_0085CD40, DECOMP_CALLS)
DECOMP_EXPORT(0085CD50, Auto_0085CD50, DECOMP_CALLS)
DECOMP_EXPORT(0085FB40, Auto_0085FB40, DECOMP_CALLS)
DECOMP_EXPORT(0085FEC4, Auto_0085FEC4, DECOMP_CALLS)
DECOMP_EXPORT(00861130, Auto_00861130, DECOMP_CALLS)
DECOMP_EXPORT(008614AC, Auto_008614AC, DECOMP_CALLS)
DECOMP_EXPORT(008617B0, Auto_008617B0, DECOMP_CALLS)
DECOMP_EXPORT(00861818, Auto_00861818, DECOMP_CALLS)
DECOMP_EXPORT(008618D4, Auto_008618D4, DECOMP_CALLS)
DECOMP_EXPORT(00861A4C, Auto_00861A4C, DECOMP_CALLS)
DECOMP_EXPORT(00861AC0, Auto_00861AC0, DECOMP_CALLS)
DECOMP_EXPORT(00861E7C, Auto_00861E7C, DECOMP_CALLS)
DECOMP_EXPORT(00861EE4, Auto_00861EE4, DECOMP_CALLS)
DECOMP_EXPORT(00862230, Auto_00862230, DECOMP_CALLS)
DECOMP_EXPORT(0086237C, Auto_0086237C, DECOMP_CALLS)
DECOMP_EXPORT(008623BC, Auto_008623BC, DECOMP_CALLS)
DECOMP_EXPORT(008623FC, Auto_008623FC, DECOMP_CALLS)
DECOMP_EXPORT(00862440, Auto_00862440, DECOMP_CALLS)
DECOMP_EXPORT(00862868, Auto_00862868, DECOMP_CALLS)
DECOMP_EXPORT(008628A4, Auto_008628A4, DECOMP_CALLS)
DECOMP_EXPORT(00862934, Auto_00862934, DECOMP_CALLS)
DECOMP_EXPORT(008629C4, Auto_008629C4, DECOMP_CALLS)
DECOMP_EXPORT(00862B18, Auto_00862B18, DECOMP_CALLS)
DECOMP_EXPORT(00862B94, Auto_00862B94, DECOMP_CALLS)
DECOMP_EXPORT(00862BB8, Auto_00862BB8, DECOMP_CALLS)
DECOMP_EXPORT(00862BDC, Auto_00862BDC, DECOMP_CALLS)
DECOMP_EXPORT(00862FB0, Auto_00862FB0, DECOMP_CALLS)
DECOMP_EXPORT(00864448, Auto_00864448, DECOMP_CALLS)
DECOMP_EXPORT(00864810, Auto_00864810, DECOMP_CALLS)
DECOMP_EXPORT(00865E64, Auto_00865E64, DECOMP_CALLS)
DECOMP_EXPORT(00866710, Auto_00866710, DECOMP_CALLS)
DECOMP_EXPORT(0086841C, Auto_0086841C, DECOMP_CALLS)
DECOMP_EXPORT(00868488, Auto_00868488, DECOMP_CALLS)
DECOMP_EXPORT(0086960C, Auto_0086960C, DECOMP_CALLS)
DECOMP_EXPORT(00869ABC, Auto_00869ABC, DECOMP_CALLS)
DECOMP_EXPORT(0086AD0C, Auto_0086AD0C, DECOMP_CALLS)
DECOMP_EXPORT(0086ADBC, Auto_0086ADBC, DECOMP_CALLS)
DECOMP_EXPORT(0086ADEC, Auto_0086ADEC, DECOMP_CALLS)
DECOMP_EXPORT(0086B0B0, Auto_0086B0B0, DECOMP_CALLS)
DECOMP_EXPORT(0086B1EC, Auto_0086B1EC, DECOMP_CALLS)
DECOMP_EXPORT(0086B1FC, Auto_0086B1FC, DECOMP_CALLS)
DECOMP_EXPORT(0086B20C, Auto_0086B20C, DECOMP_CALLS)
DECOMP_EXPORT(0086B430, Auto_0086B430, DECOMP_CALLS)
DECOMP_EXPORT(0086D070, Auto_0086D070, DECOMP_CALLS)
DECOMP_EXPORT(008724C0, Auto_008724C0, DECOMP_CALLS)
DECOMP_EXPORT(008725FC, Auto_008725FC, DECOMP_CALLS)
DECOMP_EXPORT(00872624, Auto_00872624, DECOMP_CALLS)
DECOMP_EXPORT(0087B338, Auto_0087B338, DECOMP_CALLS)
DECOMP_EXPORT(0087B47C, Auto_0087B47C, DECOMP_CALLS)
DECOMP_EXPORT(0087B5B8, Auto_0087B5B8, DECOMP_CALLS)
DECOMP_EXPORT(0087B5E8, Auto_0087B5E8, DECOMP_CALLS)
DECOMP_EXPORT(0087E098, Auto_0087E098, DECOMP_CALLS)
DECOMP_EXPORT(0087E2C8, Auto_0087E2C8, DECOMP_CALLS)
DECOMP_EXPORT(0087E2E8, Auto_0087E2E8, DECOMP_CALLS)
DECOMP_EXPORT(0088024C, Auto_0088024C, DECOMP_CALLS)
DECOMP_EXPORT(00886800, Auto_00886800, DECOMP_CALLS)
DECOMP_EXPORT(008868A8, Auto_008868A8, DECOMP_CALLS)
DECOMP_EXPORT(00887C84, Auto_00887C84, DECOMP_CALLS)
DECOMP_EXPORT(00887ECC, Auto_00887ECC, DECOMP_CALLS)
DECOMP_EXPORT(00887F60, Auto_00887F60, DECOMP_CALLS)
DECOMP_EXPORT(00888158, Auto_00888158, DECOMP_CALLS)
DECOMP_EXPORT(00888164, Auto_00888164, DECOMP_CALLS)
DECOMP_EXPORT(00888170, Auto_00888170, DECOMP_CALLS)
DECOMP_EXPORT(008881BC, Auto_008881BC, DECOMP_CALLS)
DECOMP_EXPORT(008881F4, Auto_008881F4, DECOMP_CALLS)
DECOMP_EXPORT(008882FC, Auto_008882FC, DECOMP_CALLS)
DECOMP_EXPORT(00888698, Auto_00888698, DECOMP_CALLS)
DECOMP_EXPORT(008886C4, Auto_008886C4, DECOMP_CALLS)
DECOMP_EXPORT(00888778, Auto_00888778, DECOMP_CALLS)
DECOMP_EXPORT(008888EC, Auto_008888EC, DECOMP_CALLS)
DECOMP_EXPORT(00888984, Auto_00888984, DECOMP_CALLS)
DECOMP_EXPORT(00888A68, Auto_00888A68, DECOMP_CALLS)
DECOMP_EXPORT(00888B00, Auto_00888B00, DECOMP_CALLS)
DECOMP_EXPORT(00888BF8, Auto_00888BF8, DECOMP_CALLS)
DECOMP_EXPORT(00888D54, Auto_00888D54, DECOMP_CALLS)
