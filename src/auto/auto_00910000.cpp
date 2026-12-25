// auto_00910000.cpp -- functions 0x00910000-0x00990000 converted from the Ghidra drafts by
// tools/autobatch.py and verified against the originals by verify/auto_harness.cpp.
// Machine-converted: exact, but with Ghidra's names (param_1, uVar2 ...). Rename
// and tidy by hand when a function becomes interesting; move it out of src/auto/
// then, and re-run the hand-written test.
#include "u0081/auto_helpers.h"

namespace u0081 { namespace autoc {

uint64_t Auto_00910E94()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910E9C()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910EA4()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910EAC()
{
    return ((uint64_t)(1));
}

void Auto_00910EB4()
{
    return;
}

uint64_t Auto_00910EC8()
{
    return ((uint64_t)(1));
}

uint8_t Auto_00910ED0(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x10)))) <= rdf(0x00D8049Cu))));
}

uint8_t Auto_00910EF4(int32_t param_1)
{
    return ((uint8_t)((rdf(((uint32_t)((param_1 + 0x10)))) <= rdf(0x00D8049Cu))));
}

uint64_t Auto_00910F18()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910F20()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910F28()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00910F30(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x10)));
}

uint64_t Auto_00910F3C()
{
    return ((uint64_t)(4));
}

uint64_t Auto_00910F44()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910F4C()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00910F54()
{
    return ((uint64_t)(0));
}

void Auto_00910F5C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D804E4u)));
    return;
}

uint64_t Auto_00911030()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00911038(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((rdf(((uint32_t)((param_1 + 0x24)))) <= rdf(0x00D80530u)))
    {
        uVar2 = ((uint64_t)((((int64_t)(((uint64_t)rd64(((uint32_t)((param_1 + 0x18))))))) >> 0x3f)));
        uVar1 = ((uint32_t)(((((uVar2 ^ ((uint64_t)rd64(((uint32_t)((param_1 + 0x18)))))) - uVar2) + (-(1))) >> 0x3f)));
    }
    return uVar1;
}

uint64_t Auto_009110FC()
{
    return ((uint64_t)(2));
}

uint32_t Auto_00911104(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((rdf(((uint32_t)((param_1 + 0x14)))) <= rdf(0x00D80584u)))
    {
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x10))))) >> 0x1f);
    }
    return uVar1;
}

uint64_t Auto_009111A4()
{
    return ((uint64_t)(3));
}

uint32_t Auto_009111AC(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x10)));
}

void Auto_009111B8()
{
    return;
}

void Auto_009111BC()
{
    return;
}

void Auto_009111C0()
{
    return;
}

void Auto_009111C4()
{
    return;
}

void Auto_009111C8()
{
    return;
}

void Auto_009111CC()
{
    return;
}

void Auto_009111D0()
{
    return;
}

void Auto_009111D4()
{
    return;
}

void Auto_009111D8()
{
    return;
}

void Auto_009111DC()
{
    return;
}

void Auto_009111E0()
{
    return;
}

void Auto_009111E4()
{
    return;
}

void Auto_009111E8()
{
    return;
}

void Auto_009111EC()
{
    return;
}

void Auto_009111F0()
{
    return;
}

void Auto_009111F4()
{
    return;
}

void Auto_009111F8()
{
    return;
}

void Auto_009111FC()
{
    return;
}

void Auto_00911200()
{
    return;
}

void Auto_00911204()
{
    return;
}

void Auto_00911208()
{
    return;
}

void Auto_0091120C()
{
    return;
}

void Auto_00911210()
{
    return;
}

void Auto_00914620()
{
    return;
}

void Auto_00914624()
{
    return;
}

void Auto_00914628()
{
    return;
}

void Auto_0091462C()
{
    return;
}

void Auto_00914630()
{
    return;
}

void Auto_00914634(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D80790u)));
    return;
}

void Auto_00914670()
{
    return;
}

void Auto_00914674()
{
    return;
}

void Auto_00914678()
{
    return;
}

void Auto_0091467C()
{
    return;
}

void Auto_00914984()
{
    return;
}

void Auto_00914988()
{
    return;
}

uint64_t Auto_00914994()
{
    return ((uint64_t)(1));
}

void Auto_00914FC8()
{
    return;
}

void Auto_00914FCC()
{
    return;
}

void Auto_00914FD0()
{
    return;
}

void Auto_00914FD4()
{
    return;
}

void Auto_00914FD8()
{
    return;
}

void Auto_00914FDC()
{
    return;
}

uint64_t Auto_00914FE0()
{
    return ((uint64_t)(0));
}

uint8_t Auto_00914FE8(int32_t param_1)
{
    return ((uint8_t)(((((uint8_t)rd8(((uint32_t)((param_1 + 0x3c))))) >> 4) & 1)));
}

void Auto_0091560C()
{
    return;
}

void Auto_00915610()
{
    return;
}

void Auto_00915614()
{
    return;
}

void Auto_00915618()
{
    return;
}

void Auto_00915620()
{
    return;
}

void Auto_00915624()
{
    return;
}

void Auto_00915628()
{
    return;
}

void Auto_0091562C()
{
    return;
}

void Auto_00915630()
{
    return;
}

void Auto_00915634()
{
    return;
}

void Auto_00915638()
{
    return;
}

void Auto_0091563C()
{
    return;
}

void Auto_00915640()
{
    return;
}

uint8_t Auto_00915650(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb5)))));
}

uint8_t Auto_0091565C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x14fdb3)))));
}

uint32_t Auto_00915668()
{
    return ((uint32_t)(rd32(0x00D81714u)));
}

int32_t Auto_0091567C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14fdc4)))))));
}

void Auto_009156BC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D81754u)));
    return;
}

void Auto_009156C8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x34))), (uint32_t)(param_2));
    return;
}

void Auto_009156D0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x38))), (uint32_t)(param_2));
    return;
}

void Auto_009156D8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x3c))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_009156E0(int32_t param_1)
{
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0xa0))))) < 2))
    {
        return ((uint32_t)(0));
    }
    return ((uint32_t)(1));
}

uint8_t Auto_00915704(int32_t param_1)
{
    return ((uint8_t)((3 < ((int32_t)rd32(((uint32_t)((param_1 + 0xa0))))))));
}

void Auto_00915720(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xad))), (uint8_t)(param_2));
    return;
}

void Auto_00915728(uint64_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)(rd32(0x00D81F94u))), (uint32_t)(param_2));
    return;
}

void Auto_00915734(double param_1)
{
    wrf(((uint32_t)((rd32(0x00D81F94u) + 4))), (float)(((float)(param_1))));
    return;
}

int32_t Auto_00915740(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 100)))))));
}

int32_t Auto_0091574C(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))))));
}

int32_t Auto_00915758(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x6c)))))));
}

uint8_t Auto_00915764(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x70)))));
}

uint8_t Auto_0091576C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x71)))));
}

uint32_t Auto_00915774()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D81F94u)))));
}

double Auto_00915784()
{
    return ((double)(rdf(((uint32_t)((rd32(0x00D81F94u) + 4))))));
}

void Auto_009157C0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D81FFCu)));
    return;
}

void Auto_009157FC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D82010u)));
    return;
}

void Auto_00915994(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D821A0u)));
    return;
}

void Auto_00916EF0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D823D4u)));
    return;
}

void Auto_00916EFC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D823D4u)));
    return;
}

void Auto_00916FC4()
{
    return;
}

uint64_t Auto_00916FC8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00916FD0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00916FD8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00916FE0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00916FE8()
{
    return ((uint64_t)(0));
}

void Auto_00917060(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D830E8u)));
    return;
}

void Auto_009170F4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D830E8u)));
    return;
}

uint64_t Auto_00917100()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00917108()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00917110()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00917118()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00917120()
{
    return ((uint64_t)(0));
}

void Auto_00917128(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D83118u)));
    return;
}

uint32_t Auto_00917164(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 8);
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_00919DE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint64_t Auto_00919DE8(int32_t param_1)
{
    return ((uint64_t)rd64(((uint32_t)((param_1 + 0x18)))));
}

void Auto_00919DF0(int32_t param_1, uint64_t param_2)
{
    wr64(((uint32_t)((param_1 + 0x18))), (uint64_t)(param_2));
    return;
}

uint32_t Auto_00919DF8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_00919E00(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00919E08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x34)))));
}

uint64_t Auto_00919E4C()
{
    return ((uint64_t)(0));
}

uint8_t Auto_00919E54(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xc)))));
}

uint8_t Auto_00919E5C(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xd)))));
}

uint32_t Auto_00919E64(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_00919E6C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00919E74(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_0091AD8C()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0091BB88()
{
    return ((uint32_t)rd32(((uint32_t)(rd32(0x00D83D64u)))));
}

void Auto_00922E40(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84048u)));
    wr32(param_1, (uint32_t)(rd32(0x00D84054u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00922E58(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84048u)));
    wr32(param_1, (uint32_t)(rd32(0x00D84054u)));
    wr32(puVar1, (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00922E70(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D84048u)));
    wr32(param_1, (uint32_t)(rd32(0x00D84054u)));
    wr32(puVar1, (uint32_t)(param_1));
    return;
}

void Auto_00923324(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    return;
}

void Auto_00923424(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    return;
}

void Auto_00923460(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D840BCu)));
    return;
}

void Auto_0092346C()
{
    return;
}

void Auto_009234F8()
{
    return;
}

void Auto_00923584()
{
    return;
}

uint64_t Auto_009236DC()
{
    return ((uint64_t)(1));
}

uint64_t Auto_009236E4()
{
    return ((uint64_t)(1));
}

uint64_t Auto_009236EC()
{
    return ((uint64_t)(1));
}

uint32_t Auto_009236F4(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x20)))));
}

uint32_t Auto_00923708(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_00923730(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1b8)))));
}

uint32_t Auto_00923738(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1dc)))));
}

uint32_t Auto_00923740(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x200)))));
}

uint32_t Auto_00923748(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x224)))));
}

uint32_t Auto_00923750(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x248)))));
}

uint32_t Auto_00923758(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x26c)))));
}

void Auto_00923F00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84120u)));
    return;
}

void Auto_00923F0C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84120u)));
    return;
}

void Auto_00923F48(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    return;
}

void Auto_00923FB4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84128u)));
    return;
}

void Auto_00923FC0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84128u)));
    return;
}

void Auto_00923FFC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8412Cu)));
    return;
}

void Auto_00924008(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8412Cu)));
    return;
}

void Auto_00924044(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84130u)));
    return;
}

void Auto_00924080(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84134u)));
    return;
}

void Auto_009240BC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84138u)));
    return;
}

void Auto_009240F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8413Cu)));
    return;
}

void Auto_00924134(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84140u)));
    return;
}

void Auto_00924140(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84140u)));
    return;
}

void Auto_0092417C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84144u)));
    return;
}

void Auto_00924188(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84144u)));
    return;
}

void Auto_00924E2C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    return;
}

void Auto_00924E38(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84124u)));
    return;
}

void Auto_0092A084(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D843ACu)));
    return;
}

void Auto_0092A120(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84414u)));
    return;
}

void Auto_0092A12C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84414u)));
    return;
}

void Auto_0092AE54(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8453Cu)));
    return;
}

void Auto_0092AE60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8453Cu)));
    return;
}

uint64_t Auto_0092C2A8()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0092C320()
{
    return ((uint64_t)(2));
}

uint64_t Auto_0092C36C()
{
    return ((uint64_t)(3));
}

uint64_t Auto_0092C3FC()
{
    return ((uint64_t)(5));
}

uint64_t Auto_0092C404()
{
    return ((uint64_t)(6));
}

uint32_t Auto_0092C40C(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint64_t Auto_0092C5A4()
{
    return ((uint64_t)(7));
}

uint64_t Auto_0092C5AC()
{
    return ((uint64_t)(4));
}

uint32_t Auto_0092C5B4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_0092C5BC(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_2 * 4) + ((int32_t)rd32(((uint32_t)((param_1 + 4))))))))));
}

void Auto_0092C634(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092C798(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    return;
}

void Auto_0092C7A4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    return;
}

void Auto_0092C7E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    return;
}

void Auto_0092C7EC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D4u)));
    return;
}

void Auto_0092C894(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092C8A0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D84704u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092C8E4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092C8F0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D84708u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092C934(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092C940(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D846FCu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092C984(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D8470Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092C9C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092C9D4(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D84710u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092CA18(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092CA24(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D846D8u);
    wr32(param_1, (uint32_t)(rd32(0x00D84714u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0092CA68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

void Auto_0092CAA4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D846D8u)));
    return;
}

uint32_t Auto_0092DF50(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

uint32_t Auto_0092DF58(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

uint32_t Auto_0092DF60(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_0092DF68(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_009301A4(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_009301AC(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(rd32(((uint32_t)((param_1 + 4)))))) + 2)));
}

uint32_t Auto_009301C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 8)))));
}

uint32_t Auto_009301CC(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0xc)))));
}

double Auto_009301D8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x14))))));
}

void Auto_0093021C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D847E8u)));
    return;
}

void Auto_00930278(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D847E8u)));
    return;
}

void Auto_00930284(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8483Cu)));
    return;
}

void Auto_00930B08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D848B8u)));
    return;
}

void Auto_00930B20()
{
    return;
}

uint32_t Auto_00930B28(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00930B38(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x110)))));
}

uint32_t Auto_00930B40(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x148)));
}

uint32_t Auto_00930B50(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x148)));
}

uint32_t Auto_00930B60(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x118)));
}

void Auto_00930B70(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00930B78(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00930B80(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

void Auto_00930C20(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D848D4u)));
    return;
}

void Auto_00930C30(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D848D4u)));
    return;
}

void Auto_00930C88()
{
    return;
}

uint32_t Auto_00930C90(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00930CA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x110)))));
}

uint32_t Auto_00930CA8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x148)));
}

uint32_t Auto_00930CB8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x148)));
}

uint32_t Auto_00930CC8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x118)));
}

void Auto_00930CD8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x10))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00930CE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00930CE8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

void Auto_00930D88(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84924u)));
    return;
}

uint32_t Auto_00930DF8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x104)))));
}

void Auto_00930E00(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x104))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00930E08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00930E10(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

uint32_t Auto_00930E18(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

uint32_t Auto_00930E20(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

uint16_t Auto_00930E28(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    uVar1 = ((uint16_t)(0xffff));
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x50))))) != 0))
    {
        uVar1 = ((uint16_t)rd16(((uint32_t)(((param_2 * 2) + ((int32_t)rd32(((uint32_t)((param_1 + 0x50))))))))));
    }
    return uVar1;
}

uint64_t Auto_00930E58()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00930EA0()
{
    return ((uint64_t)(0));
}

void Auto_00930FD0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A24u)));
    return;
}

void Auto_00931138()
{
    return;
}

int64_t Auto_00931140()
{
    return ((int64_t)((ZEXT48(rd32(0x00D84A20u)) + 4)));
}

void Auto_00931150(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A24u)));
    return;
}

uint64_t Auto_009311C0(uint64_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    puVar4 = ((uint32_t)(rd32(0x00D84A20u)));
    uVar1 = ((uint32_t)rd32(param_2));
    iVar2 = ((int32_t)rd32(((uint32_t)((rd32(0x00D84A20u) + 0x10)))));
    wr32(((uint32_t)((rd32(0x00D84A20u) + 4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((puVar4) + (uint32_t)(8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    iVar3 = (iVar2 * 0x14);
    wr8(((uint32_t)((puVar4) + (uint32_t)(0xc) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2) + (uint32_t)((2) * 4u)))))));
    if ((iVar2 == 0))
    {
        return ((uint64_t)(1));
    }
    wr32(((uint32_t)((puVar4) + (uint32_t)(iVar3))), (uint32_t)(uVar1));
    wr32(((uint32_t)((((uint32_t)((puVar4) + (uint32_t)(iVar3)))) + (uint32_t)(4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar4) + (uint32_t)(8)))))));
    wr8(((uint32_t)((puVar4) + (uint32_t)((iVar3 + 8)) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((puVar4) + (uint32_t)(0xc) * 1u))))));
    return ((uint64_t)(1));
}

uint64_t Auto_00931220()
{
    int32_t iVar1 = 0;
    int64_t lVar2 = 0;
    iVar1 = ((int32_t)rd32(((uint32_t)((rd32(0x00D84A20u) + 4)))));
    lVar2 = ((int64_t)(0));
    if ((iVar1 != 1))
    {
        if ((iVar1 == 2))
        {
            return ((uint64_t)(0));
        }
        lVar2 = ((int64_t)(1));
        if ((iVar1 != 0))
        {
            return ((uint64_t)(1));
        }
    }
    return (((uint64_t)((-(lVar2)))) >> 0x3f);
}

uint32_t Auto_009316C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
}

uint32_t Auto_009316C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

uint32_t Auto_009316D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

uint32_t Auto_009316D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa0)))));
}

uint32_t Auto_009316E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x158)))));
}

void Auto_009316E8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x158))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_009316F0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009316F8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00931700()
{
    return ((uint64_t)(0));
}

double Auto_00931708()
{
    return ((double)(rdf(0x00D84A58u)));
}

void Auto_00931718()
{
    return;
}

void Auto_009319F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A88u)));
    return;
}

void Auto_00931A08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84A88u)));
    return;
}

uint8_t Auto_00931A18(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if ((((uint32_t)rd32(((uint32_t)((param_1 + 0xa0))))) < 0x21))
    {
        bVar1 = ((uint8_t)((((uint32_t)rd32(((uint32_t)((param_1 + 0xa8))))) < 0x21)));
    }
    return bVar1;
}

uint64_t Auto_00931A80()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00931B10()
{
    return ((uint64_t)(0));
}

uint8_t Auto_00931B40(int32_t param_1, uint64_t param_2, uint32_t param_3)
{
    return ((uint8_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) < param_3)));
}

void Auto_00931BC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84AF0u)));
    return;
}

void Auto_00931BD8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00931BE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
}

void Auto_00931BE8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00931BF0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

uint32_t Auto_00931BF8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

void Auto_00931DB0()
{
    return;
}

void Auto_00931DB8()
{
    return;
}

void Auto_00931DC0()
{
    return;
}

void Auto_00931DC8()
{
    return;
}

void Auto_00931DD0()
{
    return;
}

void Auto_00931DD8()
{
    return;
}

void Auto_00931E10(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84B78u)));
    return;
}

void Auto_00931E78()
{
    return;
}

void Auto_00931E80()
{
    return;
}

double Auto_00931E88()
{
    return ((double)(rdf(0x00D84CE8u)));
}

uint64_t Auto_00931E90()
{
    return ((uint64_t)(0));
}

void Auto_00931E98()
{
    return;
}

void Auto_00931EA0()
{
    return;
}

uint32_t Auto_00931EA8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00931EB0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

