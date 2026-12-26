/* lan_player.c -- one player of a LAN game without the game: the toolkit's own network code (sysNet.c, np_psnr.c, psnr.c), driven
 * the way the game drives it. A room, two datagram channels, a stream from each joiner to the host; then 30 datagrams a second
 * to everyone, both channels, and a line back and forth on the stream. lan_test.sh runs several, each behind its own firewall.
 *   lan_player host|join NAME SECONDS */
#include "sysNet.c"
#include PSNR_FILE
#ifndef _WIN32
#include <time.h>
#include <sched.h>
static uint64_t GetTickCount64(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1000ull + t.tv_nsec / 1000000; }
#endif
void u0081_lan_problem(int k) { printf("problem %d\n", k); }
#include NP_FILE
uint8_t* vm_base; int g_resv_store_active; uint32_t g_ww_lo, g_ww_hi; int g_spu_coh_armed;
void ppu_resv_break_store(uint64_t ea) { (void)ea; }
int spu_coh_is_reserved(uint32_t a) { (void)a; return 0; }
void spu_lockline_lock(void) {} void spu_lockline_unlock(void) {} void vm_watch_touch(uint32_t a, uint32_t n) { (void)a; (void)n; } void spu_coh_notify_write(uint32_t a) { (void)a; }
void ps3_ww_report_inline(uint32_t a, uint64_t v, int w) { (void)a; (void)v; (void)w; }
void ps3_hle_register_ctx(uint32_t n, const char* s, void (*f)(ppu_context*)) { (void)n; (void)s; (void)f; }
const char* np_fake_username(void) { return "PS3Player"; }

