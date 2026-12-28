/* mods_online_test.c -- rooms and searches with and without mods, through the toolkit's sceNpMatching2.c as this build has it:
 *   cc -w -DM2_FILE='"view/sceNpMatching2.c"' -I TOOLKIT/include -I TOOLKIT/libs/network -I TOOLKIT/runtime mods_online_test.c -Wl,--unresolved-symbols=ignore-all */
#include M2_FILE
static uint32_t g_mods; uint32_t u0081_mods_online(void) { return g_mods; }
uint8_t* vm_base; int g_resv_store_active; 
static void w32(u32 a, u32 v) { vm_base[a] = v >> 24; vm_base[a + 1] = v >> 16; vm_base[a + 2] = v >> 8; vm_base[a + 3] = v; }
int main(void) {
    vm_base = calloc(1, 1 << 20); int bad = 0; const u32 mods[] = {0, 0x1234, 0xB646529E, 0xFFFFFFFF};
    for (int h = 0; h < 4; h++) for (int s = 0; s < 4; s++) {
        const u32 arr = 0x1000; w32(arr, 0x4C0000); w32(arr + 4, 0x09100201); w32(arr + 8, 0x4F0000); w32(arr + 12, 1);
        m2_attrs a = {0}, b = {0}; u8 blob[256]; g_mods = mods[h]; attrs_read_int(&a, arr, 2);                      /* the host's room */
        const u32 n = attrs_pack(&a, blob); g_mods = mods[s]; attrs_unpack(&b, blob, n);                              /* as someone who searches gets it */
        const m2_attr *v = attr_find(&b, 0x4C), *k = attr_find(&b, 0x4F);
        const int found = int_match(1, v->num, mods_mix(0x4C, 0x09100201)) && int_match(1, k->num, mods_mix(0x4F, 1));
        if (found != (h == s)) { bad++; printf("WRONG: host %08X, searching %08X: found %d\n", mods[h], mods[s], found); }
        if (h == 0 && v->num != 0x09100201) { bad++; printf("WRONG: without mods the number is not the game's\n"); }
        if (h == s) { rb_t r = {0}; u32 c; const u32 at = rb_attrs(&r, &b, 0, &c); if (c != 2 || r.b[at + 4] != 9 || r.b[at + 5] != 0x10 || r.b[at + 6] != 2 || r.b[at + 7] != 1) { bad++; printf("WRONG: the game sees another version\n"); } }
    }
    printf(bad ? "%d wrong\n" : "same mods find each other, others don't, and the game always sees its own version\n", bad); return bad != 0;
}
