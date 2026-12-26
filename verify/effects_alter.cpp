// effects_alter SNAPSHOT.bin SEED ROUNDS SHARE: the cards of a saved battle changed at random (looks, places, turns, light, fog, the view)
// and drawn by both src/game/effects.cpp and the PS3's own program; every command and corner has to be the same. SHARE: how many cards
// in a hundred are changed. Built and run by effects_test.sh.
#include "u0081/game/effects.h"
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <random>
#include <string>
#include <sys/mman.h>
#include <vector>
extern "C" int reference(uint8_t*);
static uint32_t be(const uint8_t* p) { return uint32_t(p[0]) << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static void wr(uint8_t* p, uint32_t x) { p[0]=x>>24;p[1]=x>>16;p[2]=x>>8;p[3]=x; }
static void wf(uint8_t* p, float f) { uint32_t x; memcpy(&x,&f,4); wr(p,x); }
static float rf(const uint8_t* p) { uint32_t x=be(p); float f; memcpy(&f,&x,4); return f; }
int main(int c, char** v) {
    auto* vm = (uint8_t*)mmap(nullptr, 1ull << 32, 3, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0); FILE* f = fopen(v[1], "rb"); uint32_t h[4]; fread(h, 1, 16, f); fseek(f, 16 + long(h[1]) * (8 + 2 * long(h[2])), SEEK_SET);
    for (uint32_t a; fread(&a, 1, 4, f) == 4 && fread(vm + (a & ~4095u), 1, 4096, f) == 4096;) {} fclose(f);
    const uint32_t args = 0x16f8200, area = be(vm+args), corners = be(vm+args+8), view = be(vm+args+0x1c), pools = be(vm+args+0x14), lists = be(vm+args+0x18);
    std::vector<uint32_t> cards; for (int i = 0; i < 64; ++i) { const uint64_t m = uint64_t(be(vm+view+0x40))<<32 | be(vm+view+0x44); if (!(m>>i&1)) continue; const int n = vm[pools+2*i]<<8|vm[pools+2*i+1]; for (int k = 0; k < n; ++k) { uint32_t a = be(vm+be(vm+lists+4*i)+4*k); while (a && vm[a]) { cards.push_back(a); a += 0x20 + (be(vm+a)&0x3f0); } } }
    printf("%zu cards\n", cards.size()); std::vector<std::vector<uint8_t>> old; for (uint32_t a : cards) old.emplace_back(vm+a, vm+a+0x20+(be(vm+a)&0x3f0)); std::vector<uint8_t> oldview(vm+view, vm+view+0x100);
    std::mt19937 r(atoi(v[2])); auto R = [&](int n) { return int(r() % n); }; auto U = [&](float a, float b) { return a + (b-a)*float(r()%100001)/100000.f; };
    std::map<std::string,int> why; long good = 0, bad = 0, left = 0, squares = 0; std::vector<uint8_t> A, B; const int rounds = atoi(v[3]), rate = atoi(v[4]);
    for (int t = 0; t < rounds; ++t) {
        for (size_t i = 0; i < cards.size(); ++i) memcpy(vm+cards[i], old[i].data(), old[i].size()); memcpy(vm+view, oldview.data(), 0x100);
        for (uint32_t a : cards) { if (R(100) >= rate) continue; uint8_t* p = vm + a + 0x20; const int shape = vm[a];
            if (R(3)==0) wf(vm+a+0xC, U(-50,50)); if (R(3)==0) wf(vm+a+8, U(0.1f,40)); if (R(4)==0) for (int k=0;k<3;++k) wf(vm+a+0x10+4*k, rf(vm+a+0x10+4*k)+U(-60,60));
            if (R(4)==0) { const uint32_t b = cards[R(cards.size())]; vm[a+4]=vm[b+4]; vm[a+5]=vm[b+5]; vm[a+6]=vm[b+6]; vm[a+7]=vm[b+7]; }
            if (R(4)==0) vm[a+2] = (vm[a+2]&~0x1C)|(R(5)<<2); if (R(12)==0) vm[a+2] = (vm[a+2]&0x1F)|(R(8)<<5); if (R(20)==0) vm[a+1] &= 0xF0;
            if (shape == 2) { int fl = 0; if (R(2)) fl |= 1|0x10; if (R(3)==0) fl |= 2; if (R(3)==0) fl |= 4; if (R(6)==0) fl |= 0x40; if (R(8)==0) fl |= 0x100; if (R(5)==0) fl |= 8; p[0x88]=fl>>8; p[0x89]=fl; p[0x70]=R(8)?R(3):3; p[0x72]=0; p[0x73]=R(256); p[0x72]=1+R(4); if (R(9)==0) p[0x73]=8,p[0x72]=0; wf(p+0x74,U(-20,20)); wf(p+0x7c,U(0.01f,30)); wf(p+0x78,R(3)?0:U(-1,20)); if (R(12)==0) p[0x89]&=~0x18; if (R(20)==0) for (int k=4;k<8;++k) wf(p+4*k,0);
                for (int k=0;k<12;++k) if (R(3)==0) wf(p+4*k+(k/4)*0, k%4==3?0:U(-3,3)); if (R(3)==0) for (int k=0;k<4;++k) wf(p+0x40+4*k,U(0,2)); if (R(4)==0) { p[0x87]=R(256); p[0x85]=R(200); } }
            else if (shape == 3) { p[0xa0] = R(2)?2:0; for (int k=0;k<32;++k) if (R(5)==0) wf(p+4*k, k<16 ? (k%4==3?rf(p+4*k):rf(p+4*k)+U(-4,4)) : U(0,2)); for (int k=0;k<8;++k) if (R(6)==0) wf(p+0x80+4*k,U(-1,2)); if (R(4)==0) { p[0xb7]=R(256); p[0xb5]=R(200); } }
            else if (shape == 11) { p[0xc0] = R(2)?2:0; for (int k=0;k<32;++k) if (R(5)==0) wf(p+4*k, k%4==3?rf(p+4*k):(k%16>=12?rf(p+4*k)+U(-9,9):U(-1,1))); if (R(3)==0) for (int i=0;i<2;++i) { const float z=U(0.001f,0.2f); for (int k=0;k<3;++k) for (int j=0;j<2;++j) wf(p+0x40*i+16*j+4*k, rf(p+0x40*i+16*j+4*k)*z); } for (int k=0;k<16;++k) if (R(6)==0) wf(p+0x80+4*k,U(0,1.5f)); if (R(4)==0) { p[0xd7]=R(256); p[0xd5]=R(200); } }
            else if (shape == 14) { for (int k=0;k<3;++k) wf(p+4*k,U(0,1)); wf(p+0xc,U(1,400)); for (int k=0;k<3;++k) if (R(2)) wf(p+0x10+4*k, rf(vm+view+0x30+4*k)+U(-90,90)); }
            else if (shape == 4) { p[0x8c] = (R(2)?4:0)|(R(2)?2:0)|(R(3)==0?0x40:0)|(R(2)?1:0); for (int k=0;k<12;++k) if (R(3)==0) wf(p+4*k,k%4==3?0:U(-3,3)); wf(p+0x4c,U(0,1)); }
            else if (shape == 5) { p[0xcc] = (R(2)?2:0)|(R(3)==0?0x40:0)|(R(3)==0?0x80:0); p[0xcd]=R(2); wf(p+0x9c,R(3)?U(-3,5):float(R(4))); for (int k=0;k<28;++k) if (R(5)==0) wf(p+4*k,k%4==3?rf(p+4*k):U(-3,3)); if (R(3)==0) wf(p+0xc0,U(-5,5)); if (R(3)==0) wf(p+0xc4,U(-5,5)); if (R(6)==0) wf(p+0xc4, rf(p+0xc0)); } }
        wr(vm+view+0xc0, R(8)?R(2):0); wf(vm+view+0xc4, U(0,60)); wf(vm+view+0xc8, U(60,900)); if (R(3)==0) wf(vm+view+0xfc, U(100,5000)); if (R(3)==0) wf(vm+view+0x50,U(0.3f,1.6f));
        if (R(4)==0) { const float q = U(-3.1f,3.1f), cs = cosf(q), sn = sinf(q); for (int k=0;k<3;++k) { const float x=rf(vm+view+4*k), z=rf(vm+view+32+4*k); wf(vm+view+4*k,x*cs+z*sn); wf(vm+view+32+4*k,z*cs-x*sn); } }
        memset(vm+area,0xEE,0x40000); memset(vm+corners,0xEE,0x200000); u0081::effects::Result q; const char* e = u0081::effects::draw(vm, args, &q);
        if (e) { ++why[e]; ++left; continue; } const uint32_t end = be(vm+area+8)-area+4, ce = q.corners_end-corners; A.assign(vm+area,vm+area+end); B.assign(vm+corners,vm+corners+ce); squares += q.squares+q.sheets+q.ribbons+q.streaks;
        // (it marks the cards' programs in its own store only)
        memset(vm+area,0xDD,0x40000); memset(vm+corners,0xDD,0x200000); const int s = reference(vm); long d = 0; uint32_t first = 0; int where = 0;
        for (uint32_t a=0;a<end;a+=4) if (memcmp(&A[a],vm+area+a,4)) { if (!d++) first=a; } if (!d) for (uint32_t a=0;a<ce;a+=4) if (be(&B[a])!=0xEEEEEEEE && memcmp(&B[a],vm+corners+a,4)) { if (!d++) first=a, where=1; }
        if (!d && (be(vm+0x16f8300)!=q.commands_end || be(vm+0x16f8304)!=q.corners_end)) { where=2; d=1; printf("end %08X %08X want %08X %08X\n",q.commands_end,q.corners_end,be(vm+0x16f8300),be(vm+0x16f8304)); }
        if (d) { if (bad++<6) printf("round %d: %ld %s words differ, first +%X: %08X, wanted %08X (stop %X)\n",t,d,where?"corner":"command",first,be(where?&B[first]:&A[first]),be(vm+(where?corners:area)+first),s); } else ++good;
    }
    printf("%ld the same, %ld not, %ld left to the PS3's program; %ld cards drawn\n",good,bad,left,squares); for (auto& w : why) printf("  %s: %d\n",w.first.c_str(),w.second);
}