double Auto_00931EB8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

uint32_t Auto_00931EC0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_00931EC8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

double Auto_00931ED0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24))))));
}

uint64_t Auto_00931ED8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
    return ((uint64_t)(1));
}

void Auto_00931F58()
{
    return;
}

void Auto_00931F60()
{
    return;
}

uint64_t Auto_00931F68()
{
    return ((uint64_t)(0));
}

void Auto_00931FA0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D1Cu)));
    return;
}

void Auto_00931FB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D20u)));
    return;
}

void Auto_00931FF0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84D24u)));
    return;
}

void Auto_009329D0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC0u)));
    return;
}

void Auto_009329E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC0u)));
    return;
}

void Auto_00932A20(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DC8u)));
    return;
}

void Auto_00932A60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D84DCCu)));
    return;
}

void Auto_009332E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85028u)));
    return;
}

void Auto_009332F0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85028u)));
    return;
}

void Auto_00933350(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D850A4u)));
    return;
}

void Auto_009333E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D850E8u)));
    return;
}

void Auto_00933450(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8512Cu)));
    return;
}

void Auto_00933470(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8516Cu)));
    return;
}

uint64_t Auto_009334C8()
{
    return ((uint64_t)(100));
}

uint64_t Auto_009334D0()
{
    return ((uint64_t)(0));
}

void Auto_009334D8()
{
    return;
}

void Auto_009334E0()
{
    return;
}

void Auto_009334E8()
{
    return;
}

void Auto_009334F0()
{
    return;
}

uint32_t Auto_009334F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x94)))));
}

void Auto_00933500(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x94))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x94))))) + 1)));
    return;
}

uint32_t Auto_009335A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_009336A8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851ACu)));
    return;
}

void Auto_009336E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B0u)));
    return;
}

void Auto_009336F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B0u)));
    return;
}

void Auto_00933738(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B4u)));
    return;
}

void Auto_00933748(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B4u)));
    return;
}

void Auto_00933788(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851B8u)));
    return;
}

void Auto_009337C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851BCu)));
    return;
}

void Auto_00933808(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C0u)));
    return;
}

void Auto_00933848(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C4u)));
    return;
}

void Auto_00934840(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D851C4u)));
    return;
}

void Auto_00934980(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D852A0u)));
    return;
}

uint32_t Auto_00934A38(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00934A70(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85364u)));
    return;
}

void Auto_00934AB0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85384u)));
    return;
}

void Auto_00934AD0()
{
    return;
}

void Auto_00934AD8()
{
    return;
}

uint32_t Auto_00934AE0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

uint32_t Auto_00934AF0(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

uint32_t Auto_00934B00(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

uint32_t Auto_00934B10(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x48)));
}

void Auto_00934BA8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    return;
}

void Auto_00934C50(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    return;
}

void Auto_00934C90(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    return;
}

void Auto_00934CD0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    return;
}

void Auto_00934D10(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853A4u)));
    return;
}

void Auto_00934E18(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853F0u)));
    return;
}

void Auto_00934E28(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D853F0u)));
    return;
}

uint32_t Auto_00934E78(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x50)))));
}

void Auto_00934E80(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x50))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00934E88(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x54)))));
}

void Auto_00934E90(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x54))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00934E98(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x58)))));
}

void Auto_00934EA0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x58))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00934EA8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x5c)))));
}

void Auto_00934EB0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x5c))), (uint32_t)(param_2));
    return;
}

uint16_t Auto_00934EB8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x4c)))));
}

void Auto_00934EC0(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x4c))), (uint16_t)(param_2));
    return;
}

void Auto_00934EF8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85428u)));
    return;
}

void Auto_00934F50(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85484u)));
    return;
}

void Auto_00934F78(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D854E0u)));
    return;
}

void Auto_00935000(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8551Cu)));
    return;
}

void Auto_00935058(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D855ACu)));
    return;
}

void Auto_009350B0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D855F0u)));
    return;
}

uint32_t Auto_009350D0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint64_t Auto_009350D8()
{
    return ((uint64_t)(1));
}

uint32_t Auto_00935128(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint64_t uVar2 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x14))))) == '\0'))
    {
        uVar2 = ((uint64_t)((((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) >> 0x1f)));
        return ((uint32_t)((((uVar2 - (uVar2 ^ ((uint32_t)rd32(((uint32_t)((param_1 + 8))))))) & 0xffffffffu) >> 0x1f)));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 8))))) != 0))
    {
        uVar1 = ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))));
    }
    return uVar1;
}

void Auto_009351B8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85630u)));
    return;
}

void Auto_009351F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85634u)));
    return;
}

uint32_t Auto_00935590(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x78)))));
}

void Auto_009355C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85678u)));
    return;
}

uint64_t Auto_00935608()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00935610()
{
    return ((uint64_t)(0));
}

void Auto_00935658(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85B70u)));
    return;
}

void Auto_00935698(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85B74u)));
    return;
}

void Auto_00935BA4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85BF8u)));
    return;
}

uint32_t Auto_00935BE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x108)))));
}

void Auto_00936188()
{
    return;
}

void Auto_00936370(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xfffffff3u)));
    return;
}

uint32_t Auto_00936388(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x24)));
}

uint32_t Auto_009363A0(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x18)));
}

uint32_t Auto_009363B8(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) << 5)));
}

uint32_t Auto_009363C8(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) * 0x14)));
}

void Auto_00936448(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D85FB0u)));
    return;
}

uint64_t Auto_00936458()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00936460()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00936468()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00936650()
{
    return ((uint64_t)(0));
}

void Auto_00936658()
{
    return;
}

void Auto_00936660()
{
    return;
}

void Auto_00936668()
{
    return;
}

void Auto_00936678(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x394))), (uint16_t)(param_2));
    return;
}

uint16_t Auto_00936688(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x394)))));
}

void Auto_00936698(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x398))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x39c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x3a0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x3a4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

uint32_t Auto_009366C8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x398)));
}

uint16_t Auto_009366E0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x3a8)))));
}

void Auto_009366F0(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x3a8))), (uint16_t)(param_2));
    return;
}

void Auto_00936700()
{
    return;
}

void Auto_00936710()
{
    return;
}

void Auto_00936720()
{
    return;
}

uint64_t Auto_00936730()
{
    return ((uint64_t)(0));
}

double Auto_00936740()
{
    return ((double)(rdf(0x00D86050u)));
}

uint64_t Auto_00936750()
{
    return ((uint64_t)(2));
}

void Auto_00936760()
{
    return;
}

uint64_t Auto_00936768()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00936770()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00936778()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00936788()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00936990(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))));
}

void Auto_00937460(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D860ECu)));
    return;
}

uint64_t Auto_00937470()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00937478()
{
    return ((uint64_t)(0));
}

void Auto_00937480()
{
    return;
}

void Auto_00937488()
{
    return;
}

void Auto_00937490()
{
    return;
}

void Auto_00937498()
{
    return;
}

uint32_t Auto_009374A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xf0)))));
}

void Auto_009374A8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xf0))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_009374B0()
{
    return ((uint64_t)(0));
}

uint32_t Auto_009374B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xf4)))));
}

void Auto_009374C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0xf4))), (uint32_t)(param_2));
    return;
}

uint64_t Auto_009374C8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009374D0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009374D8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009374E0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009374E8()
{
    return ((uint64_t)(0));
}

uint32_t Auto_009374F0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1cc)))));
}

uint32_t Auto_009374F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1d0)))));
}

uint32_t Auto_00937500(int32_t param_1)
{
    return ((((uint32_t)rd32(((uint32_t)((param_1 + 0x3d4))))) >> 5) & 1);
}

uint32_t Auto_00937510(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa4)))));
}

uint32_t Auto_00937518(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

uint32_t Auto_00937520(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x2ec)));
}

uint32_t Auto_00937530(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x418)))));
}

void Auto_00937538(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x598))), (uint8_t)(param_2));
    return;
}

uint32_t Auto_00937540(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)(0));
    if ((((int8_t)rd8(((uint32_t)((param_1 + 0x598))))) != '\0'))
    {
        uVar1 = ((uint32_t)(((-(((uint64_t)(((uint8_t)rd8(((uint32_t)((param_1 + 0x599))))))))) >> 0x3f)));
    }
    return uVar1;
}

void Auto_00937568(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0x59a))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_00937570(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x59a)))));
}

uint32_t Auto_00937578(int32_t param_1)
{
    if (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))) < 6) && (((1 << (((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))))) & 0x7f)) & 0x2f) != 0)))
    {
        return ((uint32_t)(1));
    }
    return ((uint32_t)(0));
}

uint32_t Auto_009375B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 800)))));
}

uint32_t Auto_00937660(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x330)))));
}

void Auto_009383D0()
{
    return;
}

void Auto_009383D8()
{
    return;
}

void Auto_009383E0()
{
    return;
}

void Auto_009383E8()
{
    return;
}

void Auto_009383F0()
{
    return;
}

void Auto_009383F8()
{
    return;
}

void Auto_00938400()
{
    return;
}

void Auto_00938408()
{
    return;
}

void Auto_00938410()
{
    return;
}

void Auto_00938418()
{
    return;
}

void Auto_00938420()
{
    return;
}

void Auto_00938428()
{
    return;
}

double Auto_00938430()
{
    return ((double)(rdf(0x00D866F8u)));
}

double Auto_00938438()
{
    return ((double)(rdf(0x00D866F8u)));
}

uint64_t Auto_00938440()
{
    return ((uint64_t)(0));
}

void Auto_00938448()
{
    return;
}

void Auto_00938450()
{
    return;
}

void Auto_00938458()
{
    return;
}

void Auto_00938460()
{
    return;
}

double Auto_00938468()
{
    return ((double)(rdf(0x00D866F8u)));
}

double Auto_00938470()
{
    return ((double)(rdf(0x00D866F8u)));
}

double Auto_00938478()
{
    return ((double)(rdf(0x00D866F8u)));
}

void Auto_00938480()
{
    return;
}

void Auto_00938488()
{
    return;
}

uint32_t Auto_00938490(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_009384B0()
{
    return;
}

void Auto_009384B8()
{
    return;
}

void Auto_009384C0()
{
    return;
}

uint32_t Auto_009384C8(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_009384E8()
{
    return;
}

uint32_t Auto_009384F0(uint32_t param_1)
{
    return param_1;
}

void Auto_009384F8()
{
    return;
}

double Auto_00938500()
{
    return ((double)(rdf(0x00D866F8u)));
}

void Auto_00938508()
{
    return;
}

uint64_t Auto_00938510()
{
    return ((uint64_t)(0));
}

void Auto_00938518()
{
    return;
}

uint64_t Auto_00938520()
{
    return ((uint64_t)(0));
}

void Auto_00938528()
{
    return;
}

void Auto_00938530()
{
    return;
}

void Auto_00938538()
{
    return;
}

void Auto_00938540()
{
    return;
}

uint32_t Auto_00938548(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938568(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_00938598()
{
    return;
}

uint32_t Auto_009385A0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D866FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_009385D0()
{
    return;
}

void Auto_009385D8()
{
    return;
}

void Auto_009385E0()
{
    return;
}

void Auto_009385E8()
{
    return;
}

void Auto_009385F0()
{
    return;
}

void Auto_009385F8()
{
    return;
}

void Auto_00938600()
{
    return;
}

void Auto_00938608()
{
    return;
}

void Auto_00938610()
{
    return;
}

void Auto_00938618()
{
    return;
}

void Auto_00938620()
{
    return;
}

void Auto_00938628()
{
    return;
}

void Auto_00938630()
{
    return;
}

void Auto_00938638()
{
    return;
}

double Auto_00938640()
{
    return ((double)(rdf(0x00D866F8u)));
}

uint32_t Auto_00938648(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00938690(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x44))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00938698(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x44)))));
}

uint32_t Auto_009386A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x38)))));
}

uint32_t Auto_009386A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x16c)))));
}

uint32_t Auto_00938738(uint32_t param_1)
{
    return param_1;
}

uint32_t Auto_00938740(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938760(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938780(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D866FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_009387B0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D866FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_009387E0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = ((int32_t)(rd32(0x00D866FCu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((iVar1 + 0x28)))))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938810(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938830(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938850(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0x3f800000))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00938880(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) >> 8) & 1);
    uVar2 = (uVar1 | 2);
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x20))))) & 0x200) == 0))
    {
        uVar2 = uVar1;
    }
    return uVar2;
}

uint64_t Auto_00938A40()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938A48()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00938AE8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938AF8()
{
    return ((uint64_t)(0));
}

void Auto_00938B08()
{
    return;
}

uint64_t Auto_00938B18()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00938B28(uint32_t param_1)
{
    return param_1;
}

uint32_t Auto_00938B38(uint32_t param_1)
{
    return param_1;
}

void Auto_00938B48()
{
    return;
}

void Auto_00938B58()
{
    return;
}

void Auto_00938B68()
{
    return;
}

void Auto_00938B78()
{
    return;
}

uint64_t Auto_00938B88()
{
    return ((uint64_t)(0));
}

void Auto_00938B98()
{
    return;
}

uint64_t Auto_00938BA8()
{
    return ((uint64_t)(0));
}

void Auto_00938BB8()
{
    return;
}

double Auto_00938BC8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938BD8()
{
    return;
}

uint64_t Auto_00938BE8()
{
    return ((uint64_t)(0));
}

void Auto_00938BF8()
{
    return;
}

uint32_t Auto_00938C08(uint32_t param_1)
{
    return param_1;
}

uint64_t Auto_00938C18()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938C28()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938C38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938C48()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938C58()
{
    return ((uint64_t)(0));
}

void Auto_00938C68()
{
    return;
}

uint64_t Auto_00938C78()
{
    return ((uint64_t)(0));
}

void Auto_00938C88()
{
    return;
}

void Auto_00938C98()
{
    return;
}

void Auto_00938CA8()
{
    return;
}

double Auto_00938CB8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

double Auto_00938CC8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

uint64_t Auto_00938CD8()
{
    return ((uint64_t)(0));
}

void Auto_00938CE8()
{
    return;
}

void Auto_00938CF8()
{
    return;
}

uint32_t Auto_00938D08(uint32_t param_1)
{
    return param_1;
}

void Auto_00938D18()
{
    return;
}

void Auto_00938D28()
{
    return;
}

double Auto_00938D38()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938D48()
{
    return;
}

double Auto_00938D58()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938D68()
{
    return;
}

double Auto_00938D78()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938D88()
{
    return;
}

uint64_t Auto_00938D98()
{
    return ((uint64_t)(0));
}

void Auto_00938DA8()
{
    return;
}

double Auto_00938DB8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938DC8()
{
    return;
}

double Auto_00938DD8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938DE8()
{
    return;
}

double Auto_00938DF8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

uint32_t Auto_00938E20(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_00938E48()
{
    return;
}

void Auto_00938E58()
{
    return;
}

void Auto_00938EA8()
{
    return;
}

double Auto_00938EB8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00938EC8()
{
    return;
}

double Auto_00938ED8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

uint64_t Auto_00938EE8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938EF8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938F08()
{
    return ((uint64_t)(0));
}

void Auto_00938F18()
{
    return;
}

uint64_t Auto_00938F28()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938F38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938F48()
{
    return ((uint64_t)(0));
}

void Auto_00938F58()
{
    return;
}

uint64_t Auto_00938F68()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938F78()
{
    return ((uint64_t)(0));
}

void Auto_00938F88()
{
    return;
}

uint64_t Auto_00938F98()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938FA8()
{
    return ((uint64_t)(0));
}

void Auto_00938FB8()
{
    return;
}

uint64_t Auto_00938FC8()
{
    return ((uint64_t)(0));
}

void Auto_00938FD8()
{
    return;
}

uint64_t Auto_00938FE8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00938FF8()
{
    return ((uint64_t)(0));
}

double Auto_00939008()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00939018()
{
    return;
}

uint64_t Auto_00939028()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939038()
{
    return ((uint64_t)(0));
}

void Auto_00939048()
{
    return;
}

uint64_t Auto_00939058()
{
    return ((uint64_t)(0));
}

double Auto_00939068()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00939078()
{
    return;
}

double Auto_00939088()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_00939098()
{
    return;
}

double Auto_009390A8()
{
    return ((double)(rdf(0x00D8672Cu)));
}

void Auto_009390B8()
{
    return;
}

uint64_t Auto_009390C8()
{
    return ((uint64_t)(0));
}

void Auto_009390D8()
{
    return;
}

uint64_t Auto_009390E8()
{
    return ((uint64_t)(0));
}

void Auto_009390F8()
{
    return;
}

uint64_t Auto_00939108()
{
    return ((uint64_t)(0));
}

double Auto_00939118()
{
    return ((double)(rdf(0x00D8672Cu)));
}

uint64_t Auto_00939128()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00939138(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x90)))));
}

void Auto_00939148(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x90))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00939150(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x14))))) ^ 4);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return ((((uVar1 ^ uVar2) - uVar1) - 1) >> 0x1f);
}

void Auto_00939208(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86730u)));
    return;
}

uint32_t Auto_00939220(uint32_t param_1)
{
    return param_1;
}

uint32_t Auto_00939230(uint32_t param_1)
{
    return param_1;
}

uint32_t Auto_00939240(uint32_t param_1)
{
    return param_1;
}

void Auto_00939B90()
{
    return;
}

void Auto_00939B98()
{
    return;
}

uint64_t Auto_00939BA0()
{
    return ((uint64_t)(0));
}

void Auto_00939BA8()
{
    return;
}

uint64_t Auto_00939BB0()
{
    return ((uint64_t)(0));
}

void Auto_00939BB8()
{
    return;
}

void Auto_00939BC0()
{
    return;
}

double Auto_00939BC8()
{
    return ((double)(rdf(0x00D86774u)));
}

uint32_t Auto_00939CA8(uint32_t param_1, int32_t param_2, uint32_t param_3)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t puVar3 = 0;
    puVar3 = ((uint32_t)((((param_2 + (param_3 * 0x10)) + ((param_3 & 0x3fffffff) * (-(4)))) + 0x130)));
    uVar1 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((puVar3) + (uint32_t)(1) * 4u))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

double Auto_00939CE8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x148))))));
}

double Auto_00939CF0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x14c))))));
}

double Auto_00939CF8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x150))))));
}

uint32_t Auto_00939D00(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x154)))));
}

void Auto_00939D80()
{
    return;
}

uint64_t Auto_00939D88()
{
    return ((uint64_t)(0));
}

void Auto_00939D90()
{
    return;
}

uint64_t Auto_00939D98()
{
    return ((uint64_t)(0));
}

uint32_t Auto_00939DA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xe8)))));
}

uint32_t Auto_00939DA8(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0xbc)));
}

uint32_t Auto_00939DB8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x16c)))));
}

void Auto_00939DC0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x16c))), (uint32_t)(param_2));
    return;
}

