/* smooth_d3d12.h -- more pictures than the game has frames: the graphics engine's part.
 *
 * Included into the build's own copy of the toolkit's rsx_d3d12_engine.c by
 * tools/patch_port.py, for its statics. Pictures are made faster than they are due, so
 * each is finished -- fitted to the window, overlay and all -- in a texture like the
 * window's back buffer, and handed to a thread that copies it there and presents it when
 * its time has come. The copy goes through the same queue as the drawing, so it can't
 * overtake it, and what is drawn into the texture next can't overtake the copy. */
#define SHOW_MAX 6
typedef struct { ID3D12Resource* tex; volatile LONG busy; u64 fence; double due; } ShowPic;
static ShowPic s_show[SHOW_MAX];
static ID3D12DescriptorHeap* s_show_rtv;
static u32 s_show_w, s_show_h; static int s_show_hdr;
static LONG s_show_line[SHOW_MAX]; static volatile LONG s_show_in, s_show_out;      /* handed over / taken, in order */
static HANDLE s_show_go, s_show_thread; static volatile LONG s_show_quit, s_show_flush, s_show_working;
static ID3D12CommandAllocator* s_show_alloc[3]; static ID3D12GraphicsCommandList* s_show_list;
static ID3D12Fence* s_show_fence; static HANDLE s_show_event; static u64 s_show_value, s_show_used[3];
static double s_show_due; static UINT s_show_flags;
static volatile LONG s_show_count, s_show_n_late, s_show_n_left; static volatile LONG s_show_worst_us;

double u0081_clock(void)
{
    static double inv; LARGE_INTEGER q;
    if (inv == 0.0) { QueryPerformanceFrequency(&q); inv = 1.0 / (double)q.QuadPart;
#ifdef U0081_SLOW_CLOCK     /* tests, on a machine that draws a hundred times slower */
        { const char* e = getenv("U0081_SLOW"); if (e) inv /= atof(e); }
#endif
    }
    QueryPerformanceCounter(&q);
    return (double)q.QuadPart * inv;
}

int  u0081_show_ready(void) { return s_ready && !s_headless && s_swap && s_display != DISP_FULLSCREEN && u0081_smooth_rate() > 0; }
void u0081_show_at(double due) { s_show_due = due; }
int  u0081_show_waiting(void)
{
    int n = 0;
    for (int i = 0; i < SHOW_MAX; i++) if (s_show[i].busy && !fence_done(s_show[i].fence)) n++;
    return n;
}
double u0081_show_late(int* shown, int* late, int* left_out)
{
    *shown = (int)InterlockedExchange(&s_show_count, 0); *late = (int)InterlockedExchange(&s_show_n_late, 0);
    *left_out = (int)InterlockedExchange(&s_show_n_left, 0);
    return (double)InterlockedExchange(&s_show_worst_us, 0) * 1e-6;
}

static void show_wait_until(double t)
{
    static HANDLE timer;
    if (!timer) {
        timer = CreateWaitableTimerExW(NULL, NULL, 2 /* high resolution */, TIMER_ALL_ACCESS);
        if (!timer) timer = CreateWaitableTimerW(NULL, TRUE, NULL);
    }
    for (;;) {
        const double left = t - u0081_clock();
        if (left <= 0.0 || s_show_flush) return;
        if (left > 0.0015 && timer) {
            LARGE_INTEGER due; const double nap = left - 0.0010 < 0.005 ? left - 0.0010 : 0.005;
            due.QuadPart = -(LONGLONG)(nap * 1e7);
            if (SetWaitableTimer(timer, &due, 0, NULL, NULL, FALSE)) { WaitForSingleObject(timer, 20); continue; }
        }
        if (left > 0.0015) Sleep(1); else YieldProcessor();
    }
}

