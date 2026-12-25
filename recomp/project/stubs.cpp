/*
 * Mobile Suit Gundam: Battlefield Record U.C. 0081 (BLJS10050) -- port-specific
 * firmware handlers.
 *
 * The ps3recomp runtime already answers 300 of the 367 firmware functions this
 * game imports. This file covers the remaining 67 that the feasibility scan
 * found, registered before ppu_hle_init() so they take priority:
 *
 *   - online: the friends/messages side of PSN fails cleanly as "not
 *     initialized"; the matchmaking calls the runtime lacked are its own
 *     (libs/network/sceNpMatching2.c, rooms on a psnr server, for LAN play);
 *     voice chat reports no players; the offline socket answers stand only
 *     when PS3_NET_ONLINE is not set (online, the runtime's real sockets);
 *   - small system calls that only need to succeed (PRX library registration,
 *     SPU printf setup, SPURS bookkeeping, keyboard layout, memory container);
 *   - process exit (sys_game_process_exitspawn2) closes the program;
 *   - text conversion (UTF8stoSJISs) routed to the runtime's existing converter,
 *     which exists but was never registered under the game's import;
 *
 * Left on the runtime default (logs "[hle] UNRESOLVED NID" once, returns
 * CELL_OK) on purpose -- RPCS3 does the same for these and the game is playable
 * there: the cellFsStRead* streaming-read functions and _cellGcmFunc15.
 *
 * Movies (cellPamf, cellDmux, cellVdec, cellVpost, cellAdec) are the runtime's.
 */

#define PPU_NO_INLINE_LOADS
#include "ppu_recomp.h"     /* ppu_context */
#include "ps3emu/nid.h"     /* ps3_compute_nid */

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <chrono>
#include <thread>

extern "C" void     ps3_hle_register_ctx(uint32_t nid, const char* name, void (*fn)(ppu_context*));
extern "C" void     ps3_hle_call(uint32_t nid, ppu_context* ctx);
extern "C" uint32_t vm_read32(uint64_t a);
extern "C" void     vm_write8(uint64_t a, uint8_t v);
extern "C" void     vm_write32(uint64_t a, uint32_t v);
extern "C" void     vm_write64(uint64_t a, uint64_t v);
extern "C" int32_t  UTF8stoSJISs(uint32_t src, uint32_t src_len, uint32_t dst, uint32_t dst_len);

/* ------------------------------------------------------------------------ */

static inline void set_ret(ppu_context* c, uint32_t v) { c->gpr[3] = (uint64_t)(int64_t)(int32_t)v; }
static inline uint32_t arg(ppu_context* c, int n)      { return (uint32_t)c->gpr[3 + n]; }

static void log_once(const char* name)
{
    /* Names are string literals, so pointer identity is enough. */
    static const char* seen[128];
    static int n = 0;
    for (int i = 0; i < n; i++) if (seen[i] == name) return;
    if (n < 128) seen[n++] = name;
    fprintf(stderr, "[u0081] %s\n", name);
}

/* ---- Online: fail as "not initialized" ---------------------------------- */

enum : uint32_t {
    SCE_NP_BASIC_ERROR_NOT_INITIALIZED      = 0x8002A662u,
    SCE_NP_FRIENDLIST_ERROR_NOT_INITIALIZED = 0x8002AB21u,
    SCE_NP_MATCHING2_ERROR_NOT_INITIALIZED  = 0x80022303u,
    CELL_AVC2_ERROR_NOT_INITIALIZED         = 0x8002B703u,
};

#define OFFLINE(fn, code) \
    static void h_##fn(ppu_context* c) { log_once(#fn " -> offline"); set_ret(c, code); }

OFFLINE(sceNpBasicSendMessageGui,               SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicAddPlayersHistory,            SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicAddFriend,                    SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicAbortGui,                     SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicRecvMessageAttachmentLoad,    SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicRecvMessageCustom,            SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicGetCustomInvitationEntryCount,SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicMarkMessageAsUsed,            SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicGetBlockListEntry,            SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpBasicGetFriendPresenceByNpId,      SCE_NP_BASIC_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpFriendlistCustom,                  SCE_NP_FRIENDLIST_ERROR_NOT_INITIALIZED)
OFFLINE(sceNpFriendlistAbortGui,                SCE_NP_FRIENDLIST_ERROR_NOT_INITIALIZED)
/* Matching2 calls the runtime's module has but its generated table didn't
 * know when this port was lifted. */