void Auto_00939DC8()
{
    return;
}

void Auto_00939DD0()
{
    return;
}

void Auto_00939DD8()
{
    return;
}

double Auto_00939DE0()
{
    return ((double)(rdf(0x00D86804u)));
}

double Auto_00939DE8()
{
    return ((double)(rdf(0x00D86804u)));
}

uint64_t Auto_00939DF0()
{
    return ((uint64_t)(0));
}

void Auto_00939DF8()
{
    return;
}

void Auto_00939E00()
{
    return;
}

void Auto_00939E08()
{
    return;
}

double Auto_00939E10()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939E18()
{
    return;
}

double Auto_00939E20()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939E28()
{
    return;
}

double Auto_00939E30()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939E38()
{
    return;
}

uint64_t Auto_00939E40()
{
    return ((uint64_t)(0));
}

void Auto_00939E48()
{
    return;
}

double Auto_00939E50()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939E58()
{
    return;
}

double Auto_00939E60()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939E68()
{
    return;
}

double Auto_00939E70()
{
    return ((double)(rdf(0x00D86804u)));
}

uint32_t Auto_00939E88(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_00939EA8()
{
    return;
}

void Auto_00939EE8()
{
    return;
}

void Auto_00939EF0()
{
    return;
}

double Auto_00939EF8()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939F00()
{
    return;
}

double Auto_00939F08()
{
    return ((double)(rdf(0x00D86804u)));
}

uint64_t Auto_00939F10()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F18()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F20()
{
    return ((uint64_t)(0));
}

void Auto_00939F28()
{
    return;
}

uint64_t Auto_00939F30()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F38()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F40()
{
    return ((uint64_t)(0));
}

void Auto_00939F48()
{
    return;
}

uint64_t Auto_00939F50()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F58()
{
    return ((uint64_t)(0));
}

void Auto_00939F60()
{
    return;
}

uint64_t Auto_00939F68()
{
    return ((uint64_t)(0));
}

void Auto_00939F70()
{
    return;
}

uint64_t Auto_00939F78()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939F80()
{
    return ((uint64_t)(0));
}

double Auto_00939F88()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939F90()
{
    return;
}

uint64_t Auto_00939F98()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00939FA0()
{
    return ((uint64_t)(0));
}

void Auto_00939FA8()
{
    return;
}

uint64_t Auto_00939FB0()
{
    return ((uint64_t)(0));
}

double Auto_00939FB8()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939FC0()
{
    return;
}

double Auto_00939FC8()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939FD0()
{
    return;
}

double Auto_00939FD8()
{
    return ((double)(rdf(0x00D86804u)));
}

void Auto_00939FE0()
{
    return;
}

uint64_t Auto_00939FE8()
{
    return ((uint64_t)(0));
}

void Auto_00939FF0()
{
    return;
}

uint64_t Auto_00939FF8()
{
    return ((uint64_t)(0));
}

void Auto_0093A000()
{
    return;
}

uint64_t Auto_0093A008()
{
    return ((uint64_t)(0));
}

double Auto_0093A010()
{
    return ((double)(rdf(0x00D86804u)));
}

uint64_t Auto_0093A018()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0093A020(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint64_t Auto_0093A040()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0093A048()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0093A050()
{
    return ((uint64_t)(0));
}

void Auto_0093A058()
{
    return;
}

uint32_t Auto_0093A060(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) != 0))
    {
        iVar1 = (((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) + 0x6c);
    }
    return ((uint32_t)(iVar1));
}

uint32_t Auto_0093A080(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xb8)))));
}

uint32_t Auto_0093A088(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xbc)))));
}

uint64_t Auto_0093A090()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0093A098(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14c)))));
}

uint32_t Auto_0093A0A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x148)))));
}

uint32_t Auto_0093A0A8(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    param_2 = (param_2 & ((uint32_t)rd32(((uint32_t)((param_1 + 0x158))))));
    uVar1 = ((uint32_t)((((int32_t)(param_2)) >> 0x1f)));
    return ((uVar1 - (uVar1 ^ param_2)) >> 0x1f);
}

uint16_t Auto_0093A0C8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x152)))));
}

double Auto_0093A0D0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xc0))))));
}

uint16_t Auto_0093A0D8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x150)))));
}

uint16_t Auto_0093A0E0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x150)))));
}

void Auto_0093A0E8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x138)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x13c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x140)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x144)))))));
    return;
}

uint32_t Auto_0093A110(int32_t param_1)
{
    return ((uint32_t)(((int32_t)((((-((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x158))))))) & 7))) & 0xffffffffu) >> 0x1f)))));
}

uint64_t Auto_0093A128()
{
    return ((uint64_t)(0));
}

void Auto_0093A130()
{
    return;
}

uint64_t Auto_0093A138()
{
    return ((uint64_t)(0));
}

void Auto_0093A140()
{
    return;
}

void Auto_0093A148()
{
    return;
}

void Auto_0093A150()
{
    return;
}

uint32_t Auto_0093A158(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x174)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x178)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x170)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x17c)))))));
    return param_1;
}

uint32_t Auto_0093A1B0(uint32_t param_1)
{
    return param_1;
}

uint32_t Auto_0093A1C0(uint32_t param_1)
{
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_0093A1E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x30))))) + 0x70)))));
}

void Auto_0093A960()
{
    return;
}

void Auto_0093A968()
{
    return;
}

void Auto_0093A970()
{
    return;
}

void Auto_0093A980(int32_t param_1)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t piVar5 = 0;
    iVar3 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
    }
    piVar5 = ((uint32_t)((((int32_t)rd32(((uint32_t)((iVar3 + 0x134))))) + 0x35c)));
    piVar1 = ((uint32_t)(((int32_t)rd32(piVar5))));
    iVar4 = (((int32_t)rd32(piVar1)) + 1);
    wr32(piVar1, (uint32_t)(iVar4));
    iVar3 = ((int32_t)rd32(piVar5));
    iVar2 = ((int32_t)rd32(((uint32_t)((iVar3 + 4)))));
    if ((iVar4 < iVar2))
    {
        iVar4 = iVar2;
    }
    wr32(((uint32_t)((iVar3 + 4))), (uint32_t)(iVar4));
    return;
}

void Auto_0093A9D8(int32_t param_1)
{
    uint32_t piVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
    }
    piVar1 = rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x134))))) + 0x35c))));
    wr32(piVar1, (uint32_t)((((int32_t)rd32(piVar1)) + (-(1)))));
    return;
}

void Auto_0093AC00(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86860u)));
    return;
}

uint32_t Auto_0093AC10(int32_t param_1)
{
    uint32_t uVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint64_t uVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x30))))) & 0x20) == 0))
    {
        if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
        {
            iVar2 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
        }
        uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x48))))) ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar2 + 0x134))))) + 0x88))))));
        uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
        return ((uint32_t)(((int32_t)((((((uVar4 ^ uVar1) - uVar4) - 1) & 0xffffffffu) >> 0x1f)))));
    }
    if ((((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) != 0))
    {
        iVar3 = (((int32_t)rd32(((uint32_t)((param_1 + 0x24))))) + (-(4)));
    }
    uVar1 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x44))))) ^ ((uint32_t)rd32(((uint32_t)((((int32_t)rd32(((uint32_t)((iVar3 + 0x134))))) + 0x88))))));
    uVar4 = ((uint64_t)((((int32_t)(uVar1)) >> 0x1f)));
    return ((uint32_t)(((int32_t)((((uVar4 - (uVar4 ^ uVar1)) & 0xffffffffu) >> 0x1f)))));
}

void Auto_0093B260(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86874u)));
    return;
}

void Auto_0093B270(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D86874u)));
    return;
}

void Auto_0093B3D0(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    uint32_t puVar4 = 0;
    iVar3 = ((int32_t)(rd32(0x00D86880u)));
    iVar2 = ((int32_t)(rd32(0x00D86864u)));
    iVar1 = ((int32_t)(rd32(0x00D86860u)));
    puVar4 = ((uint32_t)((rd32(0x00D8687Cu) + 0x18)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D86880u) + 0x28)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar4))));
    puVar4 = ((uint32_t)(rd32(0x00D86874u)));
    wr32(param_1, (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar4))));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

uint32_t Auto_009422E0(uint32_t param_1)
{
    return param_1;
}

void Auto_009422E8()
{
    return;
}

void Auto_00942748()
{
    return;
}

void Auto_00942750()
{
    return;
}

void Auto_00942758()
{
    return;
}

uint32_t Auto_009427A8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x188)))));
}

double Auto_009427B0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x174))))));
}

double Auto_009427B8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x178))))));
}

double Auto_009427C0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x17c))))));
}

uint16_t Auto_009427C8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x180)))));
}

uint16_t Auto_009427D0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x182)))));
}

uint32_t Auto_00944D80(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00944D88(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00944D90(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_00944D98(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_00944DA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_00944DA8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_00944DB0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

double Auto_00944DB8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x20))))));
}

double Auto_00944DC0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1c))))));
}

double Auto_00944DC8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x24))))));
}

uint32_t Auto_00944DD0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

uint64_t Auto_00945168()
{
    return ((uint64_t)(0));
}

void Auto_00945320(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x130))), (float)(((float)(param_1))));
    return;
}

void Auto_00945328(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x134))), (float)(((float)(param_1))));
    return;
}

void Auto_00945330(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x138))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x13c))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x140))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    return;
}

void Auto_00945350(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x144))), (uint32_t)(param_2));
    return;
}

double Auto_00945358(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x130))))));
}

double Auto_00945360(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x134))))));
}

uint64_t Auto_00945368(int32_t param_1, uint32_t param_2)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x138)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x13c)))))));
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x140)))))));
    return ((uint64_t)(1));
}

uint32_t Auto_00945390(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x144)))));
}

uint32_t Auto_00945398(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x130)))));
}

uint32_t Auto_009453B0(int32_t param_1, int32_t param_2)
{
    return ((uint32_t)rd32(((uint32_t)(((param_1 + (param_2 * 4)) + 0x13c)))));
}

uint32_t Auto_009453C8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x148)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x150)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x154)))))));
    return param_1;
}

uint32_t Auto_009453F8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x158)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x15c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x160)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x164)))))));
    return param_1;
}

uint32_t Auto_00945428(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x168)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x16c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x170)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x174)))))));
    return param_1;
}

uint32_t Auto_00945458(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x17c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x180)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x184)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x178)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x194)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x18c)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 400)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x188)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_009454D8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x254)))));
}

void Auto_00945520(double param_1, double param_2, int32_t param_3)
{
    wrf(((uint32_t)((param_3 + 0x230))), (float)(((float)(param_2))));
    wrf(((uint32_t)((param_3 + 0x22c))), (float)(((float)(param_1))));
    return;
}

void Auto_00945530(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    wr32(param_2, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x22c)))))));
    wr32(param_3, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x230)))))));
    return;
}

double Auto_00945548(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x234))))));
}

uint32_t Auto_00945BC0(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1e4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1dc)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x1e0)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x1d8)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_00945DA8()
{
    return;
}

void Auto_00945DB0()
{
    return;
}

void Auto_00945DB8()
{
    return;
}

uint32_t Auto_00945DC0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x174)))));
}

void Auto_00945DC8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(param_2));
    return;
}

void Auto_00946BC0()
{
    return;
}

void Auto_00946BC8()
{
    return;
}

void Auto_00946BD0()
{
    return;
}

void Auto_00946BD8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(param_2));
    return;
}

double Auto_00946BE0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x170))))));
}

double Auto_00946BE8(int32_t param_1)
{
    return ((double)((rdf(((uint32_t)((param_1 + 0x174)))) + rdf(((uint32_t)((param_1 + 0x174)))))));
}

uint32_t Auto_00946BF8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x178)))));
}

void Auto_00947100(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_00947108(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
}

void Auto_009479A8()
{
    return;
}

void Auto_009479B0()
{
    return;
}

void Auto_009479B8()
{
    return;
}

uint64_t Auto_00947A58()
{
    return ((uint64_t)(1));
}

void Auto_00947A68()
{
    return;
}

uint64_t Auto_00947AA8(int32_t param_1)
{
    return (((((uint64_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x168))))))) ^ 0x80) >> 7) & 1);
}

uint8_t Auto_00947AD0(int32_t param_1)
{
    uint8_t bVar1 = 0;
    bVar1 = 0;
    if (((((uint32_t)rd32(((uint32_t)((param_1 + 0x168))))) & 0x80) == 0))
    {
        bVar1 = ((uint8_t)((rdf(((uint32_t)((param_1 + 0x1b8)))) == 0.0)));
    }
    return bVar1;
}

void Auto_00947B48()
{
    return;
}

uint32_t Auto_00948478(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

double Auto_009484E0()
{
    return ((double)(rdf(0x00D86F68u)));
}

void Auto_009484E8()
{
    return;
}

double Auto_009484F0()
{
    return ((double)(rdf(0x00D86F68u)));
}

void Auto_009484F8()
{
    return;
}

double Auto_00948500()
{
    return ((double)(rdf(0x00D86F68u)));
}

void Auto_00948508()
{
    return;
}

double Auto_00948510()
{
    return ((double)(rdf(0x00D86F68u)));
}

void Auto_00948518()
{
    return;
}

void Auto_009485E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8703Cu)));
    return;
}

uint32_t Auto_00948600(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

void Auto_00948648(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87198u)));
    return;
}

void Auto_00948730(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8721Cu)));
    return;
}

void Auto_00948780(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8721Cu)));
    return;
}

void Auto_009487E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D872A8u)));
    return;
}

uint32_t Auto_00948800(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_00948838(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D872D8u)));
    return;
}

void Auto_009488A8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87310u)));
    return;
}

void Auto_009488E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87310u)));
    return;
}

void Auto_00948968(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87390u)));
    return;
}

void Auto_009489C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D873D8u)));
    return;
}

void Auto_009489F8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87464u)));
    return;
}

void Auto_00948AE8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D874FCu)));
    return;
}

void Auto_00948B48(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87538u)));
    return;
}

void Auto_00948BA8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8756Cu)));
    return;
}

uint8_t Auto_00948D60(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0x8054)))));
}

uint8_t Auto_00948D70(int32_t param_1)
{
    return ((uint8_t)((((int32_t)rd32(((uint32_t)((param_1 + 0xc))))) < ((int32_t)rd32(((uint32_t)((param_1 + 0x14))))))));
}

uint64_t Auto_00948D90()
{
    return ((uint64_t)(0));
}

void Auto_00948E80(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D875ACu)));
    return;
}

void Auto_00949F80(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x30))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)((((uint32_t)rd32(((uint32_t)((param_1 + 4))))) & 0xfffffff3u)));
    return;
}

void Auto_0094AC18()
{
    return;
}

void Auto_0094AC20()
{
    return;
}

uint64_t Auto_0094AC70(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x20))))) + 1)));
    return ((uint64_t)(1));
}

void Auto_0094ACD8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x68))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094ACE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x68)))));
}

uint32_t Auto_0094ACE8(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 4))))) + 0x6c)));
}

void Auto_0094AE20(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xd4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xd8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xdc)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xd0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe4)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xe8)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0xec)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xe0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0xf0)))))));
    return;
}

void Auto_0094AE70(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x18))), (float)(((float)(param_1))));
    return;
}

double Auto_0094AE78(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x18))))));
}

double Auto_0094AE80(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xa0))))));
}

double Auto_0094AE88(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xa4))))));
}

void Auto_0094AE90(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xb8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094AE98(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xb8))))));
}

void Auto_0094AEA0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094AEA8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 8))))));
}

void Auto_0094AEB0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xb4))), (float)(((float)(param_1))));
    return;
}

double Auto_0094AEB8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xb4))))));
}

void Auto_0094AEC0(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xbc))), (float)(((float)(param_1))));
    return;
}

double Auto_0094AEC8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xbc))))));
}

uint32_t Auto_0094AED0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc0)))));
}

uint32_t Auto_0094AED8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc4)))));
}

uint32_t Auto_0094AEE0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xa8)))));
}

uint32_t Auto_0094AEE8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xac)))));
}

uint32_t Auto_0094AEF0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xb0)))));
}

uint32_t Auto_0094B060(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x9c)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x98)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x94)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_0094B0A8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x78)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x7c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x84)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x88)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x8c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x80)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x90)))))));
    return;
}

uint32_t Auto_0094B168(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x70)))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x78)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x7c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x74)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(param_1, (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar2));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x84)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x88)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x8c)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x80)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(6) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(7) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(8) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x90)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(9) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x94)))))));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x98)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(0xb) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x9c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(10) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint64_t Auto_0094B1E0()
{
    return ((uint64_t)(0));
}

void Auto_0094B1F0()
{
    return;
}

void Auto_0094B200()
{
    return;
}

void Auto_0094B228(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x84))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B230(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x84))))));
}

void Auto_0094B238(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x88))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B240(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x88))))));
}

void Auto_0094B248(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xe8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B250(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xe8))))));
}

void Auto_0094B258(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x58c))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B260(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x58c))))));
}

void Auto_0094B268(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x598))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B270(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x598))))));
}

void Auto_0094B278(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x80))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B280(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x80))))));
}

void Auto_0094B288(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xd8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B290(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xd8))))));
}

void Auto_0094B298(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x98))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094B2A0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x98)))));
}

void Auto_0094B2A8(double param_1, int32_t param_2)
{
    if ((param_1 < ((double)(rdf(0x00D87B20u)))))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x90))), (float)(((float)((param_1 * ((double)(rdf(0x00D87B1Cu))))))));
    return;
}

double Auto_0094B2C8(int32_t param_1)
{
    return ((double)((rdf(((uint32_t)((param_1 + 0x90)))) + rdf(((uint32_t)((param_1 + 0x90)))))));
}

void Auto_0094B2D8(double param_1, int32_t param_2)
{
    if ((param_1 < ((double)(rdf(0x00D87B20u)))))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x90))), (float)(((float)((param_1 * ((double)(rdf(0x00D87B1Cu))))))));
    return;
}

double Auto_0094B2F8(int32_t param_1)
{
    return ((double)((rdf(((uint32_t)((param_1 + 0x90)))) + rdf(((uint32_t)((param_1 + 0x90)))))));
}

uint32_t Auto_0094B328(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x9c)))));
}

void Auto_0094B330(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xbc))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B338(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xbc))))));
}

void Auto_0094B340(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x584))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B348(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x584))))));
}

void Auto_0094B350(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x588))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B358(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x588))))));
}

void Auto_0094B360(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x594))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B368(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x594))))));
}

void Auto_0094B370(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x590))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B378(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x590))))));
}

void Auto_0094B380(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0xec))), (float)(((float)(param_1))));
    return;
}

double Auto_0094B388(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0xec))))));
}

void Auto_0094B390(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0xa0))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xa8))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0xa4))), (uint32_t)(uVar2));
    return;
}

