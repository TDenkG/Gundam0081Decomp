/* rescale_d3d12.h -- a new internal resolution while playing, inside the adjusted copy of the toolkit's
 * rsx_d3d12_engine.c (tools/patch_port.py). The engine makes every target again at the new size, empty. This game draws
 * some only once, when a battle loads (the light on the ground), so each one's picture is taken over into the new one. */
typedef struct { u32 h; ID3D12Resource* was; D3D12_RESOURCE_STATES state; } Kept;
static Kept* s_kept; static u32 s_kept_n, s_kept_room;

static void rescale_keep(u32 h, ID3D12Resource* was, D3D12_RESOURCE_STATES state)
{
    if (s_kept_n == s_kept_room) {
        const u32 room = s_kept_room ? s_kept_room * 2 : 64;
        Kept* more = (Kept*)realloc(s_kept, room * sizeof *more);
        if (!more) { RELEASE(was); return; }
        s_kept = more; s_kept_room = room;
    }
    s_kept[s_kept_n].h = h; s_kept[s_kept_n].was = was; s_kept[s_kept_n++].state = state;
}

static ID3D12PipelineState* rescale_pso(DXGI_FORMAT f)
{
    static struct { DXGI_FORMAT f; ID3D12PipelineState* pso; } made[16]; static u32 n;
    for (u32 i = 0; i < n; i++) if (made[i].f == f) return made[i].pso;
    if (n == 16 || !s_helper_vs_blob || !s_helper_blit_blob) return NULL;
    made[n].f = f; made[n].pso = eng_helper_pso(s_helper_vs_blob, s_helper_blit_blob, f);
    return made[n++].pso;
}

static void rescale_barrier(ID3D12GraphicsCommandList* l, ID3D12Resource* r, D3D12_RESOURCE_STATES from, D3D12_RESOURCE_STATES to)
{
    if (from == to) return;
    D3D12_RESOURCE_BARRIER b = {0};
    b.Type = D3D12_RESOURCE_BARRIER_TYPE_TRANSITION; b.Transition.pResource = r; b.Transition.Subresource = D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES;
    b.Transition.StateBefore = from; b.Transition.StateAfter = to;
    CALL(l, ResourceBarrier, 1, &b);
}

/* The old ones into the new ones, on a list of its own; the card is idle before and after. */
static void rescale_fill(void)
{
    ID3D12CommandAllocator* a = NULL; ID3D12GraphicsCommandList* l = NULL; u32 done = 0;
    ID3D12DescriptorHeap* heap = s_kept_n ? eng_make_heap(D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV, s_kept_n * 2, 1) : NULL;
    if (heap && SUCCEEDED(CALL(s_dev, CreateCommandAllocator, D3D12_COMMAND_LIST_TYPE_DIRECT, &IID_ID3D12CommandAllocator, (void**)&a))
             && SUCCEEDED(CALL(s_dev, CreateCommandList, 0, D3D12_COMMAND_LIST_TYPE_DIRECT, a, NULL, &IID_ID3D12GraphicsCommandList, (void**)&l))) {
        CALL(l, SetDescriptorHeaps, 1, &heap);
        CALL(l, SetGraphicsRootSignature, s_helper_rootsig);
        CALL(l, IASetPrimitiveTopology, D3D_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        for (u32 i = 0; i < s_kept_n; i++) {
            const Kept* k = &s_kept[i]; EngObj* o = &s_obj[k->h - 1]; const int depth = o->kind == OBJ_DEPTH;
            ID3D12PipelineState* pso = depth ? s_zscale_pso : rescale_pso(o->fmt);
            if (!o->res || !pso) continue;
            D3D12_SHADER_RESOURCE_VIEW_DESC v = {0};
            v.Format = depth ? ENG_DEPTH_SRV_FMT : o->fmt; v.ViewDimension = D3D12_SRV_DIMENSION_TEXTURE2D;
            v.Shader4ComponentMapping = D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING; v.Texture2D.MipLevels = 1;
            CALL(s_dev, CreateShaderResourceView, k->was, &v, cpu_handle(heap, s_srv_step, i * 2));
            CALL(s_dev, CreateShaderResourceView, k->was, &v, cpu_handle(heap, s_srv_step, i * 2 + 1));      /* the helper table is two wide */
            rescale_barrier(l, k->was, k->state, D3D12_RESOURCE_STATE_PIXEL_SHADER_RESOURCE);
            if (depth) { const D3D12_CPU_DESCRIPTOR_HANDLE t = obj_dsv(k->h); CALL(l, OMSetRenderTargets, 0, NULL, FALSE, &t); }
            else { const D3D12_CPU_DESCRIPTOR_HANDLE t = obj_rtv(k->h); CALL(l, OMSetRenderTargets, 1, &t, FALSE, NULL); }
            const D3D12_VIEWPORT vp = { 0, 0, (float)o->w, (float)o->h, 0, 1 }; const D3D12_RECT sc = { 0, 0, (LONG)o->w, (LONG)o->h };
            CALL(l, RSSetViewports, 1, &vp); CALL(l, RSSetScissorRects, 1, &sc);
            CALL(l, SetPipelineState, pso);
            CALL(l, SetGraphicsRootDescriptorTable, 0, gpu_handle(heap, s_srv_step, i * 2));
            CALL(l, DrawInstanced, 3, 1, 0, 0);
            done++;
        }
        CALL0(l, Close);
        ID3D12CommandList* one = (ID3D12CommandList*)l;
        CALL(s_queue, ExecuteCommandLists, 1, &one);
        fence_wait(fence_signal());
    }
    if (done != s_kept_n) fprintf(stderr, "[RSX d3d12] %u of %u targets kept their picture\n", done, s_kept_n);
    for (u32 i = 0; i < s_kept_n; i++) RELEASE(s_kept[i].was);
    s_kept_n = 0;
    RELEASE(l); RELEASE(a); RELEASE(heap);
}