extern "C" {
int32_t sceNpMatching2SendRoomChatMessage(uint16_t ctxId, uint32_t req, uint32_t opt, uint32_t reqId);
int32_t sceNpMatching2GetRoomMemberIdListLocal(uint16_t ctxId, uint64_t roomId, int32_t sortMethod,
                                               uint32_t memberId, uint32_t memberIdNum);
int32_t sceNpMatching2GetRoomMemberDataInternalLocal(uint16_t ctxId, uint64_t roomId, uint16_t memberId,
                                                     uint32_t attrId, uint32_t attrIdNum, uint32_t member,
                                                     uint32_t buf, uint32_t bufLen);
int32_t sceNpMatching2GrantRoomOwner(uint16_t ctxId, uint32_t req, uint32_t opt, uint32_t reqId);
int32_t sceNpMatching2ClearEventData(uint16_t ctxId, uint32_t eventKey);
int32_t sceNpMatching2AbortContextStart(uint16_t ctxId);
}
static void h_sceNpMatching2SendRoomChatMessage(ppu_context* c)
{ set_ret(c, sceNpMatching2SendRoomChatMessage((uint16_t)arg(c, 0), arg(c, 1), arg(c, 2), arg(c, 3))); }
static void h_sceNpMatching2GetRoomMemberIdListLocal(ppu_context* c)
{ set_ret(c, sceNpMatching2GetRoomMemberIdListLocal((uint16_t)arg(c, 0), c->gpr[4], (int32_t)arg(c, 2), arg(c, 3), arg(c, 4))); }
static void h_sceNpMatching2GetRoomMemberDataInternalLocal(ppu_context* c)
{
    set_ret(c, sceNpMatching2GetRoomMemberDataInternalLocal((uint16_t)arg(c, 0), c->gpr[4], (uint16_t)arg(c, 2),
                                                            arg(c, 3), arg(c, 4), arg(c, 5), arg(c, 6), arg(c, 7)));
}
static void h_sceNpMatching2GrantRoomOwner(ppu_context* c)
{ set_ret(c, sceNpMatching2GrantRoomOwner((uint16_t)arg(c, 0), arg(c, 1), arg(c, 2), arg(c, 3))); }
static void h_sceNpMatching2ClearEventData(ppu_context* c)
{ set_ret(c, sceNpMatching2ClearEventData((uint16_t)arg(c, 0), arg(c, 1))); }
static void h_sceNpMatching2AbortContextStart(ppu_context* c)
{ set_ret(c, sceNpMatching2AbortContextStart((uint16_t)arg(c, 0))); }

/* Voice chat carries no audio (the runtime's cellSysutilAvc2): nobody is in
 * it, nothing is muted, the speaker is at full volume. */
static void h_cellSysutilAvc2EnumPlayers(ppu_context* c)        /* (s32* num, u16* ids) */
{ if (arg(c, 0)) vm_write32(arg(c, 0), 0); set_ret(c, 0); }
static void h_cellSysutilAvc2GetPlayerInfo(ppu_context* c)      /* (const u16* member, PlayerInfo* info) */
{
    if (arg(c, 1)) {
        for (int i = 0; i < 8; i++) vm_write8(arg(c, 1) + i, 0);
        if (arg(c, 0)) { const uint32_t id = vm_read32(arg(c, 0)) >> 16; vm_write8(arg(c, 1), (uint8_t)(id >> 8)); vm_write8(arg(c, 1) + 1, (uint8_t)id); }
        vm_write8(arg(c, 1) + 2, 1);   /* joined */
        vm_write8(arg(c, 1) + 3, 1);   /* connected */
    }
    set_ret(c, 0);
}
static void h_cellSysutilAvc2SetStreamingTarget(ppu_context* c) { set_ret(c, 0); }
static void h_cellSysutilAvc2GetSpeakerVolumeLevel(ppu_context* c)   /* (f32* level) */
{ if (arg(c, 0)) vm_write32(arg(c, 0), 0x3F800000u); set_ret(c, 0); }
static void h_cellSysutilAvc2GetVoiceMuting(ppu_context* c)     /* (u8* muting) */
{ if (arg(c, 0)) vm_write8(arg(c, 0), 0); set_ret(c, 0); }