static void show_present(const ShowPic* p)
{
    const u32 k = (u32)(s_show_value % 3u);
    if (s_show_used[k] && CALL0(s_show_fence, GetCompletedValue) < s_show_used[k]) {
        CALL(s_show_fence, SetEventOnCompletion, s_show_used[k], s_show_event);
        WaitForSingleObject(s_show_event, 2000);
    }
    ID3D12Resource* to = s_backbuf[CALL0(s_swap, GetCurrentBackBufferIndex)];
    CALL0(s_show_alloc[k], Reset);
    CALL(s_show_list, Reset, s_show_alloc[k], NULL);
    D3D12_RESOURCE_BARRIER b = {0};
    b.Type = D3D12_RESOURCE_BARRIER_TYPE_TRANSITION; b.Transition.pResource = to;
    b.Transition.Subresource = D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES;
    b.Transition.StateBefore = D3D12_RESOURCE_STATE_PRESENT; b.Transition.StateAfter = D3D12_RESOURCE_STATE_COPY_DEST;
    CALL(s_show_list, ResourceBarrier, 1, &b);
    CALL(s_show_list, CopyResource, to, p->tex);
    b.Transition.StateBefore = D3D12_RESOURCE_STATE_COPY_DEST; b.Transition.StateAfter = D3D12_RESOURCE_STATE_PRESENT;
    CALL(s_show_list, ResourceBarrier, 1, &b);
    CALL0(s_show_list, Close);
    ID3D12CommandList* one = (ID3D12CommandList*)s_show_list;
    CALL(s_queue, ExecuteCommandLists, 1, &one);
    const HRESULT hr = CALL(s_swap, Present, (UINT)s_vsync, s_vsync ? 0u : s_show_flags);
    s_show_used[k] = ++s_show_value;
    CALL(s_queue, Signal, s_show_fence, s_show_value);
    eng_present_stats((UINT)s_vsync, s_show_flags);
    eng_vrr_track((UINT)s_vsync);
    InterlockedIncrement(&s_show_count);
    if (FAILED(hr)) {
        static int n = 0;
        if (n < 8 && ++n) fprintf(stderr, "[smooth] Present failed: 0x%08lX (removed 0x%08lX)\n", (long)hr, (long)CALL0(s_dev, GetDeviceRemovedReason));
    }
}

static DWORD WINAPI show_thread(LPVOID arg)
{
    (void)arg;
    SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
    for (;;) {
        InterlockedExchange(&s_show_working, 0);
        if (s_show_out == s_show_in) WaitForSingleObject(s_show_go, 50);
        if (s_show_quit) return 0;
        InterlockedExchange(&s_show_working, 1);
        while (s_show_out != s_show_in) {
            ShowPic* p = &s_show[s_show_line[(u32)s_show_out % SHOW_MAX]];
            if (!s_show_flush) {
                show_wait_until(p->due);
                /* the next one is due as well: this one's time is over */
                const LONG more = s_show_in - s_show_out - 1;
                const ShowPic* next = more > 0 ? &s_show[s_show_line[(u32)(s_show_out + 1) % SHOW_MAX]] : NULL;
                if (next && next->due <= u0081_clock()) InterlockedIncrement(&s_show_n_left);
                else if (!s_show_flush) {
                    /* the card may still be drawing it: that is what to allow more time for */
                    while (!fence_done(p->fence) && u0081_clock() < p->due + 0.05 && !s_show_flush) SwitchToThread();
                    const LONG us = (LONG)((u0081_clock() - p->due) * 1e6);
                    if (us > 1000) { InterlockedIncrement(&s_show_n_late); if (us > s_show_worst_us) InterlockedExchange(&s_show_worst_us, us); }
                    show_present(p);
                }
            }
            InterlockedExchange(&p->busy, 0);
            InterlockedIncrement(&s_show_out);
        }
    }
}

/* What waits to be shown is dropped, and the thread is done with the window's buffers:
 * before those change. */
static void show_flush(void)
{
    if (!s_show_thread) return;
    InterlockedExchange(&s_show_flush, 1);
    SetEvent(s_show_go);
    while (s_show_out != s_show_in || s_show_working) { if (WaitForSingleObject(s_show_thread, 0) == WAIT_OBJECT_0) break; Sleep(0); }
    if (s_show_value && CALL0(s_show_fence, GetCompletedValue) < s_show_value) {
        CALL(s_show_fence, SetEventOnCompletion, s_show_value, s_show_event);
        WaitForSingleObject(s_show_event, 2000);
    }
    InterlockedExchange(&s_show_flush, 0);
}

static void show_free(void)
{
    for (int i = 0; i < SHOW_MAX; i++) RELEASE(s_show[i].tex);
    s_show_w = s_show_h = 0;
}

static void show_stop(void)
{
    if (!s_show_thread) return;
    show_flush();
    InterlockedExchange(&s_show_quit, 1); SetEvent(s_show_go);
    WaitForSingleObject(s_show_thread, 2000);
    CloseHandle(s_show_thread); s_show_thread = NULL; s_show_quit = 0;
    show_free();
    for (int i = 0; i < 3; i++) RELEASE(s_show_alloc[i]);
    RELEASE(s_show_list); RELEASE(s_show_fence); RELEASE(s_show_rtv);
    memset(s_show_used, 0, sizeof s_show_used); s_show_value = 0; s_show_in = s_show_out = 0;
}