void Auto_0094B3B0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 4))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094B3B8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_0094B3C0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 8))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094B3C8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint16_t Auto_0094B3D0(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x5b8)))));
}

void Auto_0094B3D8(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x5b8))), (uint16_t)(param_2));
    return;
}

uint64_t Auto_0094B3E0()
{
    return ((uint64_t)(0x80));
}

uint64_t Auto_0094B3E8()
{
    return ((uint64_t)(0x80));
}

void Auto_0094B3F0(int32_t param_1, uint16_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x5ba))), (uint16_t)(param_2));
    return;
}

uint16_t Auto_0094B3F8(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0x5ba)))));
}

void Auto_0094B400(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x5bc))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0x5c0))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x5c4))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))))));
    wr32(((uint32_t)((param_1 + 0x5c8))), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(3) * 4u))))));
    return;
}

uint32_t Auto_0094B428(int32_t param_1)
{
    return ((uint32_t)((param_1 + 0x5bc)));
}

void Auto_0094B438()
{
    return;
}

void Auto_0094B440()
{
    return;
}

double Auto_0094B448()
{
    return ((double)(rdf(0x00D87B24u)));
}

int32_t Auto_0094B450(int32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = (((uint32_t)rd32(((uint32_t)((param_1 + 0x580))))) ^ 1);
    uVar1 = ((uint32_t)((((int32_t)(uVar2)) >> 0x1f)));
    return (((((int32_t)((uVar1 - (uVar1 ^ uVar2)))) >> 0x1f) & 3) + 1);
}

void Auto_0094B478()
{
    return;
}

uint64_t Auto_0094B480()
{
    return ((uint64_t)(0));
}

void Auto_0094B488(int32_t param_1, uint32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(2) * 4u))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2) + (uint32_t)(1) * 4u))));
    wr32(((uint32_t)((param_1 + 0xdc))), (uint32_t)(((uint32_t)rd32(param_2))));
    wr32(((uint32_t)((param_1 + 0xe4))), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1 + 0xe0))), (uint32_t)(uVar2));
    return;
}

uint32_t Auto_0094B4A8(int32_t param_1)
{
    return ((uint32_t)((((int32_t)rd32(((uint32_t)((param_1 + 0x21ae0))))) + 0x20)));
}

uint32_t Auto_0094B4C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x21ae0)))));
}

void Auto_0094D060()
{
    return;
}

void Auto_0094D068()
{
    return;
}

void Auto_0094D070()
{
    return;
}

uint64_t Auto_0094D078()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0094D080()
{
    return ((uint64_t)(1));
}

void Auto_0094D088(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2a4))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D090(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2a4))))));
}

void Auto_0094D098(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2a8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D0A0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2a8))))));
}

void Auto_0094D0A8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2e8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D0B0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2e8))))));
}

void Auto_0094D0B8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2ec))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094D0C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2ec)))));
}

void Auto_0094D0C8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f0))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D0D0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f0))))));
}

void Auto_0094D0D8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f4))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D0E0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f4))))));
}

void Auto_0094D0E8(double param_1, int32_t param_2)
{
    wrf(((uint32_t)((param_2 + 0x2f8))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D0F0(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x2f8))))));
}

uint32_t Auto_0094D120(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2ac)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2b0)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x2b4)))))));
    return param_1;
}

uint32_t Auto_0094D178(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uint32_t uVar4 = 0;
    uint32_t uVar5 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2cc)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 700)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c0)))));
    uVar4 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c4)))));
    uVar5 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x2c8)))));
    wr32(param_1, (uint32_t)(rd32(0x00D87C1Cu)));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

void Auto_0094D1B8()
{
    return;
}

double Auto_0094D1C0()
{
    return ((double)(rdf(0x00D87C18u)));
}

void Auto_0094D1C8(double param_1, int32_t param_2)
{
    if (((((uint32_t)rd32(((uint32_t)((param_2 + 0x2ec))))) & 0x10) == 0))
    {
        return;
    }
    wrf(((uint32_t)((param_2 + 0x1bc))), (float)(((float)(param_1))));
    wrf(((uint32_t)((param_2 + 0x220))), (float)(((float)(param_1))));
    return;
}

double Auto_0094D1E8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x1bc))))));
}

void Auto_0094D1F0(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x2fc))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094D1F8(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2fc)))));
}

void Auto_0094D2B0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uVar2 = rd32(0x00D87C24u);
    uVar1 = rd32(0x00D87C1Cu);
    wr32(((uint32_t)((param_1) + (uint32_t)(0x20) * 4u)), (uint32_t)(rd32(0x00D87C1Cu)));
    wr32(param_1, (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(0x26) * 4u)), (uint32_t)(uVar1));
    return;
}

void Auto_0094D860()
{
    return;
}

void Auto_0094D868()
{
    return;
}

void Auto_0094D870()
{
    return;
}

uint64_t Auto_0094D878()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0094D880(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x174)))));
}

uint32_t Auto_0094D888(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x178)))));
}

void Auto_0094D890(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x178))), (uint32_t)(param_2));
    return;
}

void Auto_0094D898(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x174))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094D8B0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

void Auto_0094D8B8(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x20))), (uint32_t)(param_2));
    return;
}

uint32_t Auto_0094D8C0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

uint32_t Auto_0094D910(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x194)))));
}

uint32_t Auto_0094D988(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t uVar2 = 0;
    uint32_t uVar3 = 0;
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x134)))));
    uVar2 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x138)))));
    uVar3 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x13c)))));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x130)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar2));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(uVar3));
    uVar1 = ((uint32_t)rd32(((uint32_t)((param_2 + 0x140)))));
    wr32(((uint32_t)((param_1) + (uint32_t)(5) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x144)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(uVar1));
    return param_1;
}

uint32_t Auto_0094D9C8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x148)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x14c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x150)))))));
    return param_1;
}

uint32_t Auto_0094DAF8(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x154)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x158)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x15c)))))));
    return param_1;
}

uint32_t Auto_0094DB20(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x160)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x164)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x168)))))));
    return param_1;
}

uint32_t Auto_0094DB48(uint32_t param_1, int32_t param_2)
{
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x16c)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x170)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((param_2 + 0x174)))))));
    return param_1;
}

double Auto_0094DCD8(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x198))))));
}

void Auto_0094DD60()
{
    return;
}

void Auto_0094DD68()
{
    return;
}

void Auto_0094DD70()
{
    return;
}

double Auto_0094DD78(int32_t param_1)
{
    return ((double)(rdf(((uint32_t)((param_1 + 0x170))))));
}

void Auto_0094DD90()
{
    return;
}

void Auto_0094DD98()
{
    return;
}

void Auto_0094DE78(uint32_t param_1)
{
    int32_t iVar1 = 0;
    int32_t iVar2 = 0;
    int32_t iVar3 = 0;
    int32_t iVar4 = 0;
    uint32_t puVar5 = 0;
    int32_t iVar6 = 0;
    iVar4 = ((int32_t)(rd32(0x00D87E10u)));
    iVar3 = ((int32_t)(rd32(0x00D87E0Cu)));
    iVar2 = ((int32_t)(rd32(0x00D87E00u)));
    iVar1 = ((int32_t)(rd32(0x00D87DFCu)));
    puVar5 = ((uint32_t)((rd32(0x00D87E14u) + 0x18)));
    iVar6 = ((int32_t)((rd32(0x00D87E10u) + 0x38)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D87E0Cu) + 0x40)))));
    wr32(param_1, (uint32_t)(iVar3));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar6));
    wr32(param_1, (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar5))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar2));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

uint8_t Auto_0094EB18(int32_t param_1)
{
    return ((uint8_t)((((uint8_t)rd8(((uint32_t)((param_1 + 0x60))))) & 1)));
}

void Auto_0094F310(uint32_t param_1)
{
    int32_t iVar1 = 0;
    uint32_t puVar2 = 0;
    uint32_t puVar3 = 0;
    int32_t iVar4 = 0;
    int32_t iVar5 = 0;
    int32_t iVar6 = 0;
    iVar4 = ((int32_t)(rd32(0x00D87EA4u)));
    puVar3 = ((uint32_t)(rd32(0x00D87EA0u)));
    puVar2 = ((uint32_t)(rd32(0x00D87E98u)));
    iVar1 = ((int32_t)(rd32(0x00D87E70u)));
    iVar5 = ((int32_t)((rd32(0x00D87EA8u) + 0x18)));
    iVar6 = ((int32_t)((rd32(0x00D87EA4u) + 0x28)));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)((rd32(0x00D87EA0u) + 0x38)))));
    wr32(param_1, (uint32_t)(((int32_t)(puVar3))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar6));
    wr32(param_1, (uint32_t)(iVar4));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(iVar5));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((int32_t)(puVar2))));
    wr32(param_1, (uint32_t)(iVar1));
    return;
}

uint64_t Auto_009507C0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009507C8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009507D0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009507D8()
{
    return ((uint64_t)(0));
}

void Auto_00950958(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D87FFCu)));
    return;
}

void Auto_00950968(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88000u)));
    return;
}

uint64_t Auto_009509A8()
{
    return ((uint64_t)(0));
}

void Auto_009519D8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8828Cu)));
    return;
}

uint64_t Auto_009519F8()
{
    return ((uint64_t)(0));
}

void Auto_00951C68(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D882C8u)));
    return;
}

void Auto_00951C78(int32_t param_1, int32_t param_2)
{
    if ((((int8_t)rd8(((uint32_t)((param_1 + 8))))) == '\0'))
    {
        wrf(((uint32_t)((param_1 + 4))), (float)((rdf(((uint32_t)((param_1 + 4)))) + rdf(((uint32_t)((param_2 + 0x70)))))));
        return;
    }
    wrf(((uint32_t)((param_1 + 4))), (float)((rdf(((uint32_t)((param_1 + 4)))) + rdf(((uint32_t)((param_2 + 0x6c)))))));
    return;
}

void Auto_00951CE0()
{
    return;
}

uint64_t Auto_00951CE8()
{
    return ((uint64_t)(0));
}

void Auto_00951CF0()
{
    return;
}

void Auto_00951D28(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88370u)));
    return;
}

void Auto_00951D38()
{
    return;
}

void Auto_00951D40()
{
    return;
}

uint32_t Auto_00951D48(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_00952198(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x3c)))));
}

void Auto_009521C8()
{
    return;
}

void Auto_009521D0(int32_t param_1)
{
    wr8(((uint32_t)((param_1 + 0x5e))), (uint8_t)(((uint8_t)(1))));
    return;
}

uint32_t Auto_009521E0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

void Auto_009521E8()
{
    return;
}

uint64_t Auto_009521F0()
{
    return ((uint64_t)(0));
}

void Auto_009521F8()
{
    return;
}

uint64_t Auto_00952200()
{
    return ((uint64_t)(0));
}

void Auto_00952208()
{
    return;
}

void Auto_00952240(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D883F0u)));
    return;
}

void Auto_00952250()
{
    return;
}

uint64_t Auto_00952258()
{
    return ((uint64_t)(0xffffffffu));
}

void Auto_00952268()
{
    return;
}

uint64_t Auto_00952270()
{
    return ((uint64_t)(0xffffffffu));
}

void Auto_00952280()
{
    return;
}

uint64_t Auto_00952288()
{
    return ((uint64_t)(0xffffffffu));
}

void Auto_00952298()
{
    return;
}

double Auto_009522A0()
{
    return ((double)(rdf(0x00D883FCu)));
}

void Auto_009522A8()
{
    return;
}

double Auto_009522B0()
{
    return ((double)(rdf(0x00D883FCu)));
}

void Auto_009522B8()
{
    return;
}

void Auto_009522C0(uint64_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_2) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
    wr32(param_2, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_2) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return;
}

void Auto_00952308(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8840Cu)));
    return;
}

void Auto_00952488(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xfc))), (uint8_t)(param_2));
    return;
}

void Auto_00952490(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xfd))), (uint8_t)(param_2));
    return;
}

void Auto_00952498(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xfe))), (uint8_t)(param_2));
    return;
}

void Auto_009524A0(int32_t param_1, uint8_t param_2)
{
    wr8(((uint32_t)((param_1 + 0xff))), (uint8_t)(param_2));
    return;
}

uint8_t Auto_009524A8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xfc)))));
}

uint8_t Auto_009524B0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xfd)))));
}

uint8_t Auto_009524B8(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xfe)))));
}

uint8_t Auto_009524C0(int32_t param_1)
{
    return ((uint8_t)rd8(((uint32_t)((param_1 + 0xff)))));
}

void Auto_00952788(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884E4u)));
    return;
}

void Auto_009527C8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D884F8u)));
    return;
}

void Auto_009527D8()
{
    return;
}

uint64_t Auto_009527E0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009527E8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009527F0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009527F8()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00952800()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00952808()
{
    return ((uint64_t)(0));
}

void Auto_00952A08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D888D0u)));
    return;
}

void Auto_00952A48(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88914u)));
    return;
}

void Auto_00952A88(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88928u)));
    return;
}

void Auto_00952AC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88938u)));
    return;
}

void Auto_00952C70()
{
    return;
}

void Auto_00952C78()
{
    return;
}

void Auto_00952F08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D889A8u)));
    return;
}

uint64_t Auto_00953028()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00953038()
{
    return ((uint64_t)(0));
}

void Auto_00953040()
{
    return;
}

void Auto_00953048()
{
    return;
}

uint32_t Auto_00953228(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)((param_2 + 0x28)));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x2c))))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(puVar2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint64_t Auto_00953328()
{
    return ((uint64_t)(1));
}

void Auto_00953628(int32_t param_1, uint64_t param_2)
{
    wr16(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x60)))))));
    wr16(((uint32_t)((param_1 + 0x60))), (uint16_t)(((int16_t)(param_2))));
    return;
}

uint32_t Auto_00953650(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint32_t)(((param_2 * 4) + param_3)));
}

void Auto_00953660(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_3, (uint32_t)((param_2 >> 2)));
    wr32(param_4, (uint32_t)((param_2 & 3)));
    return;
}

uint64_t Auto_00953678()
{
    return ((uint64_t)(1));
}

void Auto_00953978(int32_t param_1, uint64_t param_2)
{
    wr16(((uint32_t)((((((int32_t)(((param_2 & 0xffffffffu) << 4))) - ((int32_t)(((param_2 & 0xffffffffu) << 2)))) + ((int32_t)rd32(((uint32_t)((param_1 + 0x4c)))))) + 8))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_1 + 0x60)))))));
    wr16(((uint32_t)((param_1 + 0x60))), (uint16_t)(((int16_t)(param_2))));
    return;
}

uint32_t Auto_009539A0(uint64_t param_1, int32_t param_2, int32_t param_3)
{
    return ((uint32_t)(((param_2 * 4) + param_3)));
}

void Auto_009539B0(uint64_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    wr32(param_3, (uint32_t)((param_2 >> 2)));
    wr32(param_4, (uint32_t)((param_2 & 3)));
    return;
}

int32_t Auto_00954478(int32_t param_1, int32_t param_2)
{
    uint16_t uVar1 = 0;
    int32_t iVar2 = 0;
    iVar2 = 0;
    uVar1 = ((uint16_t)rd16(((uint32_t)(((param_2 * 2) + ((int32_t)rd32(rd32(((uint32_t)((param_1 + 100)))))))))));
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

uint32_t Auto_00956950(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)((param_2 + 0x34)));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x38))))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(puVar2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_009569B8(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)((param_2 + 0x28)));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x2c))))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(puVar2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

uint32_t Auto_00956A20(uint32_t param_1, int32_t param_2)
{
    uint32_t uVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)((param_2 + 0x34)));
    if ((((int32_t)rd32(((uint32_t)((param_2 + 0x38))))) == 0))
    {
        wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
        wr32(param_1, (uint32_t)(((uint32_t)(0))));
        wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
        wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
        return param_1;
    }
    uVar1 = ((uint32_t)rd32(((uint32_t)(((uint32_t)rd32(puVar2))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(3) * 4u)), (uint32_t)(((uint32_t)(puVar2))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(uVar1));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)((param_2 + 0x4c)))));
    wr32(param_1, (uint32_t)(((uint32_t)(0))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)(0))));
    return param_1;
}

void Auto_0095A798(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88D68u)));
    return;
}

uint64_t Auto_0095A984(int32_t param_1)
{
    return ((((uint64_t)(((uint8_t)rd8(rd32(((uint32_t)((param_1 + 8)))))))) - 1) >> 0x3f);
}

uint32_t Auto_0095A998(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

void Auto_0095AD10(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D88DACu)));
    return;
}

void Auto_0095AE04(int32_t param_1)
{
    wr32(((uint32_t)((param_1 + 0x2c))), (uint32_t)(((uint32_t)(0))));
    return;
}

int32_t Auto_0095AE40(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))))));
}

int32_t Auto_0095AEAC(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))))));
}

int32_t Auto_0095AEB8(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))))));
}

void Auto_0095AF4C(int32_t param_1, uint32_t param_2)
{
    wr32(((uint32_t)((param_1 + 0x14))), (uint32_t)(param_2));
    return;
}

void Auto_0095BCF4(uint64_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint8_t uVar1 = 0;
    uVar1 = ((uint8_t)rd8(param_2));
    wr8(param_2, (uint8_t)(((uint8_t)rd8(param_3))));
    wr8(param_3, (uint8_t)(uVar1));
    return;
}

uint32_t Auto_0095BD08(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

void Auto_0095CF70()
{
    return;
}

uint64_t Auto_0095D184()
{
    return ((uint64_t)(0));
}

uint32_t Auto_0095D200(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 4)))));
}

uint32_t Auto_0095D208(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 8)))));
}

uint32_t Auto_0095D210(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0xc)))));
}

uint32_t Auto_0095D218(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint32_t Auto_0095D220(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x14)))));
}

uint32_t Auto_0095D228(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x18)))));
}

uint32_t Auto_0095D230(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))));
}

uint32_t Auto_0095D238(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x20)))));
}

uint32_t Auto_0095D240(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x24)))));
}

uint32_t Auto_0095D248(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x28)))));
}

uint32_t Auto_0095D250(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x2c)))));
}

uint32_t Auto_0095D258(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x30)))));
}

uint64_t Auto_0095D260()
{
    return ((uint64_t)(1));
}

uint32_t Auto_0095D268()
{
    return rd32(0x00D89760u);
}

void Auto_0095D270(int32_t param_1, int32_t param_2)
{
    wr16(((uint32_t)((param_1 + 0x110))), (uint16_t)(((uint16_t)rd16(((uint32_t)((param_2 + 0x10)))))));
    return;
}

void Auto_0095DC78()
{
    return;
}

uint32_t Auto_0095DC84()
{
    return rd32(0x00D897A8u);
}