/* BSD sockets: -1 is the failure return; the runtime owns sys_net errno. */
OFFLINE(listen,      0xFFFFFFFFu)
OFFLINE(connect,     0xFFFFFFFFu)
OFFLINE(accept,      0xFFFFFFFFu)
OFFLINE(send,        0xFFFFFFFFu)
OFFLINE(shutdown,    0xFFFFFFFFu)
OFFLINE(getpeername, 0xFFFFFFFFu)
OFFLINE(inet_addr,   0xFFFFFFFFu)   /* INADDR_NONE */
static void h_gethostbyaddr(ppu_context* c) { log_once("gethostbyaddr -> NULL"); c->gpr[3] = 0; }
static void h_inet_ntoa(ppu_context* c)     { log_once("inet_ntoa -> NULL");     c->gpr[3] = 0; }

/* ---- System calls that only need to succeed ------------------------------ */

#define SUCCEED(fn) \
    static void h_##fn(ppu_context* c) { log_once(#fn " -> CELL_OK"); set_ret(c, 0); }

SUCCEED(sys_prx_register_library)
SUCCEED(_sys_spu_printf_initialize)
SUCCEED(_sys_spu_printf_finalize)
SUCCEED(cellSpursQueueDetachLv2EventQueue)
SUCCEED(cellSpursTaskAttributeSetExitCodeContainer)
SUCCEED(cellOskDialogSetKeyLayoutOption)
SUCCEED(cellSysmoduleSetMemcontainer)

/* cellSpursTaskExitCodeGet(taskset, taskId, s32* exitCode) */
static void h_cellSpursTaskExitCodeGet(ppu_context* c)
{
    if (arg(c, 2)) vm_write32(arg(c, 2), 0);
    set_ret(c, 0);
}

/* cellMsgDialogOpenErrorCode(errorCode, callback, userData, extParam):
 * the PS3 shows a system error box. Report it on the console instead. */
static void h_cellMsgDialogOpenErrorCode(ppu_context* c)
{
    fprintf(stderr, "[u0081] game reported system error 0x%08X (cellMsgDialogOpenErrorCode)\n", arg(c, 0));
    set_ret(c, 0);
}

/* sys_game_process_exitspawn2: the PS3 would relaunch or return to the XMB. */
static void h_sys_game_process_exitspawn2(ppu_context*)
{
    fprintf(stderr, "[u0081] game requested exit (sys_game_process_exitspawn2)\n");
    fflush(stdout); fflush(stderr);
    exit(0);
}

/* ---- Text: UTF-8 -> Shift-JIS (the game is Japanese) --------------------- */

/* UTF8stoSJISs(src, s32* src_len, dst, s32* dst_len): the runtime implements
 * it in libs/font/cellL10n.c but never registers the import. */
static void h_UTF8stoSJISs(ppu_context* c)
{
    set_ret(c, (uint32_t)UTF8stoSJISs(arg(c, 0), arg(c, 1), arg(c, 2), arg(c, 3)));
}

/* ---- Movie audio: libmixer's notify queue ------------------------------- */

/* cellAudioSetNotifyEventQueue(u64 key), from libmixer's start routine
 * (func_008AC298, call at 0x008AC334 -> lr 0x008AC338; in 1.02 func_008954A4,
 * call at 0x00895540 -> lr 0x00895544).
 *
 * The key it registers is the one libmixer's main thread (_cellsurMixerMain,
 * func_008AE0A8) stores at mixer+0x500 when it creates its event queue: it
 * starts from 0x8000CAFE02460300 and counts up until sys_event_queue_create
 * succeeds. That thread is created at priority 400, above the movie thread
 * that goes on to start the mixer (500), so on the console it has made its
 * queue before the start routine reads the key. A host thread starts far more
 * slowly; the start routine read 0, the port's notifications went to no
 * queue, the mixer never ran, and with it went the movie's audio clock: the
 * movie sat on a black screen with no sound.
 *
 * So when the key is still 0 here, wait (up to 2 s) for the main thread to
 * have stored its key and created the queue, as the console's scheduling
 * guarantees, and register that. mixer = r30 at the call (the start routine
 * loads it from its TOC slot before the call). */