static struct Member { uint32_t user; char name[17]; uint8_t ip[4]; uint16_t port; int owner, got[2], first, last; double late; } mem[8];
static int n_mem; static uint64_t room; static volatile int joined;
static double now(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1000.0 + t.tv_nsec / 1e6; }
static const uint8_t* member(const uint8_t* p)
{
    struct Member m; memset(&m, 0, sizeof m);
    p += 2; m.user = psnr_get32(p); p += 4; memcpy(m.name, p, 16); p += 16; memcpy(m.ip, p, 4); p += 4; m.port = psnr_get16(p); p += 2; m.owner = *p++; p += 2 + psnr_get16(p);
    np_psnr_fix_peer_ip(m.ip);                 /* as sceNpMatching2.c */
    np_psnr_punch(m.user, m.ip, m.port);
    if (m.user != s_user_id) mem[n_mem++] = m;
    return p;
}
static void on_room(void* u, const psnr_msg* m)
{
    (void)u;
    if (m->type != PSNR_ROOM_JOINED) { printf("room refused: type %x\n", m->type); return; }
    const uint8_t* p = m->data; room = psnr_get64(p); p += 17; p += 2 + psnr_get16(p); p += 2 + psnr_get16(p);
    for (int n = *p++; n > 0; n--) p = member(p);
    joined = 1;
}
/* LAN_OWNER=NAME: joins the room of that player, once a search shows it (otherwise room 1, the first of a server) */
static uint64_t found; static volatile int asking;
static void on_list(void* u, const psnr_msg* m)
{
    const uint8_t* p = m->data + 4;
    if (m->type == PSNR_ROOM_LIST) for (int n = psnr_get16(m->data + 2); n > 0; n--) { if (!strncmp((const char*)p + 8, (const char*)u, 16)) found = psnr_get64(p); p += 32 + psnr_get16(p + 30); }
    asking = 0;
}
static void on_push(const psnr_msg* m) { if (m->type == PSNR_MEMBER_JOINED) member(m->data + 8); }
static void* pump_all(void* u) { (void)u; for (;;) { np_psnr_pump(); usleep(4000); } return NULL; }
#define P(ea) ((void*)(uintptr_t)(ea))
static void addr(uint32_t ea, const uint8_t ip[4], uint16_t port, uint16_t vport) { memset(vm_base + ea, 0, 16); vm_base[ea] = 16; vm_base[ea + 1] = 2; vm_write16(ea + 2, port); memcpy(vm_base + ea + 4, ip, 4); vm_write16(ea + 8, vport); }
int main(int c, char** v)
{
    if (c < 4) return 2;
    setvbuf(stdout, NULL, _IONBF, 0);
    vm_base = calloc(1, 1 << 20);
    const int host = !strcmp(v[1], "host"), secs = atoi(v[3]); const uint8_t any[4] = {0};
    if (np_psnr_connect("NPWR00134_00") != 0) return printf("%s: FAIL no server\n", v[2]), 1;
    np_psnr_on_push(on_push);
    pthread_t t; pthread_create(&t, NULL, pump_all, NULL);
    uint8_t body[16] = {0}; int n = 0;
    if (host) { body[n++] = 8; n += 4; n += 2; n += 2; n += 2; } else {
        char* owner = getenv("LAN_OWNER"); uint8_t all[4] = {0, 0, 0, 100}; found = owner ? 0 : 1;
        for (int i = 0; i < 1500 && !found; i++) { if (!asking) { asking = 1; np_psnr_request(PSNR_SEARCH_ROOMS, all, 4, on_list, owner); } usleep(10000); }
        if (!found) return printf("%s: FAIL never saw the room\n", v[2]), 1;
        psnr_put64(body, found); n = 10;
    }
    np_psnr_request(host ? PSNR_CREATE_ROOM : PSNR_JOIN_ROOM, body, n, on_room, NULL);
    for (int i = 0; i < 500 && !joined; i++) usleep(10000);
    if (!joined) return printf("%s: FAIL no room\n", v[2]), 1;
    int d[2]; const int32_t one = 1;
    for (int k = 0; k < 2; k++) { d[k] = sys_net_bnet_socket(2, 6, 0); s_sockets[d[k]].nonblocking = 1; set_nonblocking(s_sockets[d[k]].host_fd, 1); addr(0x100, any, 3658, k + 1); if (sys_net_bnet_bind(d[k], P(0x100), 16) != 0) return printf("%s: FAIL bind\n", v[2]), 1; }
    int s = sys_net_bnet_socket(2, 10, 0), st = -1; s_sockets[s].nonblocking = 1; set_nonblocking(s_sockets[s].host_fd, 1); (void)one;
    if (host) { addr(0x100, any, 3658, 3658); sys_net_bnet_bind(s, P(0x100), 16); sys_net_bnet_listen(s, 8); }
    else for (int i = 0; i < 3 && st < 0; i++) {
        addr(0x100, mem[0].ip, 3658, mem[0].port);
        if (sys_net_bnet_connect(s, P(0x100), 16) == 0) st = s; else { sys_net_bnet_close(s); s = sys_net_bnet_socket(2, 10, 0); s_sockets[s].nonblocking = 1; set_nonblocking(s_sockets[s].host_fd, 1); usleep(200000); }
    }
    int streams[8], ns = 0, lines = 0, sent = 0; if (st >= 0) streams[ns++] = st;
    const double t0 = now(); double next = t0;
    while (now() - t0 < secs * 1000.0) {
        if (host) { vm_write32(0x200, 16); int a = sys_net_bnet_accept(s, P(0x210), P(0x200)); if (a >= 0) { s_sockets[a].nonblocking = 1; set_nonblocking(s_sockets[a].host_fd, 1); streams[ns++] = a; } }
        if (now() >= next) {
            next += 1000.0 / 30; sent++;
            for (int m = 0; m < n_mem; m++) for (int k = 0; k < 2; k++) {
                double at = now(); memset(vm_base + 0x1000, k, 1200); memcpy(vm_base + 0x1000, &at, 8); vm_write32(0x1008, sent); addr(0x100, mem[m].ip, mem[m].port, k + 1);
                sys_net_bnet_sendto(d[k], P(0x1000), 1200, 0, P(0x100), 16);
            }
            for (int i = 0; i < ns; i++) { memcpy(vm_base + 0x1000, "line", 4); sys_net_bnet_send(streams[i], P(0x1000), 4, 0); }
        }
        for (int k = 0; k < 2; k++) for (;;) {
            vm_write32(0x200, 16); int r = sys_net_bnet_recvfrom(d[k], P(0x4000), 4096, 0, P(0x210), P(0x200));
            if (r <= 0) break;
            int m = 0; while (m < n_mem && (memcmp(vm_base + 0x214, mem[m].ip, 4) || vm_read16(0x212) != mem[m].port) && (memcmp(vm_base + 0x214, mem[m].ip, 4) || vm_read16(0x218) != k + 1)) m++;
            if (m == n_mem) { printf("%s: FAIL datagram from a stranger\n", v[2]); continue; }
            double at; memcpy(&at, vm_base + 0x4000, 8); if (r != 1200 || vm_base[0x4000 + 1000] != k) { printf("%s: FAIL wrong datagram\n", v[2]); continue; }
            at = now() - at; if (at > mem[m].late) mem[m].late = at; { const int q = (int)vm_read32(0x4008); if (!mem[m].first) mem[m].first = q; if (q > mem[m].last) mem[m].last = q; } mem[m].got[k]++;
        }
        for (int i = 0; i < ns; i++) { int r = sys_net_bnet_recv(streams[i], P(0x6000), 4096, 0); if (r > 0) lines += r / 4; }
        usleep(1000);
    }
    for (int m = 0; m < n_mem; m++) printf("%s: from %s (%u.%u.%u.%u:%u): %d and %d datagrams of %d, latest %.1f ms\n", v[2], mem[m].name, mem[m].ip[0], mem[m].ip[1], mem[m].ip[2], mem[m].ip[3], mem[m].port, mem[m].got[0], mem[m].got[1], mem[m].last - mem[m].first + 1, mem[m].late);
    int bad = !n_mem || !ns || !lines; for (int m = 0; m < n_mem; m++) { const int want = mem[m].last - mem[m].first + 1; bad |= want < 60 || mem[m].got[0] < want - 1 || mem[m].got[1] < want - 1; }
    printf("%s: streams %d, %d lines: %s\n", v[2], ns, lines, bad ? "FAIL" : "ok");
    fflush(stdout); _exit(bad);
}