uint32_t Auto_0095DD54()
{
    return rd32(0x00D897D0u);
}

uint32_t Auto_0095DD5C()
{
    return ((uint32_t)(rd32(0x00D89810u)));
}

void Auto_0095EAC4()
{
    return;
}

void Auto_0095EAC8()
{
    return;
}

void Auto_0095EAFC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D898C8u)));
    return;
}

void Auto_0095EB08(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D898C8u)));
    return;
}

void Auto_0095EB44()
{
    return;
}

void Auto_0095EB78(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89998u)));
    return;
}

void Auto_0095EB84(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89998u);
    wr32(param_1, (uint32_t)(rd32(0x00D8999Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EBD4(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89998u);
    wr32(param_1, (uint32_t)(rd32(0x00D899A0u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EBE8(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89998u);
    wr32(param_1, (uint32_t)(rd32(0x00D899A4u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EC74(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89998u);
    wr32(param_1, (uint32_t)(rd32(0x00D899A8u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EC88(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89998u);
    wr32(param_1, (uint32_t)(rd32(0x00D899ACu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EC9C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89BFCu);
    wr32(param_1, (uint32_t)(rd32(0x00D89C00u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095ECB0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89BFCu);
    wr32(param_1, (uint32_t)(rd32(0x00D89C24u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095ED00(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89BFCu);
    wr32(param_1, (uint32_t)(rd32(0x00D89C28u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095ED8C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89BFCu);
    wr32(param_1, (uint32_t)(rd32(0x00D89C2Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EDDC()
{
    return;
}

void Auto_0095EDE0()
{
    return;
}

void Auto_0095EE14(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D89C30u)));
    return;
}

void Auto_0095EE98(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F80u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EEAC(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F84u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EEFC(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F7Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EF4C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F88u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095EF9C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F8Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F028(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F94u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F03C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F24u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F08C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F90u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F0DC(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F20u);
    wr32(param_1, (uint32_t)(rd32(0x00D89F98u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F0F0(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F9Cu);
    wr32(param_1, (uint32_t)(rd32(0x00D89FC8u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F140(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F9Cu);
    wr32(param_1, (uint32_t)(rd32(0x00D89FCCu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F190(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F9Cu);
    wr32(param_1, (uint32_t)(rd32(0x00D89FD0u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F21C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D89F9Cu);
    wr32(param_1, (uint32_t)(rd32(0x00D89FD4u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F230(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D89FD8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A028u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0095F244(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D89FD8u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A02Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_0095F348(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A038u);
    wr32(param_1, (uint32_t)(rd32(0x00D8A03Cu)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F35C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A038u);
    wr32(param_1, (uint32_t)(rd32(0x00D8A070u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F3AC(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A038u);
    wr32(param_1, (uint32_t)(rd32(0x00D8A074u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0095F438(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8A038u);
    wr32(param_1, (uint32_t)(rd32(0x00D8A078u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

uint64_t Auto_0095F558()
{
    return ((uint64_t)(1));
}

void Auto_0095F560()
{
    return;
}

void Auto_0095F564()
{
    return;
}

void Auto_0095F568()
{
    return;
}

uint64_t Auto_0095F56C()
{
    return ((uint64_t)(1));
}

void Auto_0095F5A4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2C0u)));
    return;
}

void Auto_0095F5E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A2E4u)));
    return;
}

uint64_t Auto_0095F5EC()
{
    return ((uint64_t)(1));
}

uint64_t Auto_0095F5F4()
{
    return ((uint64_t)(0));
}

uint64_t Auto_0095F5FC()
{
    return ((uint64_t)(0));
}

void Auto_0095F604()
{
    return;
}

void Auto_0095F608()
{
    return;
}

void Auto_0095F60C()
{
    return;
}

void Auto_0095F610()
{
    return;
}

uint64_t Auto_0095F614()
{
    return ((uint64_t)(0));
}

void Auto_0095F61C()
{
    return;
}

void Auto_0095F620()
{
    return;
}

void Auto_0095F6EC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A4D4u)));
    return;
}

void Auto_00962E38(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    return;
}

void Auto_00962E44(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A830u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A834u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00962E58(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    return;
}

void Auto_00962E64(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8A830u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8A90Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

void Auto_00962EA8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8A830u)));
    return;
}

void Auto_00962F8C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AD70u)));
    return;
}

uint32_t Auto_00962F98()
{
    return ((uint32_t)(rd32(0x00D8AE14u)));
}

uint64_t Auto_00962FA0()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00962FA8()
{
    return ((uint64_t)(1));
}

uint64_t Auto_00962FB0()
{
    return ((uint64_t)(1));
}

int32_t Auto_00962FB8(int32_t param_1, uint32_t param_2)
{
    return ((int32_t)(((int8_t)(((uint16_t)rd16(((uint32_t)((((param_2 & 0xff) * 2) + ((int32_t)rd32(((uint32_t)((param_1 + 0xc))))))))))))));
}

int32_t Auto_00962FD4(int32_t param_1, uint32_t param_2)
{
    return ((int32_t)(((int8_t)(((uint16_t)rd16(((uint32_t)((((param_2 & 0xff) * 2) + ((int32_t)rd32(((uint32_t)((param_1 + 0x10))))))))))))));
}

uint64_t Auto_00962FF0(uint64_t param_1, uint64_t param_2)
{
    return param_2;
}

uint64_t Auto_00962FF8(uint64_t param_1, uint64_t param_2)
{
    return param_2;
}

uint64_t Auto_00963000()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00963008()
{
    return ((uint64_t)(0));
}

void Auto_00963010()
{
    return;
}

void Auto_00963014()
{
    return;
}

uint64_t Auto_00963018(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint64_t param_4, uint32_t param_5, uint32_t param_6, uint64_t param_7, uint32_t param_8)
{
    wr32(param_5, (uint32_t)(param_3));
    wr32(param_8, (uint32_t)(param_6));
    return ((uint64_t)(3));
}

uint64_t Auto_00963028(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint64_t param_4, uint32_t param_5, uint32_t param_6, uint64_t param_7, uint32_t param_8)
{
    wr32(param_5, (uint32_t)(param_3));
    wr32(param_8, (uint32_t)(param_6));
    return ((uint64_t)(3));
}

uint64_t Auto_00963038(uint64_t param_1, uint64_t param_2, uint32_t param_3, uint64_t param_4, uint32_t param_5)
{
    wr32(param_5, (uint32_t)(param_3));
    return ((uint64_t)(3));
}

int32_t Auto_00963044(uint64_t param_1, uint64_t param_2, int32_t param_3, int32_t param_4, uint32_t param_5)
{
    uint32_t uVar1 = 0;
    uVar1 = ((uint32_t)((param_4 - param_3)));
    if ((param_5 < ((uint32_t)((param_4 - param_3)))))
    {
        uVar1 = param_5;
    }
    return ((int32_t)(uVar1));
}

void Auto_0096308C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    return;
}

void Auto_00963098(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    return;
}

uint64_t Auto_00963398()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_009633A0()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_009633A8()
{
    return 0xffffffffffffffffull;
}

uint32_t Auto_00963728(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AE38u)));
    puVar1 = ((uint32_t)(rd32(0x00D8AE34u)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8AE30u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar2))));
    wr16(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(4)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x16))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(6)))))));
    return param_1;
}

void Auto_00963B74(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AE20u)));
    return;
}

void Auto_00963DA8(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AE20u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AE3Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint64_t Auto_009661C0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_009661C8()
{
    return ((uint64_t)(3));
}

uint64_t Auto_009661D0()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00966310()
{
    return ((uint64_t)(0));
}

uint64_t Auto_00966318()
{
    return ((uint64_t)(0));
}

void Auto_00966320()
{
    return;
}

void Auto_00966324()
{
    return;
}

uint64_t Auto_00966A28()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_00966A30()
{
    return 0xffffffffffffffffull;
}

uint64_t Auto_00966A38()
{
    return 0xffffffffffffffffull;
}

uint32_t Auto_00966D6C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    uint32_t puVar2 = 0;
    puVar2 = ((uint32_t)(rd32(0x00D8AF00u)));
    puVar1 = ((uint32_t)(rd32(0x00D8AEFCu)));
    wr32(param_1, (uint32_t)(((uint32_t)rd32(((uint32_t)(rd32(0x00D8AEF8u)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(1) * 4u)), (uint32_t)(((uint32_t)rd32(puVar1))));
    wr32(((uint32_t)((param_1) + (uint32_t)(2) * 4u)), (uint32_t)(((uint32_t)rd32(((uint32_t)((puVar1) + (uint32_t)(4)))))));
    wr16(((uint32_t)((param_1) + (uint32_t)((3) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(8)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0xe))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar1) + (uint32_t)(10)))))));
    wr32(((uint32_t)((param_1) + (uint32_t)(4) * 4u)), (uint32_t)(((uint32_t)rd32(puVar2))));
    wr16(((uint32_t)((param_1) + (uint32_t)((5) * 4u))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(4)))))));
    wr16(((uint32_t)((((int32_t)(param_1)) + 0x16))), (uint16_t)(((uint16_t)rd16(((uint32_t)((puVar2) + (uint32_t)(6)))))));
    return param_1;
}

void Auto_00967F1C(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8AED0u)));
    wr32(param_1, (uint32_t)(rd32(0x00D8AEE8u)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

uint32_t Auto_0096A010(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

uint16_t Auto_0096A018(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0xc)))));
}

uint16_t Auto_0096A020(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0xe)))));
}

int32_t Auto_0096A028(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
}

uint32_t Auto_0096A034(uint32_t param_1, int32_t param_2)
{
    wr8(param_1, (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x20)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x21)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x22)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x23)))))));
    return param_1;
}

uint32_t Auto_0096A060(uint32_t param_1, int32_t param_2)
{
    wr8(param_1, (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x24)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x25)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x26)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x27)))))));
    return param_1;
}

uint64_t Auto_0096A08C()
{
    return ((uint64_t)(0));
}

void Auto_0096A094()
{
    return;
}

uint16_t Auto_0096A0C4(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0xc)))));
}

uint16_t Auto_0096A0CC(int32_t param_1)
{
    return ((uint16_t)rd16(((uint32_t)((param_1 + 0xe)))));
}

void Auto_0096A34C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096A7E0(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096A81C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096A858(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096A9AC(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096A9E8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AA24(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AA60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AA6C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096ABC8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AC04(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AC40(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

void Auto_0096AC4C(uint32_t param_1)
{
    uint32_t uVar1 = 0;
    uVar1 = rd32(0x00D8AF4Cu);
    wr32(param_1, (uint32_t)(rd32(0x00D8AFB8u)));
    wr32(param_1, (uint32_t)(uVar1));
    return;
}

void Auto_0096AC60(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8AF4Cu)));
    return;
}

uint32_t Auto_00981A94(int32_t param_1)
{
    int32_t iVar1 = 0;
    iVar1 = (param_1 + 8);
    if ((0xf < ((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))))
    {
        iVar1 = ((int32_t)rd32(((uint32_t)((param_1 + 8)))));
    }
    return ((uint32_t)(iVar1));
}

void Auto_00981F84(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B168u)));
    return;
}

void Auto_00981F90(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B168u)));
    return;
}

uint32_t Auto_0098CDA0(int32_t param_1)
{
    return ((uint32_t)rd32(((uint32_t)((param_1 + 0x10)))));
}

int32_t Auto_0098CDC0(int32_t param_1)
{
    return ((int32_t)(((uint32_t)rd32(((uint32_t)((param_1 + 0x1c)))))));
}

uint32_t Auto_0098CDCC(uint32_t param_1, int32_t param_2)
{
    wr8(param_1, (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x20)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x21)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x22)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x23)))))));
    return param_1;
}

uint32_t Auto_0098CDF8(uint32_t param_1, int32_t param_2)
{
    wr8(param_1, (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x24)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(1) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x25)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(2) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x26)))))));
    wr8(((uint32_t)((param_1) + (uint32_t)(3) * 1u)), (uint8_t)(((uint8_t)rd8(((uint32_t)((param_2 + 0x27)))))));
    return param_1;
}

uint64_t Auto_0098CE24()
{
    return ((uint64_t)(0));
}

void Auto_0098CE2C()
{
    return;
}

void Auto_0098CFF4(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    return;
}

void Auto_0098D030(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    return;
}

void Auto_0098D06C(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    return;
}

void Auto_0098D0A8(uint32_t param_1)
{
    wr32(param_1, (uint32_t)(rd32(0x00D8B2ECu)));
    return;
}

void Auto_0098D240(uint32_t param_1)
{
    uint32_t puVar1 = 0;
    puVar1 = ((uint32_t)(rd32(0x00D8B2ECu)));
    wr32(param_1, (uint32_t)(rd32(0x00D8B33Cu)));
    wr32(param_1, (uint32_t)(((uint32_t)(puVar1))));
    return;
}

}} // namespace u0081::autoc