extern "C" int32_t  cellAudioSetNotifyEventQueue(uint64_t key);
extern "C" uint64_t vm_read64(uint64_t a);
extern "C" uint32_t sys_event_find_queue_by_key(uint64_t key);
static void h_cellAudioSetNotifyEventQueue(ppu_context* c)
{
    uint64_t key = c->gpr[3];
    /* lr: the call in the start routine, 1.00 (disc) and 1.02 (update). */
    const uint32_t lr = (uint32_t)c->lr;
    if (key == 0 && (lr == 0x008AC338u || lr == 0x00895544u)) {
        const uint32_t mixer = (uint32_t)c->gpr[30];
        int waited = 0;
        for (; waited < 2000; waited++) {
            key = vm_read64(mixer + 0x500);
            if (key && sys_event_find_queue_by_key(key)) break;
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        fprintf(stderr, "[u0081] libmixer notify key: 0x%llX after %d ms%s\n",
                (unsigned long long)key, waited, waited >= 2000 ? " (gave up)" : "");
    }
    set_ret(c, (uint32_t)cellAudioSetNotifyEventQueue(key));
}

/* ---- Web browser: the 1.02 update's boot check ------------------------ */

/* cellWebBrowserGetUsrdataOnGameExit(callback): asks whether the title was
 * restarted from the in-game web browser. The firmware answers through the
 * callback, (size, usrdata), on the title's next sysutil pump; (0, NULL) is
 * "nothing to hand back", the answer for an ordinary boot. The 1.02 update
 * calls it on boot and its first boot step waits for that callback ("wait
 * isFinishWebBrowserUsrdataCbFunc", func_00015580 sets the flag), so leaving
 * it unanswered kept the game on a black screen before it opened any file.
 * The disc version never calls it. */
extern "C" int32_t cellSysutilQueueGuestCallback(uint32_t opd, uint64_t arg0, uint64_t arg1);
static void h_cellWebBrowserGetUsrdataOnGameExit(ppu_context* c)
{
    const uint32_t cb = (uint32_t)c->gpr[3];
    fprintf(stderr, "[u0081] cellWebBrowserGetUsrdataOnGameExit(cb=0x%08X): not started from the browser\n", cb);
    if (cb) cellSysutilQueueGuestCallback(cb, 0, 0);
    set_ret(c, 0);
}

/* ------------------------------------------------------------------------ */

#define REG(fn) ps3_hle_register_ctx(ps3_compute_nid(#fn), #fn, h_##fn)

static void register_u0081_handlers(void)
{
    /* online */
    /* 1.02 boot */
    REG(cellWebBrowserGetUsrdataOnGameExit);
    REG(sceNpBasicSendMessageGui);  REG(sceNpBasicAddPlayersHistory);   REG(sceNpBasicAddFriend);
    REG(sceNpBasicAbortGui);        REG(sceNpBasicRecvMessageAttachmentLoad);
    REG(sceNpBasicRecvMessageCustom); REG(sceNpBasicGetCustomInvitationEntryCount);
    REG(sceNpBasicMarkMessageAsUsed); REG(sceNpBasicGetBlockListEntry);
    REG(sceNpBasicGetFriendPresenceByNpId);
    REG(sceNpFriendlistCustom);     REG(sceNpFriendlistAbortGui);
    REG(sceNpMatching2AbortContextStart); REG(sceNpMatching2GetRoomMemberIdListLocal);
    REG(sceNpMatching2GetRoomMemberDataInternalLocal); REG(sceNpMatching2SendRoomChatMessage);
    REG(sceNpMatching2GrantRoomOwner); REG(sceNpMatching2ClearEventData);
    REG(cellSysutilAvc2GetPlayerInfo); REG(cellSysutilAvc2SetStreamingTarget);
    REG(cellSysutilAvc2GetSpeakerVolumeLevel); REG(cellSysutilAvc2EnumPlayers);
    REG(cellSysutilAvc2GetVoiceMuting);
    /* Online (LAN play), the runtime registers real sockets for these after
     * this; the first registration wins, so these offline answers stay out. */
    if (!getenv("PS3_NET_ONLINE")) {
        REG(listen); REG(connect); REG(accept); REG(send); REG(shutdown); REG(getpeername);
        REG(inet_addr); REG(inet_ntoa);
    }
    REG(gethostbyaddr);

    /* system */
    REG(sys_prx_register_library); REG(_sys_spu_printf_initialize); REG(_sys_spu_printf_finalize);
    REG(sys_game_process_exitspawn2);
    REG(cellSpursQueueDetachLv2EventQueue); REG(cellSpursTaskAttributeSetExitCodeContainer);
    REG(cellSpursTaskExitCodeGet);
    REG(cellMsgDialogOpenErrorCode); REG(cellOskDialogSetKeyLayoutOption);
    REG(cellSysmoduleSetMemcontainer);

    /* text */
    REG(UTF8stoSJISs);

    /* movie audio */
    REG(cellAudioSetNotifyEventQueue);
}


/* ---- Debug console (PS3_DEBUG=<file>) -------------------------------------
 * Ported from the toolkit's test harness (runtime/ppu/tests/boot_main.cpp),
 * which has it and the game template did not. While the game runs, write a
 * command into <file>; the answer is appended to <file>.out and <file> is
 * emptied for the next one.
 *   threads        every thread: the HLE call it's inside, guest lr, and the
 *                  lifted functions on its host stack
 *   hle            last HLE call dispatched
 *   mem <hex> [n]  hexdump of guest memory
 * Windows only (that's where the game runs). */
#ifdef _WIN32
#include "win32_compat.h"
#include <tlhelp32.h>
#include <stdarg.h>

extern "C" uint32_t    g_last_hle_nid;
extern "C" const char* g_last_hle_name;
extern "C" const char* g_hle_inflight[];
extern "C" void        ppu_report_guest_lrs(void);
extern "C" uint8_t*    vm_base;

static FILE* s_dbg_out = NULL;
static __declspec(thread) char   s_dbg_capbuf[16384];
static __declspec(thread) char*  s_dbg_cap = NULL;
static __declspec(thread) size_t s_dbg_capn = 0;

static void dbg_printf(const char* fmt, ...)
{
    va_list ap; va_start(ap, fmt);
    if (s_dbg_cap) {   /* a thread is suspended: format only, take no stream lock */
        int n = vsnprintf(s_dbg_cap + s_dbg_capn, sizeof s_dbg_capbuf - s_dbg_capn, fmt, ap);
        if (n > 0) s_dbg_capn += (size_t)n;
        if (s_dbg_capn >= sizeof s_dbg_capbuf) s_dbg_capn = sizeof s_dbg_capbuf - 1;
        va_end(ap); return;
    }
    if (s_dbg_out) { va_list c; va_copy(c, ap); vfprintf(s_dbg_out, fmt, c); va_end(c); fflush(s_dbg_out); }
    va_end(ap);
}

extern "C" void rsx_draw_trace_arm(void);
extern "C" void rsx_surf_dump_request(void);
extern "C" void rsx_skip_fp_add(unsigned long long h);
extern "C" void rsx_skip_blended_toggle(void);
extern "C" void rsx_zeta_dump(void);
static void dbg_dump_threads(HMODULE self)
{
    dbg_printf("[dbg] last HLE call = 0x%08X (%s)\n", g_last_hle_nid, g_last_hle_name ? g_last_hle_name : "");
    for (unsigned t = 0; t < 64u; t++)
        if (g_hle_inflight[t]) dbg_printf("[dbg]   guest-tid %-3u inside %s\n", t, g_hle_inflight[t]);
    /* ppu_report_guest_lrs prints to stderr (the run log), not the .out file. */
    ppu_report_guest_lrs();
    dbg_printf("[dbg] guest lrs went to trace_log.txt\n");

    DWORD me = GetCurrentThreadId(), pid = GetCurrentProcessId();
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    THREADENTRY32 te; te.dwSize = sizeof te;
    if (snap != INVALID_HANDLE_VALUE && Thread32First(snap, &te)) {
        do {
            if (te.th32OwnerProcessID != pid || te.th32ThreadID == me) continue;
            HANDLE th = OpenThread(THREAD_GET_CONTEXT | THREAD_SUSPEND_RESUME, FALSE, te.th32ThreadID);
            if (!th) continue;
            s_dbg_capn = 0; s_dbg_capbuf[0] = 0; s_dbg_cap = s_dbg_capbuf;
            SuspendThread(th);
            CONTEXT ctx; ctx.ContextFlags = CONTEXT_CONTROL;
            if (GetThreadContext(th, &ctx)) {
                HMODULE m = NULL;
                GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                                   (LPCSTR)ctx.Rip, &m);
                char path[MAX_PATH] = "?";
                if (m && m != self) GetModuleFileNameA(m, path, sizeof path);
                const char* base = strrchr(path, '\\');
                dbg_printf("[dbg] host tid %5lu in %s\n", (unsigned long)te.th32ThreadID,
                           m == self ? "game exe" : (base ? base + 1 : path));
                uint64_t* sp = (uint64_t*)ctx.Rsp;
                MEMORY_BASIC_INFORMATION mbi; uint64_t region_end = (uint64_t)sp;
                if (VirtualQuery((LPCVOID)sp, &mbi, sizeof mbi) && mbi.State == MEM_COMMIT &&
                    !(mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) &&
                    (mbi.Protect & (PAGE_READONLY | PAGE_READWRITE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE)))
                    region_end = (uint64_t)mbi.BaseAddress + mbi.RegionSize;
                int maxk = (int)((region_end - (uint64_t)sp) / 8);
                if (maxk > 0x200000 / 8) maxk = 0x200000 / 8;
                int found = 0;
                for (int k = 0; k < maxk && found < 24; k++) {
                    uint64_t v = sp[k];
                    if (v < (uint64_t)self) continue;
                    HMODULE mm = NULL;
                    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                                       (LPCSTR)v, &mm);
                    if (mm != self) continue;
                    uint32_t bestGuest = 0; uintptr_t bestHost = 0, maxHost = 0;
                    for (uint64_t q = 0; q < function_table_count; q++) {
                        uintptr_t h = (uintptr_t)function_table[q].func;
                        if (h > maxHost) maxHost = h;
                        if (h <= (uintptr_t)v && h > bestHost) { bestHost = h; bestGuest = function_table[q].addr; }
                    }
                    if (bestHost == maxHost || (uintptr_t)v - bestHost > 0x4000u) continue;   /* not lifted code */
                    dbg_printf("[dbg]       func_%08X+0x%llX\n", bestGuest, (unsigned long long)((uintptr_t)v - bestHost));
                    found++;
                }
            }
            ResumeThread(th);
            s_dbg_cap = NULL;
            if (s_dbg_capn) dbg_printf("%s", s_dbg_capbuf);
            CloseHandle(th);
        } while (Thread32Next(snap, &te));
    }
    if (snap != INVALID_HANDLE_VALUE) CloseHandle(snap);
}

