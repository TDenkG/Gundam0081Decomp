/* lan_quiet_test.c -- a room that waits for longer than the game's receive timeout must still hear whoever joins.
 * Does what the game's datagram thread does (0x37BBFC, 0x37B6FC): SO_RCVTIMEO, a blocking recvfrom, EWOULDBLOCK reads on, any other
 * error ends the thread for good. The game's 30 s are shortened. The bug only exists on Windows, so build it for Windows:
 *   zig cc -target x86_64-windows-gnu -DSYSNET_FILE='"build/port_view/sysNet.c"' -I TOOLKIT/libs/network -I TOOLKIT/include verify/lan_quiet_test.c -lws2_32 -lpthread
 */
#include SYSNET_FILE
#include <pthread.h>
uint8_t* vm_base; int g_resv_store_active = 0, g_spu_coh_armed = 0; uint32_t g_ww_lo = 0, g_ww_hi = 0;
void ppu_resv_break_store(uint64_t ea) { (void)ea; }
int  spu_coh_is_reserved(uint32_t a) { (void)a; return 0; }
void spu_lockline_lock(void) {}
void spu_lockline_unlock(void) {}
void vm_watch_touch(uint32_t ea, uint32_t len) { (void)ea; (void)len; }
void spu_coh_notify_write(uint32_t a) { (void)a; }
void ps3_ww_report_inline(uint32_t a, uint64_t v, int w) { (void)a; (void)v; (void)w; }
uint16_t np_psnr_p2p_port(void) { return 36658; }
void np_psnr_set_p2p_sender(np_psnr_p2p_send_fn fn) { (void)fn; }
void np_psnr_set_stream_sink(np_psnr_stream_sink_fn fn) { (void)fn; }
int  np_psnr_p2p_filter(void* b, uint32_t* l, uint8_t ip[4], uint16_t* p) { (void)b; (void)l; (void)ip; (void)p; return 0; }
void np_psnr_fix_peer_ip(uint8_t ip[4]) { (void)ip; }
int  np_psnr_p2p_route(const void* b, uint32_t l, const uint8_t ip[4], uint16_t p) { (void)b; (void)l; (void)ip; (void)p; return 0; }
int64_t np_psnr_stream_connect(const uint8_t ip[4], uint16_t p) { (void)ip; (void)p; return -2; }
void ps3_hle_register_ctx(uint32_t nid, const char* name, void (*fn)(ppu_context*)) { (void)nid; (void)name; (void)fn; }
static unsigned int bump(unsigned int size, unsigned int align) { static unsigned int top = 0x80000; top = (top + align - 1) & ~(align - 1); unsigned r = top; top += size; return r; }

#define P(ea) ((void*)(uintptr_t)(ea))
#define TIMEOUT_MS 1000
static void addr(uint32_t ea, uint32_t ip, uint16_t port, uint16_t vport) { memset(vm_base + ea, 0, 16); vm_base[ea] = 16; vm_base[ea + 1] = 2; vm_write16(ea + 2, port); vm_write32(ea + 4, ip); vm_write16(ea + 8, vport); }
static void timeout(int s, uint32_t ea) { vm_write64(ea, 0); vm_write64(ea + 8, TIMEOUT_MS * 1000ull); if (sys_net_bnet_setsockopt(s, 0xFFFF, 0x1006, P(ea), 16) != 0) { printf("FAIL setsockopt\n"); exit(1); } }

struct reader { int s, stream; uint32_t at; volatile int alive, heard, quiet, error; };
static void* game_thread(void* u)
{
    struct reader* r = u;
    for (;;) {
        vm_write32(r->at, 16);
        const int32_t n = r->stream ? sys_net_bnet_recv(r->s, P(r->at + 0x100), 1024, 0) : sys_net_bnet_recvfrom(r->s, P(r->at + 0x100), 1024, 0, P(r->at + 0x10), P(r->at));
        if (n > 0) { r->heard++; continue; }
        if (n == 0) break;
        if ((n & 0xFF) != 35) { r->error = n & 0xFF; break; }   /* SYS_NET_EWOULDBLOCK */
        r->quiet++;
    }
    r->alive = 0;
    return NULL;
}
int main(void)
{
    setvbuf(stdout, NULL, _IONBF, 0);
    vm_base = calloc(1, 1 << 20); s_alloc = bump;
    struct reader r[4]; memset(r, 0, sizeof(r)); pthread_t t[4]; int bad = 0;
    for (int k = 0; k < 2; k++) {      /* the game's two: vports 1 and 2 of the P2P port */
        r[k].s = sys_net_bnet_socket(2, 6, 0); addr(0x100, 0, 3658, k + 1);
        if (sys_net_bnet_bind(r[k].s, P(0x100), 16) != 0) return printf("FAIL bind\n"), 1;
    }
    r[2].s = sys_net_bnet_socket(2, 2, 0); addr(0x100, 0x7F000001, 36700, 0);      /* an ordinary datagram socket */
    if (sys_net_bnet_bind(r[2].s, P(0x100), 16) != 0) return printf("FAIL bind\n"), 1;
    int ls = sys_net_bnet_socket(2, 1, 0), c = sys_net_bnet_socket(2, 1, 0); addr(0x100, 0x7F000001, 36701, 0);       /* a stream */
    if (sys_net_bnet_bind(ls, P(0x100), 16) || sys_net_bnet_listen(ls, 1) || sys_net_bnet_connect(c, P(0x100), 16)) return printf("FAIL stream\n"), 1;
    vm_write32(0x200, 16); r[3].s = sys_net_bnet_accept(ls, P(0x210), P(0x200)); r[3].stream = 1;
    for (int k = 0; k < 4; k++) { timeout(r[k].s, 0x300); r[k].at = 0x10000 + 0x2000 * k; r[k].alive = 1; pthread_create(&t[k], NULL, game_thread, &r[k]); }
    sleep_ms(TIMEOUT_MS * 5);          /* nobody there yet */
    int from = sys_net_bnet_socket(2, 6, 0); addr(0x100, 0, 3658, 9); sys_net_bnet_bind(from, P(0x100), 16);
    memcpy(vm_base + 0x400, "rank", 4);
    for (int i = 0; i < 10; i++) {     /* the friend joins and says who he is */
        for (int k = 0; k < 2; k++) { addr(0x100, 0x7F000001, 36658, k + 1); sys_net_bnet_sendto(from, P(0x400), 4, 0, P(0x100), 16); }
        addr(0x100, 0x7F000001, 36700, 0); sys_net_bnet_sendto(r[2].s, P(0x400), 4, 0, P(0x100), 16);
        sys_net_bnet_send(c, P(0x400), 4, 0); sleep_ms(50);
    }
    sleep_ms(200);
    static const char* const what[4] = { "P2P datagrams, vport 1", "P2P datagrams, vport 2", "plain datagrams", "stream" };
    for (int k = 0; k < 4; k++) {
        const int ok = r[k].alive && r[k].quiet >= 3 && (r[k].stream ? r[k].heard > 0 : r[k].heard == 10); bad |= !ok;
        printf("%-24s thread %s, quiet %d times, heard %d, error %d: %s\n", what[k], r[k].alive ? "listening" : "ENDED", r[k].quiet, r[k].heard, r[k].error, ok ? "ok" : "FAIL");
    }
    sys_net_bnet_close(c); sleep_ms(300);       /* a stream that really ends still ends */
    if (r[3].alive) { printf("FAIL the closed stream goes on\n"); bad = 1; }
    printf(bad ? "FAIL\n" : "ok\n"); fflush(stdout); _exit(bad);
}