using namespace u0081;
using namespace u0081::autoc;
DECOMP_EXPORT(00910E94, Auto_00910E94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910E9C, Auto_00910E9C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910EA4, Auto_00910EA4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910EAC, Auto_00910EAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910EB4, Auto_00910EB4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910EC8, Auto_00910EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910ED0, Auto_00910ED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910EF4, Auto_00910EF4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F18, Auto_00910F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F20, Auto_00910F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F28, Auto_00910F28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F30, Auto_00910F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F3C, Auto_00910F3C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F44, Auto_00910F44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F4C, Auto_00910F4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F54, Auto_00910F54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00910F5C, Auto_00910F5C, DECOMP_LEAF)
DECOMP_EXPORT(00911030, Auto_00911030, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911038, Auto_00911038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009110FC, Auto_009110FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911104, Auto_00911104, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111A4, Auto_009111A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111AC, Auto_009111AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111B8, Auto_009111B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111BC, Auto_009111BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111C0, Auto_009111C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111C4, Auto_009111C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111C8, Auto_009111C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111CC, Auto_009111CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111D0, Auto_009111D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111D4, Auto_009111D4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111D8, Auto_009111D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111DC, Auto_009111DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111E0, Auto_009111E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111E4, Auto_009111E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111E8, Auto_009111E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111EC, Auto_009111EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111F0, Auto_009111F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111F4, Auto_009111F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111F8, Auto_009111F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009111FC, Auto_009111FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911200, Auto_00911200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911204, Auto_00911204, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911208, Auto_00911208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091120C, Auto_0091120C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00911210, Auto_00911210, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914620, Auto_00914620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914624, Auto_00914624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914628, Auto_00914628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091462C, Auto_0091462C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914630, Auto_00914630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914634, Auto_00914634, DECOMP_LEAF)
DECOMP_EXPORT(00914670, Auto_00914670, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914674, Auto_00914674, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914678, Auto_00914678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091467C, Auto_0091467C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914984, Auto_00914984, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914988, Auto_00914988, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914994, Auto_00914994, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FC8, Auto_00914FC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FCC, Auto_00914FCC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FD0, Auto_00914FD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FD4, Auto_00914FD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FD8, Auto_00914FD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FDC, Auto_00914FDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FE0, Auto_00914FE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00914FE8, Auto_00914FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091560C, Auto_0091560C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915610, Auto_00915610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915614, Auto_00915614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915618, Auto_00915618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915620, Auto_00915620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915624, Auto_00915624, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915628, Auto_00915628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091562C, Auto_0091562C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915630, Auto_00915630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915634, Auto_00915634, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915638, Auto_00915638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091563C, Auto_0091563C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915640, Auto_00915640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915650, Auto_00915650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091565C, Auto_0091565C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915668, Auto_00915668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091567C, Auto_0091567C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009156BC, Auto_009156BC, DECOMP_LEAF)
DECOMP_EXPORT(009156C8, Auto_009156C8, DECOMP_LEAF)
DECOMP_EXPORT(009156D0, Auto_009156D0, DECOMP_LEAF)
DECOMP_EXPORT(009156D8, Auto_009156D8, DECOMP_LEAF)
DECOMP_EXPORT(009156E0, Auto_009156E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915704, Auto_00915704, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915720, Auto_00915720, DECOMP_LEAF)
DECOMP_EXPORT(00915728, Auto_00915728, DECOMP_LEAF)
DECOMP_EXPORT(00915734, Auto_00915734, DECOMP_LEAF)
DECOMP_EXPORT(00915740, Auto_00915740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091574C, Auto_0091574C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915758, Auto_00915758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915764, Auto_00915764, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091576C, Auto_0091576C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915774, Auto_00915774, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00915784, Auto_00915784, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009157C0, Auto_009157C0, DECOMP_LEAF)
DECOMP_EXPORT(009157FC, Auto_009157FC, DECOMP_LEAF)
DECOMP_EXPORT(00915994, Auto_00915994, DECOMP_LEAF)
DECOMP_EXPORT(00916EF0, Auto_00916EF0, DECOMP_LEAF)
DECOMP_EXPORT(00916EFC, Auto_00916EFC, DECOMP_LEAF)
DECOMP_EXPORT(00916FC4, Auto_00916FC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00916FC8, Auto_00916FC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00916FD0, Auto_00916FD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00916FD8, Auto_00916FD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00916FE0, Auto_00916FE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00916FE8, Auto_00916FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917060, Auto_00917060, DECOMP_LEAF)
DECOMP_EXPORT(009170F4, Auto_009170F4, DECOMP_LEAF)
DECOMP_EXPORT(00917100, Auto_00917100, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917108, Auto_00917108, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917110, Auto_00917110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917118, Auto_00917118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917120, Auto_00917120, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00917128, Auto_00917128, DECOMP_LEAF)
DECOMP_EXPORT(00917164, Auto_00917164, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919DE0, Auto_00919DE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919DE8, Auto_00919DE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919DF0, Auto_00919DF0, DECOMP_LEAF)
DECOMP_EXPORT(00919DF8, Auto_00919DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E00, Auto_00919E00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E08, Auto_00919E08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E4C, Auto_00919E4C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E54, Auto_00919E54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E5C, Auto_00919E5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E64, Auto_00919E64, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E6C, Auto_00919E6C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00919E74, Auto_00919E74, DECOMP_LEAF)
DECOMP_EXPORT(0091AD8C, Auto_0091AD8C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0091BB88, Auto_0091BB88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00922E40, Auto_00922E40, DECOMP_LEAF)
DECOMP_EXPORT(00922E58, Auto_00922E58, DECOMP_LEAF)
DECOMP_EXPORT(00922E70, Auto_00922E70, DECOMP_LEAF)
DECOMP_EXPORT(00923324, Auto_00923324, DECOMP_LEAF)
DECOMP_EXPORT(00923424, Auto_00923424, DECOMP_LEAF)
DECOMP_EXPORT(00923460, Auto_00923460, DECOMP_LEAF)
DECOMP_EXPORT(0092346C, Auto_0092346C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009234F8, Auto_009234F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923584, Auto_00923584, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009236DC, Auto_009236DC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009236E4, Auto_009236E4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009236EC, Auto_009236EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009236F4, Auto_009236F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923708, Auto_00923708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923730, Auto_00923730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923738, Auto_00923738, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923740, Auto_00923740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923748, Auto_00923748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923750, Auto_00923750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923758, Auto_00923758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00923F00, Auto_00923F00, DECOMP_LEAF)
DECOMP_EXPORT(00923F0C, Auto_00923F0C, DECOMP_LEAF)
DECOMP_EXPORT(00923F48, Auto_00923F48, DECOMP_LEAF)
DECOMP_EXPORT(00923FB4, Auto_00923FB4, DECOMP_LEAF)
DECOMP_EXPORT(00923FC0, Auto_00923FC0, DECOMP_LEAF)
DECOMP_EXPORT(00923FFC, Auto_00923FFC, DECOMP_LEAF)
DECOMP_EXPORT(00924008, Auto_00924008, DECOMP_LEAF)
DECOMP_EXPORT(00924044, Auto_00924044, DECOMP_LEAF)
DECOMP_EXPORT(00924080, Auto_00924080, DECOMP_LEAF)
DECOMP_EXPORT(009240BC, Auto_009240BC, DECOMP_LEAF)
DECOMP_EXPORT(009240F8, Auto_009240F8, DECOMP_LEAF)
DECOMP_EXPORT(00924134, Auto_00924134, DECOMP_LEAF)
DECOMP_EXPORT(00924140, Auto_00924140, DECOMP_LEAF)
DECOMP_EXPORT(0092417C, Auto_0092417C, DECOMP_LEAF)
DECOMP_EXPORT(00924188, Auto_00924188, DECOMP_LEAF)
DECOMP_EXPORT(00924E2C, Auto_00924E2C, DECOMP_LEAF)
DECOMP_EXPORT(00924E38, Auto_00924E38, DECOMP_LEAF)
DECOMP_EXPORT(0092A084, Auto_0092A084, DECOMP_LEAF)
DECOMP_EXPORT(0092A120, Auto_0092A120, DECOMP_LEAF)
DECOMP_EXPORT(0092A12C, Auto_0092A12C, DECOMP_LEAF)
DECOMP_EXPORT(0092AE54, Auto_0092AE54, DECOMP_LEAF)
DECOMP_EXPORT(0092AE60, Auto_0092AE60, DECOMP_LEAF)
DECOMP_EXPORT(0092C2A8, Auto_0092C2A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C320, Auto_0092C320, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C36C, Auto_0092C36C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C3FC, Auto_0092C3FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C404, Auto_0092C404, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C40C, Auto_0092C40C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C5A4, Auto_0092C5A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C5AC, Auto_0092C5AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C5B4, Auto_0092C5B4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C5BC, Auto_0092C5BC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092C634, Auto_0092C634, DECOMP_LEAF)
DECOMP_EXPORT(0092C798, Auto_0092C798, DECOMP_LEAF)
DECOMP_EXPORT(0092C7A4, Auto_0092C7A4, DECOMP_LEAF)
DECOMP_EXPORT(0092C7E0, Auto_0092C7E0, DECOMP_LEAF)
DECOMP_EXPORT(0092C7EC, Auto_0092C7EC, DECOMP_LEAF)
DECOMP_EXPORT(0092C894, Auto_0092C894, DECOMP_LEAF)
DECOMP_EXPORT(0092C8A0, Auto_0092C8A0, DECOMP_LEAF)
DECOMP_EXPORT(0092C8E4, Auto_0092C8E4, DECOMP_LEAF)
DECOMP_EXPORT(0092C8F0, Auto_0092C8F0, DECOMP_LEAF)
DECOMP_EXPORT(0092C934, Auto_0092C934, DECOMP_LEAF)
DECOMP_EXPORT(0092C940, Auto_0092C940, DECOMP_LEAF)
DECOMP_EXPORT(0092C984, Auto_0092C984, DECOMP_LEAF)
DECOMP_EXPORT(0092C9C8, Auto_0092C9C8, DECOMP_LEAF)
DECOMP_EXPORT(0092C9D4, Auto_0092C9D4, DECOMP_LEAF)
DECOMP_EXPORT(0092CA18, Auto_0092CA18, DECOMP_LEAF)
DECOMP_EXPORT(0092CA24, Auto_0092CA24, DECOMP_LEAF)
DECOMP_EXPORT(0092CA68, Auto_0092CA68, DECOMP_LEAF)
DECOMP_EXPORT(0092CAA4, Auto_0092CAA4, DECOMP_LEAF)
DECOMP_EXPORT(0092DF50, Auto_0092DF50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092DF58, Auto_0092DF58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092DF60, Auto_0092DF60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0092DF68, Auto_0092DF68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009301A4, Auto_009301A4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009301AC, Auto_009301AC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009301C0, Auto_009301C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009301CC, Auto_009301CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009301D8, Auto_009301D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093021C, Auto_0093021C, DECOMP_LEAF)
DECOMP_EXPORT(00930278, Auto_00930278, DECOMP_LEAF)
DECOMP_EXPORT(00930284, Auto_00930284, DECOMP_LEAF)
DECOMP_EXPORT(00930B08, Auto_00930B08, DECOMP_LEAF)
DECOMP_EXPORT(00930B20, Auto_00930B20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B28, Auto_00930B28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B38, Auto_00930B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B40, Auto_00930B40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B50, Auto_00930B50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B60, Auto_00930B60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B70, Auto_00930B70, DECOMP_LEAF)
DECOMP_EXPORT(00930B78, Auto_00930B78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930B80, Auto_00930B80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930C20, Auto_00930C20, DECOMP_LEAF)
DECOMP_EXPORT(00930C30, Auto_00930C30, DECOMP_LEAF)
DECOMP_EXPORT(00930C88, Auto_00930C88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930C90, Auto_00930C90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CA0, Auto_00930CA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CA8, Auto_00930CA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CB8, Auto_00930CB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CC8, Auto_00930CC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CD8, Auto_00930CD8, DECOMP_LEAF)
DECOMP_EXPORT(00930CE0, Auto_00930CE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930CE8, Auto_00930CE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930D88, Auto_00930D88, DECOMP_LEAF)
DECOMP_EXPORT(00930DF8, Auto_00930DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E00, Auto_00930E00, DECOMP_LEAF)
DECOMP_EXPORT(00930E08, Auto_00930E08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E10, Auto_00930E10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E18, Auto_00930E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E20, Auto_00930E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E28, Auto_00930E28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930E58, Auto_00930E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930EA0, Auto_00930EA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00930FD0, Auto_00930FD0, DECOMP_LEAF)
DECOMP_EXPORT(00931138, Auto_00931138, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931140, Auto_00931140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931150, Auto_00931150, DECOMP_LEAF)
DECOMP_EXPORT(009311C0, Auto_009311C0, DECOMP_LEAF)
DECOMP_EXPORT(00931220, Auto_00931220, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316C0, Auto_009316C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316C8, Auto_009316C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316D0, Auto_009316D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316D8, Auto_009316D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316E0, Auto_009316E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316E8, Auto_009316E8, DECOMP_LEAF)
DECOMP_EXPORT(009316F0, Auto_009316F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009316F8, Auto_009316F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931700, Auto_00931700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931708, Auto_00931708, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931718, Auto_00931718, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009319F8, Auto_009319F8, DECOMP_LEAF)
DECOMP_EXPORT(00931A08, Auto_00931A08, DECOMP_LEAF)
DECOMP_EXPORT(00931A18, Auto_00931A18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931A80, Auto_00931A80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931B10, Auto_00931B10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931B40, Auto_00931B40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931BC8, Auto_00931BC8, DECOMP_LEAF)
DECOMP_EXPORT(00931BD8, Auto_00931BD8, DECOMP_LEAF)
DECOMP_EXPORT(00931BE0, Auto_00931BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931BE8, Auto_00931BE8, DECOMP_LEAF)
DECOMP_EXPORT(00931BF0, Auto_00931BF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931BF8, Auto_00931BF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DB0, Auto_00931DB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DB8, Auto_00931DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DC0, Auto_00931DC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DC8, Auto_00931DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DD0, Auto_00931DD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931DD8, Auto_00931DD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931E10, Auto_00931E10, DECOMP_LEAF)
DECOMP_EXPORT(00931E78, Auto_00931E78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931E80, Auto_00931E80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931E88, Auto_00931E88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931E90, Auto_00931E90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931E98, Auto_00931E98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EA0, Auto_00931EA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EA8, Auto_00931EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EB0, Auto_00931EB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EB8, Auto_00931EB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EC0, Auto_00931EC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931EC8, Auto_00931EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931ED0, Auto_00931ED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931ED8, Auto_00931ED8, DECOMP_LEAF)
DECOMP_EXPORT(00931F58, Auto_00931F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931F60, Auto_00931F60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931F68, Auto_00931F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00931FA0, Auto_00931FA0, DECOMP_LEAF)
DECOMP_EXPORT(00931FB0, Auto_00931FB0, DECOMP_LEAF)
DECOMP_EXPORT(00931FF0, Auto_00931FF0, DECOMP_LEAF)
DECOMP_EXPORT(009329D0, Auto_009329D0, DECOMP_LEAF)
DECOMP_EXPORT(009329E0, Auto_009329E0, DECOMP_LEAF)
DECOMP_EXPORT(00932A20, Auto_00932A20, DECOMP_LEAF)
DECOMP_EXPORT(00932A60, Auto_00932A60, DECOMP_LEAF)
DECOMP_EXPORT(009332E0, Auto_009332E0, DECOMP_LEAF)
DECOMP_EXPORT(009332F0, Auto_009332F0, DECOMP_LEAF)
DECOMP_EXPORT(00933350, Auto_00933350, DECOMP_LEAF)
DECOMP_EXPORT(009333E8, Auto_009333E8, DECOMP_LEAF)
DECOMP_EXPORT(00933450, Auto_00933450, DECOMP_LEAF)
DECOMP_EXPORT(00933470, Auto_00933470, DECOMP_LEAF)
DECOMP_EXPORT(009334C8, Auto_009334C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334D0, Auto_009334D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334D8, Auto_009334D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334E0, Auto_009334E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334E8, Auto_009334E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334F0, Auto_009334F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009334F8, Auto_009334F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00933500, Auto_00933500, DECOMP_LEAF)
DECOMP_EXPORT(009335A0, Auto_009335A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009336A8, Auto_009336A8, DECOMP_LEAF)
DECOMP_EXPORT(009336E8, Auto_009336E8, DECOMP_LEAF)
DECOMP_EXPORT(009336F8, Auto_009336F8, DECOMP_LEAF)
DECOMP_EXPORT(00933738, Auto_00933738, DECOMP_LEAF)
DECOMP_EXPORT(00933748, Auto_00933748, DECOMP_LEAF)
DECOMP_EXPORT(00933788, Auto_00933788, DECOMP_LEAF)
DECOMP_EXPORT(009337C8, Auto_009337C8, DECOMP_LEAF)
DECOMP_EXPORT(00933808, Auto_00933808, DECOMP_LEAF)
DECOMP_EXPORT(00933848, Auto_00933848, DECOMP_LEAF)
DECOMP_EXPORT(00934840, Auto_00934840, DECOMP_LEAF)
DECOMP_EXPORT(00934980, Auto_00934980, DECOMP_LEAF)
DECOMP_EXPORT(00934A38, Auto_00934A38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934A70, Auto_00934A70, DECOMP_LEAF)
DECOMP_EXPORT(00934AB0, Auto_00934AB0, DECOMP_LEAF)
DECOMP_EXPORT(00934AD0, Auto_00934AD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934AD8, Auto_00934AD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934AE0, Auto_00934AE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934AF0, Auto_00934AF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934B00, Auto_00934B00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934B10, Auto_00934B10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934BA8, Auto_00934BA8, DECOMP_LEAF)
DECOMP_EXPORT(00934C50, Auto_00934C50, DECOMP_LEAF)
DECOMP_EXPORT(00934C90, Auto_00934C90, DECOMP_LEAF)
DECOMP_EXPORT(00934CD0, Auto_00934CD0, DECOMP_LEAF)
DECOMP_EXPORT(00934D10, Auto_00934D10, DECOMP_LEAF)
DECOMP_EXPORT(00934E18, Auto_00934E18, DECOMP_LEAF)
DECOMP_EXPORT(00934E28, Auto_00934E28, DECOMP_LEAF)
DECOMP_EXPORT(00934E78, Auto_00934E78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934E80, Auto_00934E80, DECOMP_LEAF)
DECOMP_EXPORT(00934E88, Auto_00934E88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934E90, Auto_00934E90, DECOMP_LEAF)
DECOMP_EXPORT(00934E98, Auto_00934E98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934EA0, Auto_00934EA0, DECOMP_LEAF)
DECOMP_EXPORT(00934EA8, Auto_00934EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934EB0, Auto_00934EB0, DECOMP_LEAF)
DECOMP_EXPORT(00934EB8, Auto_00934EB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00934EC0, Auto_00934EC0, DECOMP_LEAF)
DECOMP_EXPORT(00934EF8, Auto_00934EF8, DECOMP_LEAF)
DECOMP_EXPORT(00934F50, Auto_00934F50, DECOMP_LEAF)
DECOMP_EXPORT(00934F78, Auto_00934F78, DECOMP_LEAF)
DECOMP_EXPORT(00935000, Auto_00935000, DECOMP_LEAF)
DECOMP_EXPORT(00935058, Auto_00935058, DECOMP_LEAF)
DECOMP_EXPORT(009350B0, Auto_009350B0, DECOMP_LEAF)
DECOMP_EXPORT(009350D0, Auto_009350D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009350D8, Auto_009350D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00935128, Auto_00935128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009351B8, Auto_009351B8, DECOMP_LEAF)
DECOMP_EXPORT(009351F8, Auto_009351F8, DECOMP_LEAF)
DECOMP_EXPORT(00935590, Auto_00935590, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009355C8, Auto_009355C8, DECOMP_LEAF)
DECOMP_EXPORT(00935608, Auto_00935608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00935610, Auto_00935610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00935658, Auto_00935658, DECOMP_LEAF)
DECOMP_EXPORT(00935698, Auto_00935698, DECOMP_LEAF)
DECOMP_EXPORT(00935BA4, Auto_00935BA4, DECOMP_LEAF)
DECOMP_EXPORT(00935BE0, Auto_00935BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936188, Auto_00936188, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936370, Auto_00936370, DECOMP_LEAF)
DECOMP_EXPORT(00936388, Auto_00936388, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009363A0, Auto_009363A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009363B8, Auto_009363B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009363C8, Auto_009363C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936448, Auto_00936448, DECOMP_LEAF)
DECOMP_EXPORT(00936458, Auto_00936458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936460, Auto_00936460, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936468, Auto_00936468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936650, Auto_00936650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936658, Auto_00936658, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936660, Auto_00936660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936668, Auto_00936668, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936678, Auto_00936678, DECOMP_LEAF)
DECOMP_EXPORT(00936688, Auto_00936688, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936698, Auto_00936698, DECOMP_LEAF)
DECOMP_EXPORT(009366C8, Auto_009366C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009366E0, Auto_009366E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009366F0, Auto_009366F0, DECOMP_LEAF)
DECOMP_EXPORT(00936700, Auto_00936700, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936710, Auto_00936710, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936720, Auto_00936720, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936730, Auto_00936730, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936740, Auto_00936740, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936750, Auto_00936750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936760, Auto_00936760, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936768, Auto_00936768, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936770, Auto_00936770, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936778, Auto_00936778, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936788, Auto_00936788, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00936990, Auto_00936990, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937460, Auto_00937460, DECOMP_LEAF)
DECOMP_EXPORT(00937470, Auto_00937470, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937478, Auto_00937478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937480, Auto_00937480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937488, Auto_00937488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937490, Auto_00937490, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937498, Auto_00937498, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374A0, Auto_009374A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374A8, Auto_009374A8, DECOMP_LEAF)
DECOMP_EXPORT(009374B0, Auto_009374B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374B8, Auto_009374B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374C0, Auto_009374C0, DECOMP_LEAF)
DECOMP_EXPORT(009374C8, Auto_009374C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374D0, Auto_009374D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374D8, Auto_009374D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374E0, Auto_009374E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374E8, Auto_009374E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374F0, Auto_009374F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009374F8, Auto_009374F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937500, Auto_00937500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937510, Auto_00937510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937518, Auto_00937518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937520, Auto_00937520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937530, Auto_00937530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937538, Auto_00937538, DECOMP_LEAF)
DECOMP_EXPORT(00937540, Auto_00937540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937568, Auto_00937568, DECOMP_LEAF)
DECOMP_EXPORT(00937570, Auto_00937570, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937578, Auto_00937578, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009375B8, Auto_009375B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00937660, Auto_00937660, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383D0, Auto_009383D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383D8, Auto_009383D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383E0, Auto_009383E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383E8, Auto_009383E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383F0, Auto_009383F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009383F8, Auto_009383F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938400, Auto_00938400, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938408, Auto_00938408, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938410, Auto_00938410, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938418, Auto_00938418, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938420, Auto_00938420, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938428, Auto_00938428, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938430, Auto_00938430, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938438, Auto_00938438, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938440, Auto_00938440, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938448, Auto_00938448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938450, Auto_00938450, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938458, Auto_00938458, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938460, Auto_00938460, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938468, Auto_00938468, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938470, Auto_00938470, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938478, Auto_00938478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938480, Auto_00938480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938488, Auto_00938488, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938490, Auto_00938490, DECOMP_LEAF)
DECOMP_EXPORT(009384B0, Auto_009384B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009384B8, Auto_009384B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009384C0, Auto_009384C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009384C8, Auto_009384C8, DECOMP_LEAF)
DECOMP_EXPORT(009384E8, Auto_009384E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009384F0, Auto_009384F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009384F8, Auto_009384F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938500, Auto_00938500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938508, Auto_00938508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938510, Auto_00938510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938518, Auto_00938518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938520, Auto_00938520, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938528, Auto_00938528, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938530, Auto_00938530, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938538, Auto_00938538, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938540, Auto_00938540, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938548, Auto_00938548, DECOMP_LEAF)
DECOMP_EXPORT(00938568, Auto_00938568, DECOMP_LEAF)
DECOMP_EXPORT(00938598, Auto_00938598, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385A0, Auto_009385A0, DECOMP_LEAF)
DECOMP_EXPORT(009385D0, Auto_009385D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385D8, Auto_009385D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385E0, Auto_009385E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385E8, Auto_009385E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385F0, Auto_009385F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009385F8, Auto_009385F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938600, Auto_00938600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938608, Auto_00938608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938610, Auto_00938610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938618, Auto_00938618, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938620, Auto_00938620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938628, Auto_00938628, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938630, Auto_00938630, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938638, Auto_00938638, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938640, Auto_00938640, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938648, Auto_00938648, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938690, Auto_00938690, DECOMP_LEAF)
DECOMP_EXPORT(00938698, Auto_00938698, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009386A0, Auto_009386A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009386A8, Auto_009386A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938738, Auto_00938738, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938740, Auto_00938740, DECOMP_LEAF)
DECOMP_EXPORT(00938760, Auto_00938760, DECOMP_LEAF)
DECOMP_EXPORT(00938780, Auto_00938780, DECOMP_LEAF)
DECOMP_EXPORT(009387B0, Auto_009387B0, DECOMP_LEAF)
DECOMP_EXPORT(009387E0, Auto_009387E0, DECOMP_LEAF)
DECOMP_EXPORT(00938810, Auto_00938810, DECOMP_LEAF)
DECOMP_EXPORT(00938830, Auto_00938830, DECOMP_LEAF)
DECOMP_EXPORT(00938850, Auto_00938850, DECOMP_LEAF)
DECOMP_EXPORT(00938880, Auto_00938880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938A40, Auto_00938A40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938A48, Auto_00938A48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938AE8, Auto_00938AE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938AF8, Auto_00938AF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B08, Auto_00938B08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B18, Auto_00938B18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B28, Auto_00938B28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B38, Auto_00938B38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B48, Auto_00938B48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B58, Auto_00938B58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B68, Auto_00938B68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B78, Auto_00938B78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B88, Auto_00938B88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938B98, Auto_00938B98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BA8, Auto_00938BA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BB8, Auto_00938BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BC8, Auto_00938BC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BD8, Auto_00938BD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BE8, Auto_00938BE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938BF8, Auto_00938BF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C08, Auto_00938C08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C18, Auto_00938C18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C28, Auto_00938C28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C38, Auto_00938C38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C48, Auto_00938C48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C58, Auto_00938C58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C68, Auto_00938C68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C78, Auto_00938C78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C88, Auto_00938C88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938C98, Auto_00938C98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CA8, Auto_00938CA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CB8, Auto_00938CB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CC8, Auto_00938CC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CD8, Auto_00938CD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CE8, Auto_00938CE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938CF8, Auto_00938CF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D08, Auto_00938D08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D18, Auto_00938D18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D28, Auto_00938D28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D38, Auto_00938D38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D48, Auto_00938D48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D58, Auto_00938D58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D68, Auto_00938D68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D78, Auto_00938D78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D88, Auto_00938D88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938D98, Auto_00938D98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DA8, Auto_00938DA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DB8, Auto_00938DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DC8, Auto_00938DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DD8, Auto_00938DD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DE8, Auto_00938DE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938DF8, Auto_00938DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938E20, Auto_00938E20, DECOMP_LEAF)
DECOMP_EXPORT(00938E48, Auto_00938E48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938E58, Auto_00938E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938EA8, Auto_00938EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938EB8, Auto_00938EB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938EC8, Auto_00938EC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938ED8, Auto_00938ED8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938EE8, Auto_00938EE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938EF8, Auto_00938EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F08, Auto_00938F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F18, Auto_00938F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F28, Auto_00938F28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F38, Auto_00938F38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F48, Auto_00938F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F58, Auto_00938F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F68, Auto_00938F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F78, Auto_00938F78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F88, Auto_00938F88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938F98, Auto_00938F98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FA8, Auto_00938FA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FB8, Auto_00938FB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FC8, Auto_00938FC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FD8, Auto_00938FD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FE8, Auto_00938FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00938FF8, Auto_00938FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939008, Auto_00939008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939018, Auto_00939018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939028, Auto_00939028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939038, Auto_00939038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939048, Auto_00939048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939058, Auto_00939058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939068, Auto_00939068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939078, Auto_00939078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939088, Auto_00939088, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939098, Auto_00939098, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390A8, Auto_009390A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390B8, Auto_009390B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390C8, Auto_009390C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390D8, Auto_009390D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390E8, Auto_009390E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009390F8, Auto_009390F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939108, Auto_00939108, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939118, Auto_00939118, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939128, Auto_00939128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939138, Auto_00939138, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939148, Auto_00939148, DECOMP_LEAF)
DECOMP_EXPORT(00939150, Auto_00939150, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939208, Auto_00939208, DECOMP_LEAF)
DECOMP_EXPORT(00939220, Auto_00939220, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939230, Auto_00939230, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939240, Auto_00939240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939B90, Auto_00939B90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939B98, Auto_00939B98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BA0, Auto_00939BA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BA8, Auto_00939BA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BB0, Auto_00939BB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BB8, Auto_00939BB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BC0, Auto_00939BC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939BC8, Auto_00939BC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939CA8, Auto_00939CA8, DECOMP_LEAF)
DECOMP_EXPORT(00939CE8, Auto_00939CE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939CF0, Auto_00939CF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939CF8, Auto_00939CF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939D00, Auto_00939D00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939D80, Auto_00939D80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939D88, Auto_00939D88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939D90, Auto_00939D90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939D98, Auto_00939D98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DA0, Auto_00939DA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DA8, Auto_00939DA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DB8, Auto_00939DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DC0, Auto_00939DC0, DECOMP_LEAF)
DECOMP_EXPORT(00939DC8, Auto_00939DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DD0, Auto_00939DD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DD8, Auto_00939DD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DE0, Auto_00939DE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DE8, Auto_00939DE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DF0, Auto_00939DF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939DF8, Auto_00939DF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E00, Auto_00939E00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E08, Auto_00939E08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E10, Auto_00939E10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E18, Auto_00939E18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E20, Auto_00939E20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E28, Auto_00939E28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E30, Auto_00939E30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E38, Auto_00939E38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E40, Auto_00939E40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E48, Auto_00939E48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E50, Auto_00939E50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E58, Auto_00939E58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E60, Auto_00939E60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E68, Auto_00939E68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E70, Auto_00939E70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939E88, Auto_00939E88, DECOMP_LEAF)
DECOMP_EXPORT(00939EA8, Auto_00939EA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939EE8, Auto_00939EE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939EF0, Auto_00939EF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939EF8, Auto_00939EF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F00, Auto_00939F00, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F08, Auto_00939F08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F10, Auto_00939F10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F18, Auto_00939F18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F20, Auto_00939F20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F28, Auto_00939F28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F30, Auto_00939F30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F38, Auto_00939F38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F40, Auto_00939F40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F48, Auto_00939F48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F50, Auto_00939F50, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F58, Auto_00939F58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F60, Auto_00939F60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F68, Auto_00939F68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F70, Auto_00939F70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F78, Auto_00939F78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F80, Auto_00939F80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F88, Auto_00939F88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F90, Auto_00939F90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939F98, Auto_00939F98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FA0, Auto_00939FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FA8, Auto_00939FA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FB0, Auto_00939FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FB8, Auto_00939FB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FC0, Auto_00939FC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FC8, Auto_00939FC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FD0, Auto_00939FD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FD8, Auto_00939FD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FE0, Auto_00939FE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FE8, Auto_00939FE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FF0, Auto_00939FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00939FF8, Auto_00939FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A000, Auto_0093A000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A008, Auto_0093A008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A010, Auto_0093A010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A018, Auto_0093A018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A020, Auto_0093A020, DECOMP_LEAF)
DECOMP_EXPORT(0093A040, Auto_0093A040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A048, Auto_0093A048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A050, Auto_0093A050, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A058, Auto_0093A058, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A060, Auto_0093A060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A080, Auto_0093A080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A088, Auto_0093A088, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A090, Auto_0093A090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A098, Auto_0093A098, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0A0, Auto_0093A0A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0A8, Auto_0093A0A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0C8, Auto_0093A0C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0D0, Auto_0093A0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0D8, Auto_0093A0D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0E0, Auto_0093A0E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A0E8, Auto_0093A0E8, DECOMP_LEAF)
DECOMP_EXPORT(0093A110, Auto_0093A110, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A128, Auto_0093A128, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A130, Auto_0093A130, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A138, Auto_0093A138, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A140, Auto_0093A140, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A148, Auto_0093A148, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A150, Auto_0093A150, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A158, Auto_0093A158, DECOMP_LEAF)
DECOMP_EXPORT(0093A1B0, Auto_0093A1B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A1C0, Auto_0093A1C0, DECOMP_LEAF)
DECOMP_EXPORT(0093A1E0, Auto_0093A1E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A960, Auto_0093A960, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A968, Auto_0093A968, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A970, Auto_0093A970, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093A980, Auto_0093A980, DECOMP_LEAF)
DECOMP_EXPORT(0093A9D8, Auto_0093A9D8, DECOMP_LEAF)
DECOMP_EXPORT(0093AC00, Auto_0093AC00, DECOMP_LEAF)
DECOMP_EXPORT(0093AC10, Auto_0093AC10, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0093B260, Auto_0093B260, DECOMP_LEAF)
DECOMP_EXPORT(0093B270, Auto_0093B270, DECOMP_LEAF)
DECOMP_EXPORT(0093B3D0, Auto_0093B3D0, DECOMP_LEAF)
DECOMP_EXPORT(009422E0, Auto_009422E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009422E8, Auto_009422E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00942748, Auto_00942748, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00942750, Auto_00942750, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00942758, Auto_00942758, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427A8, Auto_009427A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427B0, Auto_009427B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427B8, Auto_009427B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427C0, Auto_009427C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427C8, Auto_009427C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009427D0, Auto_009427D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944D80, Auto_00944D80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944D88, Auto_00944D88, DECOMP_LEAF)
DECOMP_EXPORT(00944D90, Auto_00944D90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944D98, Auto_00944D98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DA0, Auto_00944DA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DA8, Auto_00944DA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DB0, Auto_00944DB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DB8, Auto_00944DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DC0, Auto_00944DC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DC8, Auto_00944DC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00944DD0, Auto_00944DD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945168, Auto_00945168, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945320, Auto_00945320, DECOMP_LEAF)
DECOMP_EXPORT(00945328, Auto_00945328, DECOMP_LEAF)
DECOMP_EXPORT(00945330, Auto_00945330, DECOMP_LEAF)
DECOMP_EXPORT(00945350, Auto_00945350, DECOMP_LEAF)
DECOMP_EXPORT(00945358, Auto_00945358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945360, Auto_00945360, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945368, Auto_00945368, DECOMP_LEAF)
DECOMP_EXPORT(00945390, Auto_00945390, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945398, Auto_00945398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009453B0, Auto_009453B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009453C8, Auto_009453C8, DECOMP_LEAF)
DECOMP_EXPORT(009453F8, Auto_009453F8, DECOMP_LEAF)
DECOMP_EXPORT(00945428, Auto_00945428, DECOMP_LEAF)
DECOMP_EXPORT(00945458, Auto_00945458, DECOMP_LEAF)
DECOMP_EXPORT(009454D8, Auto_009454D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945520, Auto_00945520, DECOMP_LEAF)
DECOMP_EXPORT(00945530, Auto_00945530, DECOMP_LEAF)
DECOMP_EXPORT(00945548, Auto_00945548, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945BC0, Auto_00945BC0, DECOMP_LEAF)
DECOMP_EXPORT(00945DA8, Auto_00945DA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945DB0, Auto_00945DB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945DB8, Auto_00945DB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945DC0, Auto_00945DC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00945DC8, Auto_00945DC8, DECOMP_LEAF)
DECOMP_EXPORT(00946BC0, Auto_00946BC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00946BC8, Auto_00946BC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00946BD0, Auto_00946BD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00946BD8, Auto_00946BD8, DECOMP_LEAF)
DECOMP_EXPORT(00946BE0, Auto_00946BE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00946BE8, Auto_00946BE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00946BF8, Auto_00946BF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947100, Auto_00947100, DECOMP_LEAF)
DECOMP_EXPORT(00947108, Auto_00947108, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009479A8, Auto_009479A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009479B0, Auto_009479B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009479B8, Auto_009479B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947A58, Auto_00947A58, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947A68, Auto_00947A68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947AA8, Auto_00947AA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947AD0, Auto_00947AD0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00947B48, Auto_00947B48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948478, Auto_00948478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009484E0, Auto_009484E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009484E8, Auto_009484E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009484F0, Auto_009484F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009484F8, Auto_009484F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948500, Auto_00948500, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948508, Auto_00948508, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948510, Auto_00948510, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948518, Auto_00948518, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009485E0, Auto_009485E0, DECOMP_LEAF)
DECOMP_EXPORT(00948600, Auto_00948600, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948648, Auto_00948648, DECOMP_LEAF)
DECOMP_EXPORT(00948730, Auto_00948730, DECOMP_LEAF)
DECOMP_EXPORT(00948780, Auto_00948780, DECOMP_LEAF)
DECOMP_EXPORT(009487E0, Auto_009487E0, DECOMP_LEAF)
DECOMP_EXPORT(00948800, Auto_00948800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948838, Auto_00948838, DECOMP_LEAF)
DECOMP_EXPORT(009488A8, Auto_009488A8, DECOMP_LEAF)
DECOMP_EXPORT(009488E8, Auto_009488E8, DECOMP_LEAF)
DECOMP_EXPORT(00948968, Auto_00948968, DECOMP_LEAF)
DECOMP_EXPORT(009489C8, Auto_009489C8, DECOMP_LEAF)
DECOMP_EXPORT(009489F8, Auto_009489F8, DECOMP_LEAF)
DECOMP_EXPORT(00948AE8, Auto_00948AE8, DECOMP_LEAF)
DECOMP_EXPORT(00948B48, Auto_00948B48, DECOMP_LEAF)
DECOMP_EXPORT(00948BA8, Auto_00948BA8, DECOMP_LEAF)
DECOMP_EXPORT(00948D60, Auto_00948D60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948D70, Auto_00948D70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948D90, Auto_00948D90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00948E80, Auto_00948E80, DECOMP_LEAF)
DECOMP_EXPORT(00949F80, Auto_00949F80, DECOMP_LEAF)
DECOMP_EXPORT(0094AC18, Auto_0094AC18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AC20, Auto_0094AC20, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AC70, Auto_0094AC70, DECOMP_LEAF)
DECOMP_EXPORT(0094ACD8, Auto_0094ACD8, DECOMP_LEAF)
DECOMP_EXPORT(0094ACE0, Auto_0094ACE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094ACE8, Auto_0094ACE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AE20, Auto_0094AE20, DECOMP_LEAF)
DECOMP_EXPORT(0094AE70, Auto_0094AE70, DECOMP_LEAF)
DECOMP_EXPORT(0094AE78, Auto_0094AE78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AE80, Auto_0094AE80, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AE88, Auto_0094AE88, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AE90, Auto_0094AE90, DECOMP_LEAF)
DECOMP_EXPORT(0094AE98, Auto_0094AE98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEA0, Auto_0094AEA0, DECOMP_LEAF)
DECOMP_EXPORT(0094AEA8, Auto_0094AEA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEB0, Auto_0094AEB0, DECOMP_LEAF)
DECOMP_EXPORT(0094AEB8, Auto_0094AEB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEC0, Auto_0094AEC0, DECOMP_LEAF)
DECOMP_EXPORT(0094AEC8, Auto_0094AEC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AED0, Auto_0094AED0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AED8, Auto_0094AED8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEE0, Auto_0094AEE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEE8, Auto_0094AEE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094AEF0, Auto_0094AEF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B060, Auto_0094B060, DECOMP_LEAF)
DECOMP_EXPORT(0094B0A8, Auto_0094B0A8, DECOMP_LEAF)
DECOMP_EXPORT(0094B168, Auto_0094B168, DECOMP_LEAF)
DECOMP_EXPORT(0094B1E0, Auto_0094B1E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B1F0, Auto_0094B1F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B200, Auto_0094B200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B228, Auto_0094B228, DECOMP_LEAF)
DECOMP_EXPORT(0094B230, Auto_0094B230, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B238, Auto_0094B238, DECOMP_LEAF)
DECOMP_EXPORT(0094B240, Auto_0094B240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B248, Auto_0094B248, DECOMP_LEAF)
DECOMP_EXPORT(0094B250, Auto_0094B250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B258, Auto_0094B258, DECOMP_LEAF)
DECOMP_EXPORT(0094B260, Auto_0094B260, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B268, Auto_0094B268, DECOMP_LEAF)
DECOMP_EXPORT(0094B270, Auto_0094B270, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B278, Auto_0094B278, DECOMP_LEAF)
DECOMP_EXPORT(0094B280, Auto_0094B280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B288, Auto_0094B288, DECOMP_LEAF)
DECOMP_EXPORT(0094B290, Auto_0094B290, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B298, Auto_0094B298, DECOMP_LEAF)
DECOMP_EXPORT(0094B2A0, Auto_0094B2A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B2A8, Auto_0094B2A8, DECOMP_LEAF)
DECOMP_EXPORT(0094B2C8, Auto_0094B2C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B2D8, Auto_0094B2D8, DECOMP_LEAF)
DECOMP_EXPORT(0094B2F8, Auto_0094B2F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B328, Auto_0094B328, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B330, Auto_0094B330, DECOMP_LEAF)
DECOMP_EXPORT(0094B338, Auto_0094B338, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B340, Auto_0094B340, DECOMP_LEAF)
DECOMP_EXPORT(0094B348, Auto_0094B348, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B350, Auto_0094B350, DECOMP_LEAF)
DECOMP_EXPORT(0094B358, Auto_0094B358, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B360, Auto_0094B360, DECOMP_LEAF)
DECOMP_EXPORT(0094B368, Auto_0094B368, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B370, Auto_0094B370, DECOMP_LEAF)
DECOMP_EXPORT(0094B378, Auto_0094B378, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B380, Auto_0094B380, DECOMP_LEAF)
DECOMP_EXPORT(0094B388, Auto_0094B388, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B390, Auto_0094B390, DECOMP_LEAF)
DECOMP_EXPORT(0094B3B0, Auto_0094B3B0, DECOMP_LEAF)
DECOMP_EXPORT(0094B3B8, Auto_0094B3B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B3C0, Auto_0094B3C0, DECOMP_LEAF)
DECOMP_EXPORT(0094B3C8, Auto_0094B3C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B3D0, Auto_0094B3D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B3D8, Auto_0094B3D8, DECOMP_LEAF)
DECOMP_EXPORT(0094B3E0, Auto_0094B3E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B3E8, Auto_0094B3E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B3F0, Auto_0094B3F0, DECOMP_LEAF)
DECOMP_EXPORT(0094B3F8, Auto_0094B3F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B400, Auto_0094B400, DECOMP_LEAF)
DECOMP_EXPORT(0094B428, Auto_0094B428, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B438, Auto_0094B438, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B440, Auto_0094B440, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B448, Auto_0094B448, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B450, Auto_0094B450, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B478, Auto_0094B478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B480, Auto_0094B480, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B488, Auto_0094B488, DECOMP_LEAF)
DECOMP_EXPORT(0094B4A8, Auto_0094B4A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094B4C0, Auto_0094B4C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D060, Auto_0094D060, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D068, Auto_0094D068, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D070, Auto_0094D070, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D078, Auto_0094D078, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D080, Auto_0094D080, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D088, Auto_0094D088, DECOMP_LEAF)
DECOMP_EXPORT(0094D090, Auto_0094D090, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D098, Auto_0094D098, DECOMP_LEAF)
DECOMP_EXPORT(0094D0A0, Auto_0094D0A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D0A8, Auto_0094D0A8, DECOMP_LEAF)
DECOMP_EXPORT(0094D0B0, Auto_0094D0B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D0B8, Auto_0094D0B8, DECOMP_LEAF)
DECOMP_EXPORT(0094D0C0, Auto_0094D0C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D0C8, Auto_0094D0C8, DECOMP_LEAF)
DECOMP_EXPORT(0094D0D0, Auto_0094D0D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D0D8, Auto_0094D0D8, DECOMP_LEAF)
DECOMP_EXPORT(0094D0E0, Auto_0094D0E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D0E8, Auto_0094D0E8, DECOMP_LEAF)
DECOMP_EXPORT(0094D0F0, Auto_0094D0F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D120, Auto_0094D120, DECOMP_LEAF)
DECOMP_EXPORT(0094D178, Auto_0094D178, DECOMP_LEAF)
DECOMP_EXPORT(0094D1B8, Auto_0094D1B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D1C0, Auto_0094D1C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D1C8, Auto_0094D1C8, DECOMP_LEAF)
DECOMP_EXPORT(0094D1E8, Auto_0094D1E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D1F0, Auto_0094D1F0, DECOMP_LEAF)
DECOMP_EXPORT(0094D1F8, Auto_0094D1F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D2B0, Auto_0094D2B0, DECOMP_LEAF)
DECOMP_EXPORT(0094D860, Auto_0094D860, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D868, Auto_0094D868, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D870, Auto_0094D870, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D878, Auto_0094D878, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D880, Auto_0094D880, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D888, Auto_0094D888, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D890, Auto_0094D890, DECOMP_LEAF)
DECOMP_EXPORT(0094D898, Auto_0094D898, DECOMP_LEAF)
DECOMP_EXPORT(0094D8B0, Auto_0094D8B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D8B8, Auto_0094D8B8, DECOMP_LEAF)
DECOMP_EXPORT(0094D8C0, Auto_0094D8C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D910, Auto_0094D910, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094D988, Auto_0094D988, DECOMP_LEAF)
DECOMP_EXPORT(0094D9C8, Auto_0094D9C8, DECOMP_LEAF)
DECOMP_EXPORT(0094DAF8, Auto_0094DAF8, DECOMP_LEAF)
DECOMP_EXPORT(0094DB20, Auto_0094DB20, DECOMP_LEAF)
DECOMP_EXPORT(0094DB48, Auto_0094DB48, DECOMP_LEAF)
DECOMP_EXPORT(0094DCD8, Auto_0094DCD8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD60, Auto_0094DD60, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD68, Auto_0094DD68, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD70, Auto_0094DD70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD78, Auto_0094DD78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD90, Auto_0094DD90, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DD98, Auto_0094DD98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094DE78, Auto_0094DE78, DECOMP_LEAF)
DECOMP_EXPORT(0094EB18, Auto_0094EB18, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0094F310, Auto_0094F310, DECOMP_LEAF)
DECOMP_EXPORT(009507C0, Auto_009507C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009507C8, Auto_009507C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009507D0, Auto_009507D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009507D8, Auto_009507D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00950958, Auto_00950958, DECOMP_LEAF)
DECOMP_EXPORT(00950968, Auto_00950968, DECOMP_LEAF)
DECOMP_EXPORT(009509A8, Auto_009509A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009519D8, Auto_009519D8, DECOMP_LEAF)
DECOMP_EXPORT(009519F8, Auto_009519F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951C68, Auto_00951C68, DECOMP_LEAF)
DECOMP_EXPORT(00951C78, Auto_00951C78, DECOMP_LEAF)
DECOMP_EXPORT(00951CE0, Auto_00951CE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951CE8, Auto_00951CE8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951CF0, Auto_00951CF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951D28, Auto_00951D28, DECOMP_LEAF)
DECOMP_EXPORT(00951D38, Auto_00951D38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951D40, Auto_00951D40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00951D48, Auto_00951D48, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952198, Auto_00952198, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009521C8, Auto_009521C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009521D0, Auto_009521D0, DECOMP_LEAF)
DECOMP_EXPORT(009521E0, Auto_009521E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009521E8, Auto_009521E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009521F0, Auto_009521F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009521F8, Auto_009521F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952200, Auto_00952200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952208, Auto_00952208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952240, Auto_00952240, DECOMP_LEAF)
DECOMP_EXPORT(00952250, Auto_00952250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952258, Auto_00952258, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952268, Auto_00952268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952270, Auto_00952270, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952280, Auto_00952280, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952288, Auto_00952288, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952298, Auto_00952298, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009522A0, Auto_009522A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009522A8, Auto_009522A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009522B0, Auto_009522B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009522B8, Auto_009522B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009522C0, Auto_009522C0, DECOMP_LEAF)
DECOMP_EXPORT(00952308, Auto_00952308, DECOMP_LEAF)
DECOMP_EXPORT(00952488, Auto_00952488, DECOMP_LEAF)
DECOMP_EXPORT(00952490, Auto_00952490, DECOMP_LEAF)
DECOMP_EXPORT(00952498, Auto_00952498, DECOMP_LEAF)
DECOMP_EXPORT(009524A0, Auto_009524A0, DECOMP_LEAF)
DECOMP_EXPORT(009524A8, Auto_009524A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009524B0, Auto_009524B0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009524B8, Auto_009524B8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009524C0, Auto_009524C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952788, Auto_00952788, DECOMP_LEAF)
DECOMP_EXPORT(009527C8, Auto_009527C8, DECOMP_LEAF)
DECOMP_EXPORT(009527D8, Auto_009527D8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009527E0, Auto_009527E0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009527E8, Auto_009527E8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009527F0, Auto_009527F0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009527F8, Auto_009527F8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952800, Auto_00952800, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952808, Auto_00952808, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952A08, Auto_00952A08, DECOMP_LEAF)
DECOMP_EXPORT(00952A48, Auto_00952A48, DECOMP_LEAF)
DECOMP_EXPORT(00952A88, Auto_00952A88, DECOMP_LEAF)
DECOMP_EXPORT(00952AC8, Auto_00952AC8, DECOMP_LEAF)
DECOMP_EXPORT(00952C70, Auto_00952C70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952C78, Auto_00952C78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00952F08, Auto_00952F08, DECOMP_LEAF)
DECOMP_EXPORT(00953028, Auto_00953028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953038, Auto_00953038, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953040, Auto_00953040, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953048, Auto_00953048, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953228, Auto_00953228, DECOMP_LEAF)
DECOMP_EXPORT(00953328, Auto_00953328, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953628, Auto_00953628, DECOMP_LEAF)
DECOMP_EXPORT(00953650, Auto_00953650, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953660, Auto_00953660, DECOMP_LEAF)
DECOMP_EXPORT(00953678, Auto_00953678, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00953978, Auto_00953978, DECOMP_LEAF)
DECOMP_EXPORT(009539A0, Auto_009539A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009539B0, Auto_009539B0, DECOMP_LEAF)
DECOMP_EXPORT(00954478, Auto_00954478, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00956950, Auto_00956950, DECOMP_LEAF)
DECOMP_EXPORT(009569B8, Auto_009569B8, DECOMP_LEAF)
DECOMP_EXPORT(00956A20, Auto_00956A20, DECOMP_LEAF)
DECOMP_EXPORT(0095A798, Auto_0095A798, DECOMP_LEAF)
DECOMP_EXPORT(0095A984, Auto_0095A984, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095A998, Auto_0095A998, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095AD10, Auto_0095AD10, DECOMP_LEAF)
DECOMP_EXPORT(0095AE04, Auto_0095AE04, DECOMP_LEAF)
DECOMP_EXPORT(0095AE40, Auto_0095AE40, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095AEAC, Auto_0095AEAC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095AEB8, Auto_0095AEB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095AF4C, Auto_0095AF4C, DECOMP_LEAF)
DECOMP_EXPORT(0095BCF4, Auto_0095BCF4, DECOMP_LEAF)
DECOMP_EXPORT(0095BD08, Auto_0095BD08, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095CF70, Auto_0095CF70, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D184, Auto_0095D184, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D200, Auto_0095D200, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D208, Auto_0095D208, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D210, Auto_0095D210, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D218, Auto_0095D218, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D220, Auto_0095D220, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D228, Auto_0095D228, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D230, Auto_0095D230, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D238, Auto_0095D238, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D240, Auto_0095D240, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D248, Auto_0095D248, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D250, Auto_0095D250, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D258, Auto_0095D258, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D260, Auto_0095D260, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D268, Auto_0095D268, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095D270, Auto_0095D270, DECOMP_LEAF)
DECOMP_EXPORT(0095DC78, Auto_0095DC78, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095DC84, Auto_0095DC84, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095DD54, Auto_0095DD54, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095DD5C, Auto_0095DD5C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EAC4, Auto_0095EAC4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EAC8, Auto_0095EAC8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EAFC, Auto_0095EAFC, DECOMP_LEAF)
DECOMP_EXPORT(0095EB08, Auto_0095EB08, DECOMP_LEAF)
DECOMP_EXPORT(0095EB44, Auto_0095EB44, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EB78, Auto_0095EB78, DECOMP_LEAF)
DECOMP_EXPORT(0095EB84, Auto_0095EB84, DECOMP_LEAF)
DECOMP_EXPORT(0095EBD4, Auto_0095EBD4, DECOMP_LEAF)
DECOMP_EXPORT(0095EBE8, Auto_0095EBE8, DECOMP_LEAF)
DECOMP_EXPORT(0095EC74, Auto_0095EC74, DECOMP_LEAF)
DECOMP_EXPORT(0095EC88, Auto_0095EC88, DECOMP_LEAF)
DECOMP_EXPORT(0095EC9C, Auto_0095EC9C, DECOMP_LEAF)
DECOMP_EXPORT(0095ECB0, Auto_0095ECB0, DECOMP_LEAF)
DECOMP_EXPORT(0095ED00, Auto_0095ED00, DECOMP_LEAF)
DECOMP_EXPORT(0095ED8C, Auto_0095ED8C, DECOMP_LEAF)
DECOMP_EXPORT(0095EDDC, Auto_0095EDDC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EDE0, Auto_0095EDE0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095EE14, Auto_0095EE14, DECOMP_LEAF)
DECOMP_EXPORT(0095EE98, Auto_0095EE98, DECOMP_LEAF)
DECOMP_EXPORT(0095EEAC, Auto_0095EEAC, DECOMP_LEAF)
DECOMP_EXPORT(0095EEFC, Auto_0095EEFC, DECOMP_LEAF)
DECOMP_EXPORT(0095EF4C, Auto_0095EF4C, DECOMP_LEAF)
DECOMP_EXPORT(0095EF9C, Auto_0095EF9C, DECOMP_LEAF)
DECOMP_EXPORT(0095F028, Auto_0095F028, DECOMP_LEAF)
DECOMP_EXPORT(0095F03C, Auto_0095F03C, DECOMP_LEAF)
DECOMP_EXPORT(0095F08C, Auto_0095F08C, DECOMP_LEAF)
DECOMP_EXPORT(0095F0DC, Auto_0095F0DC, DECOMP_LEAF)
DECOMP_EXPORT(0095F0F0, Auto_0095F0F0, DECOMP_LEAF)
DECOMP_EXPORT(0095F140, Auto_0095F140, DECOMP_LEAF)
DECOMP_EXPORT(0095F190, Auto_0095F190, DECOMP_LEAF)
DECOMP_EXPORT(0095F21C, Auto_0095F21C, DECOMP_LEAF)
DECOMP_EXPORT(0095F230, Auto_0095F230, DECOMP_LEAF)
DECOMP_EXPORT(0095F244, Auto_0095F244, DECOMP_LEAF)
DECOMP_EXPORT(0095F348, Auto_0095F348, DECOMP_LEAF)
DECOMP_EXPORT(0095F35C, Auto_0095F35C, DECOMP_LEAF)
DECOMP_EXPORT(0095F3AC, Auto_0095F3AC, DECOMP_LEAF)
DECOMP_EXPORT(0095F438, Auto_0095F438, DECOMP_LEAF)
DECOMP_EXPORT(0095F558, Auto_0095F558, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F560, Auto_0095F560, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F564, Auto_0095F564, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F568, Auto_0095F568, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F56C, Auto_0095F56C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F5A4, Auto_0095F5A4, DECOMP_LEAF)
DECOMP_EXPORT(0095F5E0, Auto_0095F5E0, DECOMP_LEAF)
DECOMP_EXPORT(0095F5EC, Auto_0095F5EC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F5F4, Auto_0095F5F4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F5FC, Auto_0095F5FC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F604, Auto_0095F604, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F608, Auto_0095F608, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F60C, Auto_0095F60C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F610, Auto_0095F610, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F614, Auto_0095F614, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F61C, Auto_0095F61C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F620, Auto_0095F620, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0095F6EC, Auto_0095F6EC, DECOMP_LEAF)
DECOMP_EXPORT(00962E38, Auto_00962E38, DECOMP_LEAF)
DECOMP_EXPORT(00962E44, Auto_00962E44, DECOMP_LEAF)
DECOMP_EXPORT(00962E58, Auto_00962E58, DECOMP_LEAF)
DECOMP_EXPORT(00962E64, Auto_00962E64, DECOMP_LEAF)
DECOMP_EXPORT(00962EA8, Auto_00962EA8, DECOMP_LEAF)
DECOMP_EXPORT(00962F8C, Auto_00962F8C, DECOMP_LEAF)
DECOMP_EXPORT(00962F98, Auto_00962F98, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FA0, Auto_00962FA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FA8, Auto_00962FA8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FB0, Auto_00962FB0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FB8, Auto_00962FB8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FD4, Auto_00962FD4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FF0, Auto_00962FF0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00962FF8, Auto_00962FF8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963000, Auto_00963000, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963008, Auto_00963008, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963010, Auto_00963010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963014, Auto_00963014, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963018, Auto_00963018, DECOMP_LEAF)
DECOMP_EXPORT(00963028, Auto_00963028, DECOMP_LEAF)
DECOMP_EXPORT(00963038, Auto_00963038, DECOMP_LEAF)
DECOMP_EXPORT(00963044, Auto_00963044, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096308C, Auto_0096308C, DECOMP_LEAF)
DECOMP_EXPORT(00963098, Auto_00963098, DECOMP_LEAF)
DECOMP_EXPORT(00963398, Auto_00963398, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009633A0, Auto_009633A0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009633A8, Auto_009633A8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00963728, Auto_00963728, DECOMP_LEAF)
DECOMP_EXPORT(00963B74, Auto_00963B74, DECOMP_LEAF)
DECOMP_EXPORT(00963DA8, Auto_00963DA8, DECOMP_LEAF)
DECOMP_EXPORT(009661C0, Auto_009661C0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009661C8, Auto_009661C8, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(009661D0, Auto_009661D0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966310, Auto_00966310, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966318, Auto_00966318, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966320, Auto_00966320, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966324, Auto_00966324, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966A28, Auto_00966A28, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966A30, Auto_00966A30, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966A38, Auto_00966A38, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00966D6C, Auto_00966D6C, DECOMP_LEAF)
DECOMP_EXPORT(00967F1C, Auto_00967F1C, DECOMP_LEAF)
DECOMP_EXPORT(0096A010, Auto_0096A010, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A018, Auto_0096A018, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A020, Auto_0096A020, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A028, Auto_0096A028, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A034, Auto_0096A034, DECOMP_LEAF)
DECOMP_EXPORT(0096A060, Auto_0096A060, DECOMP_LEAF)
DECOMP_EXPORT(0096A08C, Auto_0096A08C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A094, Auto_0096A094, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A0C4, Auto_0096A0C4, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A0CC, Auto_0096A0CC, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0096A34C, Auto_0096A34C, DECOMP_LEAF)
DECOMP_EXPORT(0096A7E0, Auto_0096A7E0, DECOMP_LEAF)
DECOMP_EXPORT(0096A81C, Auto_0096A81C, DECOMP_LEAF)
DECOMP_EXPORT(0096A858, Auto_0096A858, DECOMP_LEAF)
DECOMP_EXPORT(0096A9AC, Auto_0096A9AC, DECOMP_LEAF)
DECOMP_EXPORT(0096A9E8, Auto_0096A9E8, DECOMP_LEAF)
DECOMP_EXPORT(0096AA24, Auto_0096AA24, DECOMP_LEAF)
DECOMP_EXPORT(0096AA60, Auto_0096AA60, DECOMP_LEAF)
DECOMP_EXPORT(0096AA6C, Auto_0096AA6C, DECOMP_LEAF)
DECOMP_EXPORT(0096ABC8, Auto_0096ABC8, DECOMP_LEAF)
DECOMP_EXPORT(0096AC04, Auto_0096AC04, DECOMP_LEAF)
DECOMP_EXPORT(0096AC40, Auto_0096AC40, DECOMP_LEAF)
DECOMP_EXPORT(0096AC4C, Auto_0096AC4C, DECOMP_LEAF)
DECOMP_EXPORT(0096AC60, Auto_0096AC60, DECOMP_LEAF)
DECOMP_EXPORT(00981A94, Auto_00981A94, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(00981F84, Auto_00981F84, DECOMP_LEAF)
DECOMP_EXPORT(00981F90, Auto_00981F90, DECOMP_LEAF)
DECOMP_EXPORT(0098CDA0, Auto_0098CDA0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0098CDC0, Auto_0098CDC0, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0098CDCC, Auto_0098CDCC, DECOMP_LEAF)
DECOMP_EXPORT(0098CDF8, Auto_0098CDF8, DECOMP_LEAF)
DECOMP_EXPORT(0098CE24, Auto_0098CE24, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0098CE2C, Auto_0098CE2C, DECOMP_LEAF | DECOMP_PURE)
DECOMP_EXPORT(0098CFF4, Auto_0098CFF4, DECOMP_LEAF)
DECOMP_EXPORT(0098D030, Auto_0098D030, DECOMP_LEAF)
DECOMP_EXPORT(0098D06C, Auto_0098D06C, DECOMP_LEAF)
DECOMP_EXPORT(0098D0A8, Auto_0098D0A8, DECOMP_LEAF)
DECOMP_EXPORT(0098D240, Auto_0098D240, DECOMP_LEAF)