static DWORD WINAPI dbg_console(LPVOID param)
{
    const char* path = (const char*)param;
    static char outpath[1100];
    snprintf(outpath, sizeof outpath, "%s.out", path);
    HMODULE self = NULL;
    GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCSTR)&dbg_console, &self);
    fprintf(stderr, "[dbg] console on '%s'\n", path);
    for (;;) {
        Sleep(200);
        FILE* f = fopen(path, "rb");
        if (!f) continue;
        char cmd[256] = {0};
        if (!fgets(cmd, sizeof cmd, f)) { fclose(f); continue; }
        fclose(f);
        char* nl = strpbrk(cmd, "\r\n"); if (nl) *nl = 0;
        if (!cmd[0]) continue;
        FILE* t = fopen(path, "wb"); if (t) fclose(t);   /* consume it */
        s_dbg_out = fopen(outpath, "ab");
        dbg_printf("\n[dbg] > %s\n", cmd);
        char verb[64] = {0}; unsigned a = 0, n = 64;
        sscanf(cmd, "%63s", verb);
        if (!strcmp(verb, "threads")) dbg_dump_threads(self);
        else if (!strcmp(verb, "surfdump")) { rsx_surf_dump_request(); dbg_printf("[dbg] surface dump requested (see surfdump folder)\n"); }
        else if (!strcmp(verb, "zetas")) { rsx_zeta_dump(); dbg_printf("[dbg] depth targets written to trace_log.txt\n"); }
        else if (!strcmp(verb, "skipfp")) { unsigned long long h = 0; char arg[64] = {0};
            sscanf(cmd, "%*s %63s", arg); if (strcmp(arg, "clear")) h = strtoull(arg, 0, 16);
            rsx_skip_fp_add(h); dbg_printf(h ? "[dbg] skipping fp-hlsl %016llx\n" : "[dbg] skip list cleared\n", h); }
        else if (!strcmp(verb, "skipblended")) { rsx_skip_blended_toggle(); dbg_printf("[dbg] blended-draw skip toggled\n"); }
        else if (!strcmp(verb, "drawtrace")) { rsx_draw_trace_arm(); dbg_printf("[dbg] draw trace armed (see trace_log.txt)\n"); }
        else if (!strcmp(verb, "hle")) dbg_printf("[dbg] last HLE 0x%08X %s\n", g_last_hle_nid, g_last_hle_name ? g_last_hle_name : "");
        else if (!strcmp(verb, "memsave") && sscanf(cmd, "%*s %x %u", &a, &n) == 2 && vm_base) {
            /* Raw guest bytes to memsave_<addr>.bin beside dbg.txt (up to 32 MB). */
            if (n > (32u << 20)) n = 32u << 20;
            char path[1100]; const char* base = getenv("PS3_DEBUG");
            snprintf(path, sizeof path, "%.1000s.memsave_%08X.bin", base ? base : "dbg", a);
            FILE* mf = fopen(path, "wb");
            if (mf) { fwrite(vm_base + a, 1, n, mf); fclose(mf); dbg_printf("[dbg] saved %u bytes to %s\n", n, path); }
            else dbg_printf("[dbg] cannot write %s\n", path);
        }
        else if (!strcmp(verb, "mem") && sscanf(cmd, "%*s %x %u", &a, &n) >= 1 && vm_base) {
            if (n > 4096) n = 4096;
            for (unsigned o = 0; o < n; o += 16) {
                dbg_printf("  %08X:", a + o);
                for (unsigned b = 0; b < 16 && o + b < n; b++) dbg_printf(" %02X", vm_base[a + o + b]);
                dbg_printf("\n");
            }
        } else dbg_printf("[dbg] commands: threads | hle | mem <hex> [len]\n");
        if (s_dbg_out) { fclose(s_dbg_out); s_dbg_out = NULL; }
    }
    return 0;
}