static int show_start(void)
{
    if (s_show_thread) return 1;
    static int failed; if (failed) return 0;
    failed = 1;
    if (!s_show_go) s_show_go = CreateEventA(NULL, FALSE, FALSE, NULL);
    if (!s_show_event) s_show_event = CreateEventA(NULL, FALSE, FALSE, NULL);
    for (int i = 0; i < 3; i++)
        if (FAILED(CALL(s_dev, CreateCommandAllocator, D3D12_COMMAND_LIST_TYPE_DIRECT, &IID_ID3D12CommandAllocator, (void**)&s_show_alloc[i]))) return 0;
    if (FAILED(CALL(s_dev, CreateCommandList, 0, D3D12_COMMAND_LIST_TYPE_DIRECT, s_show_alloc[0], NULL, &IID_ID3D12GraphicsCommandList, (void**)&s_show_list))) return 0;
    CALL0(s_show_list, Close);
    if (FAILED(CALL(s_dev, CreateFence, 0, D3D12_FENCE_FLAG_NONE, &IID_ID3D12Fence, (void**)&s_show_fence))) return 0;
    s_show_rtv = eng_make_heap(D3D12_DESCRIPTOR_HEAP_TYPE_RTV, SHOW_MAX, 0);
    if (!s_show_rtv || !s_show_go || !s_show_event) return 0;
    s_show_thread = CreateThread(NULL, 0, show_thread, NULL, 0, NULL);
    if (!s_show_thread) return 0;
    failed = 0;
    fprintf(stderr, "[smooth] pictures between the game's frames: %d a second, v-sync %s, %ux%u\n", u0081_smooth_rate(), s_vsync ? "on" : "off", s_win_w, s_win_h);
    return 1;
}

/* A texture to finish the next picture in, or -1: the engine then presents it itself. */
static int show_take(void)
{
    if (!u0081_show_ready()) {
        if (s_show_thread && u0081_smooth_rate() == 0) { show_flush(); fence_wait(fence_signal()); show_stop(); }      /* switched off while playing */
        return -1;
    }
    if (!show_start()) return -1;
    if (s_show_w != s_win_w || s_show_h != s_win_h || s_show_hdr != s_hdr_on) {
        show_flush(); fence_wait(fence_signal()); show_free();     /* not eng_gpu_idle: this is in the middle of a present, whose list it would submit */
        const DXGI_FORMAT fmt = s_hdr_on ? DXGI_FORMAT_R16G16B16A16_FLOAT : DXGI_FORMAT_R8G8B8A8_UNORM;
        D3D12_CLEAR_VALUE cv = {0}; cv.Format = fmt; cv.Color[3] = 1.0f;
        for (int i = 0; i < SHOW_MAX; i++) {
            s_show[i].tex = make_texture(fmt, s_win_w, s_win_h, 1, 1, D3D12_RESOURCE_FLAG_ALLOW_RENDER_TARGET, D3D12_RESOURCE_STATE_COPY_SOURCE, &cv);
            if (!s_show[i].tex) { show_free(); return -1; }
            CALL(s_dev, CreateRenderTargetView, s_show[i].tex, NULL, cpu_handle(s_show_rtv, s_rtv_step, (u32)i));
            s_show[i].busy = 0;
        }
        s_show_w = s_win_w; s_show_h = s_win_h; s_show_hdr = s_hdr_on;
    }
    for (int tries = 0; tries < 200; tries++) {
        for (int i = 0; i < SHOW_MAX; i++) if (!s_show[i].busy) return i;
        Sleep(1);
    }
    return -1;
}

static void show_give(int i, u64 fence, UINT flags)
{
    const double now = u0081_clock();
    s_show[i].fence = fence; s_show[i].due = s_show_due > now - 1.0 && s_show_due < now + 1.0 ? s_show_due : now;
    s_show_due = 0.0; s_show_flags = flags;
    InterlockedExchange(&s_show[i].busy, 1);
    s_show_line[(u32)s_show_in % SHOW_MAX] = i;
    InterlockedIncrement(&s_show_in);
    SetEvent(s_show_go);
}

/* One render target into another like it: a record, so it lands between the draws. */
void u0081_copy_target(u32 src, u32 dst)
{
    if (!eng_owner(src) || !eng_owner(dst) || src == dst) return;
    if (s_rec_count >= ENG_MAX_RECORDS) { s_dropped++; return; }
    EngRecord* r = eng_rec_new();
    memset(r, 0, sizeof *r);
    r->kind = ENG_REC_TARGET_COPY; r->depth = src; r->resolve_dst = dst;
}