static void dbg_console_start(void)
{
    const char* p = getenv("PS3_DEBUG");
    if (!p || !*p) return;
    static char path[1024];
    snprintf(path, sizeof path, "%s", p);
    CreateThread(NULL, 0, dbg_console, path, 0, NULL);
}
/* Windows sleeps in 15.6 ms ticks unless a process asks for 1 ms. The runtime's
 * SPU/SPURS waits poll with Sleep(1), so every one of them cost a whole tick:
 * the frame-sort chain alone waited one per frame, and frames came out at
 * 33/50/100 ms (the camera judder). */
#pragma comment(lib, "winmm.lib")
#include <timeapi.h>
static void timer_res_start(void)
{
    if (getenv("PS3_NO_TIMER_1MS")) return;
    unsigned int r = timeBeginPeriod(1);
    fprintf(stderr, "[u0081] timeBeginPeriod(1) -> %u\n", r);
}
#else
static void dbg_console_start(void) {}
static void timer_res_start(void) {}
#endif


/* bnusCore's ATRAC streamer (func_003B8FB0 feeds, func_003B8550 decodes)
 * keeps appending file data to the ATRAC buffer, and counting it at
 * object+0x234, until cellAtracGetChannel succeeds on its handle
 * (object+8). The decoder thread reads that count and calls SetData with
 * it; on the console it runs at priority 0 and the loader is waiting on the
 * disc, so nothing lands in between. Here the loader reads from a cached
 * file and gets one to three 32 KB chunks in, which then sat outside
 * readByte and were overwritten: the title music turned to noise a second
 * in. Give the library the loader's own count, checked against the buffer
 * address and size the same object holds. */
extern "C" uint32_t (*g_cellatrac_stream_have_hook)(uint32_t, uint32_t, uint32_t, uint32_t);
static uint32_t u0081_atrac_have(uint32_t handle, uint32_t buf, uint32_t size, uint32_t have)
{
    if (vm_read32(handle + 0x21C) != buf || vm_read32(handle + 0x220) != size) return have;
    const uint32_t n = vm_read32(handle + 0x22C);
    return n > have ? n : have;
}

/* main.cpp calls this once, before ppu_hle_init(): registering here puts these
 * handlers ahead of the generated table. This title lifts no system PRX. */
extern "C" void ps3_load_prx_modules(void)
{
    register_u0081_handlers();
    g_cellatrac_stream_have_hook = u0081_atrac_have;
    dbg_console_start();
    timer_res_start();
}
