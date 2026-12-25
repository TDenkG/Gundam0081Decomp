// guest.h -- the bridge between readable decomp code and the running PS3 program.
//
// The game still runs as the static recomp: ~53,000 generated functions named
// func_XXXXXXXX, each taking the PPU register state (ppu_context). A decompiled
// function is ordinary C++ with real types and names. DECOMP_EXPORT() makes it
// answer for the generated function at the same address: the build renames the
// generated body to func_XXXXXXXX__lifted, and every caller -- generated code,
// the indirect-call table, other decomp code -- reaches the readable version.
//
// Guest memory is one flat block: guest address A lives at vm_base + A. Values
// in it are big-endian, so structs that describe it use be<T> fields (byte
// arrays, alignment 1), which lets a struct mirror the PS3 layout exactly.
#pragma once
#include "ppu_recomp.h"
#include "ps3_fma.h"
#include <cstdint>
#include <atomic>
#include <cstring>
#include <cstddef>
#include <type_traits>
#include <utility>

// From the generated code (see the preamble of any ppu_recomp_NNN.cpp).
extern "C" PPU_THREAD_LOCAL void (*g_trampoline_fn)(void*);

namespace u0081 {

// ---------------------------------------------------------------------------
// Big-endian scalars
// ---------------------------------------------------------------------------

inline uint8_t* host(uint32_t addr) { return vm_base + addr; }

// Loads and stores go through the same paths as the generated code's
// (ppu_recomp.h): ordinary memory directly, and what the runtime treats
// specially -- the null page below 0x10000, the GPU control words, SPU
// reservations, armed memory watches -- through the runtime's functions. So a
// decompiled function sees exactly what the original saw, quirks included.
inline uint8_t  rd8 (uint32_t a) { const ppu_mm m = ppu_mm_take(); return vm_read8_mm(&m, a); }
inline uint16_t rd16(uint32_t a) { const ppu_mm m = ppu_mm_take(); return vm_read16_mm(&m, a); }
inline uint32_t rd32(uint32_t a) { const ppu_mm m = ppu_mm_take(); return vm_read32_mm(&m, a); }
inline uint64_t rd64(uint32_t a) { const ppu_mm m = ppu_mm_take(); return vm_read64_mm(&m, a); }
inline void wr8 (uint32_t a, uint8_t v)  { const ppu_mm m = ppu_mm_take(); vm_write8_mm(&m, a, v); }
inline void wr16(uint32_t a, uint16_t v) { const ppu_mm m = ppu_mm_take(); vm_write16_mm(&m, a, v); }
inline void wr32(uint32_t a, uint32_t v) { const ppu_mm m = ppu_mm_take(); vm_write32_mm(&m, a, v); }
inline void wr64(uint32_t a, uint64_t v) { const ppu_mm m = ppu_mm_take(); vm_write64_mm(&m, a, v); }
inline float    rdf (uint32_t a) { uint32_t u = rd32(a); float f; std::memcpy(&f, &u, 4); return f; }
inline void     wrf (uint32_t a, float f) { uint32_t u; std::memcpy(&u, &f, 4); wr32(a, u); }

template<class T> T rd(uint32_t a) {
    using U = std::conditional_t<sizeof(T) == 1, uint8_t, std::conditional_t<sizeof(T) == 2, uint16_t,
              std::conditional_t<sizeof(T) == 4, uint32_t, uint64_t>>>;
    U u;
    if constexpr (sizeof(T) == 1) u = rd8(a); else if constexpr (sizeof(T) == 2) u = rd16(a);
    else if constexpr (sizeof(T) == 4) u = rd32(a); else u = rd64(a);
    T v; std::memcpy(&v, &u, sizeof(T)); return v;
}
template<class T> void wr(uint32_t a, T v) {
    if constexpr (sizeof(T) == 1) { uint8_t u; std::memcpy(&u, &v, 1); wr8(a, u); }
    else if constexpr (sizeof(T) == 2) { uint16_t u; std::memcpy(&u, &v, 2); wr16(a, u); }
    else if constexpr (sizeof(T) == 4) { uint32_t u; std::memcpy(&u, &v, 4); wr32(a, u); }
    else { uint64_t u; std::memcpy(&u, &v, 8); wr64(a, u); }
}

// A big-endian value in guest memory, as a struct field. Reading or writing it
// goes through rd<T>/wr<T> at its guest address, so struct access behaves
// exactly like the generated code's loads and stores.
template<class T> struct be {
    static_assert(std::is_arithmetic_v<T> || std::is_enum_v<T>, "be<T> holds a scalar");
    uint8_t raw[sizeof(T)];
    uint32_t guest_addr() const { return uint32_t(reinterpret_cast<const uint8_t*>(this) - vm_base); }
    T get() const { return rd<T>(guest_addr()); }
    void set(T v) { wr<T>(guest_addr(), v); }
    operator T() const { return get(); }
    be& operator=(T v) { set(v); return *this; }
    be& operator=(const be& o) { set(o.get()); return *this; }
};
static_assert(sizeof(be<uint32_t>) == 4 && alignof(be<uint32_t>) == 1);

// ---------------------------------------------------------------------------
// Guest pointers: a 32-bit guest address with a type. Address arithmetic wraps
// at 32 bits, as the PS3's effective addresses (and the recomp's) do. A null
// guest pointer still maps to real host memory (vm_base + 0), exactly as in the
// recomp, so code that reads through null without checking behaves the same.
// ---------------------------------------------------------------------------
template<class T> struct G {
    uint32_t addr = 0;
    G() = default;
    explicit G(uint32_t a) : addr(a) {}
    T* operator->() const { return reinterpret_cast<T*>(host(addr)); }
    T& operator*() const  { return *reinterpret_cast<T*>(host(addr)); }
    T& operator[](int32_t i) const { return *reinterpret_cast<T*>(host(addr + uint32_t(i) * uint32_t(sizeof(T)))); }
    G operator+(int32_t i) const { return G(addr + uint32_t(i) * uint32_t(sizeof(T))); }
    explicit operator bool() const { return addr != 0; }
    bool operator==(const G&) const = default;
    template<class U> G<U> cast() const { return G<U>(addr); }
    // Address of a member, as a guest address (for passing &rec->field on).
    uint32_t at(uint32_t offset) const { return addr + offset; }
};

// A guest pointer stored in guest memory (big-endian 32-bit).
template<class T> struct gptr {
    be<uint32_t> raw;
    G<T> get() const { return G<T>(raw.get()); }
    operator G<T>() const { return get(); }
    gptr& operator=(G<T> p) { raw.set(p.addr); return *this; }
};
static_assert(sizeof(gptr<int>) == 4);

template<class T> struct is_gptr : std::false_type {};
template<class T> struct is_gptr<G<T>> : std::true_type {};

// The PPU state of the thread running decomp code right now (set by the
// adapter on entry, so decomp code can call back into generated functions).
extern PPU_THREAD_LOCAL ppu_context* g_ctx;

// ---------------------------------------------------------------------------
// Arguments and results, by the PPC64 ELF ABI the game was built with:
// integers and pointers in r3..r10, floats in f1..f13, results in r3 / f1.
// Return types are chosen to match the original's extension of r3:
//   int32_t  -> sign-extended (the original ends with extsw)
//   uint32_t -> zero-extended (clrldi r3,r3,32), as are guest pointers
// ---------------------------------------------------------------------------
namespace detail {
template<class T> constexpr bool is_fp = std::is_floating_point_v<T>;

template<class... A> struct slots {
    static constexpr int count = sizeof...(A);
    static constexpr bool fp[count + 1] = { is_fp<A>..., false };
    // index of each argument in its own register file
    static constexpr int idx(int i) { int n = 0; for (int k = 0; k < i; ++k) n += (fp[k] == fp[i]); return n; }
};

template<class T> T get_arg(const ppu_context* c, bool fp, int n) {
    if constexpr (is_fp<T>) return T(c->fpr[1 + n]);
    else if constexpr (is_gptr<T>::value) return T(uint32_t(c->gpr[3 + n]));
    else return T(c->gpr[3 + n]);                    // low bits, as the callee's 32-bit ops use them
}
template<class T> void put_arg(ppu_context* c, int n, T v) {
    if constexpr (is_fp<T>) c->fpr[1 + n] = double(v);
    else if constexpr (is_gptr<T>::value) c->gpr[3 + n] = uint64_t(v.addr);
    else if constexpr (std::is_signed_v<T>) c->gpr[3 + n] = uint64_t(int64_t(v));
    else c->gpr[3 + n] = uint64_t(v);
}
template<class R> void set_ret(ppu_context* c, R v) {
    if constexpr (std::is_same_v<R, float>) c->fpr[1] = double(v);
    else if constexpr (std::is_same_v<R, double>) c->fpr[1] = v;
    else if constexpr (is_gptr<R>::value) c->gpr[3] = uint64_t(v.addr);
    else if constexpr (std::is_signed_v<R>) c->gpr[3] = uint64_t(int64_t(v));
    else c->gpr[3] = uint64_t(v);
}
template<class R> R get_ret(const ppu_context* c) {
    if constexpr (std::is_same_v<R, void>) return;
    else if constexpr (is_fp<R>) return R(c->fpr[1]);
    else if constexpr (is_gptr<R>::value) return R(uint32_t(c->gpr[3]));
    else return R(c->gpr[3]);
}

template<class R, class... A, size_t... I>
void invoke_impl(ppu_context* c, R (*fn)(A...), std::index_sequence<I...>) {
    using S = slots<A...>;
    if constexpr (std::is_same_v<R, void>) fn(get_arg<A>(c, S::fp[I], S::idx(I))...);
    else set_ret<R>(c, fn(get_arg<A>(c, S::fp[I], S::idx(I))...));
}
} // namespace detail

// Flags for DECOMP_EXPORT.
enum : unsigned {
    DECOMP_NONE = 0,
    // Reads guest memory only (no stores, no calls with side effects). With
    // DECOMP_VERIFY=1 in the environment, each call also runs the original
    // generated body and logs any difference in the result to decomp_verify.txt.
    DECOMP_PURE = 1,
    // Calls nothing and doesn't use g_ctx or change LR: entered directly, with
    // none of invoke()'s bookkeeping.
    DECOMP_LEAF = 2,
    // Machine-converted and calls others (src/auto/calls_*.cpp). U0081_CALLS in the
    // environment puts these back to the original code without a rebuild: 0 for
    // all of them, or address ranges to put back, e.g. 200000-240000,3A0000-3B0000.
    DECOMP_CALLS = 4,
};

// Which register carries the result, for the verifier: 0 none, 1 r3, 2 f1.
template<class R, class... A> constexpr int ret_kind_of(R (*)(A...)) {
    if constexpr (std::is_same_v<R, void>) return 0;
    else if constexpr (std::is_floating_point_v<R>) return 2;
    else return 1;
}
struct ExportInfo { uint32_t addr; const char* name; unsigned flags; int ret_kind; void (*lifted)(ppu_context*);
                    mutable std::atomic<void*> stat{nullptr}; };   // the verifier's counters for it
void verify_pure_call(ppu_context* c, const ExportInfo& info, void (*run_decomp)(ppu_context*));
bool verify_enabled();
bool calls_original(uint32_t addr);          // U0081_CALLS covers this function

// One for each switchable function: whether it runs the original code just now,
// and the last frame it was called in. src/port/find_fault.cpp flips these while
// the game runs, to find which function causes a fault.
struct CallArgs { uint64_t r[8]; double f[8]; uint32_t sp, toc, lr, frame; };   // r3-r10, f1-f8
struct CallsNode {
    uint32_t addr; std::atomic<uint32_t> seen{0}; std::atomic<bool> off{false};
    CallArgs first{}, last{};                // its first call, and the first one of the last frame it was called in
    constexpr explicit CallsNode(uint32_t a) : addr(a) {}
};
extern std::atomic<uint32_t> g_calls_frame;  // counts up from 1
void calls_seen(CallsNode& n, uint32_t frame, const ppu_context* c);
inline bool calls_use_original(CallsNode& n, const ppu_context* c) {
    const uint32_t f = g_calls_frame.load(std::memory_order_relaxed);
    if (n.seen.load(std::memory_order_relaxed) != f) calls_seen(n, f, c);
    return n.off.load(std::memory_order_relaxed);
}

// Runs a readable function for a generated one. The original returns with LR
// restored (mtlr r0; blr), so calls made inside leave it as it was on entry.
template<class R, class... A>
void invoke(ppu_context* c, R (*fn)(A...)) {
    ppu_context* prev = g_ctx; g_ctx = c;
    const uint64_t lr = c->lr;
    detail::invoke_impl(c, fn, std::index_sequence_for<A...>{});
    c->lr = lr;
    g_ctx = prev;
}

// The same for a DECOMP_LEAF function.
template<class R, class... A>
void invoke_leaf(ppu_context* c, R (*fn)(A...)) { detail::invoke_impl(c, fn, std::index_sequence_for<A...>{}); }

// ---------------------------------------------------------------------------
// Calling a generated (not yet decompiled) guest function from decomp code.
// `ret` is the return address the original call left in LR (the instruction
// after its bl), kept so the callee sees the same LR it always did.
// ---------------------------------------------------------------------------
template<class R = void, class... A>
R call(uint32_t ret, void (*fn)(ppu_context*), A... args) {
    ppu_context* c = g_ctx;
    using S = detail::slots<A...>;
    int i = 0;
    ((detail::put_arg(c, S::idx(i), args), ++i), ...);
    c->lr = ret;
    fn(c);
    while (g_trampoline_fn) { void (*t)(void*) = g_trampoline_fn; g_trampoline_fn = nullptr; t(c); }
    return detail::get_ret<R>(c);
}

// A stack frame on the guest stack, laid out as the original function's own
// (stdu r1,-size(r1) and the LR save of its prologue), for locals whose
// address is passed to guest code.
struct Frame {
    ppu_context* c; uint32_t old_sp, sp;
    explicit Frame(uint32_t size) : c(g_ctx), old_sp(uint32_t(c->gpr[1])), sp(old_sp - size) {
        wr64(sp, old_sp);                // back chain (stdu)
        wr64(old_sp + 0x10, c->lr);      // LR save word (std r0,size+0x10(r1))
        c->gpr[1] = sp;
    }
    ~Frame() { c->gpr[1] = old_sp; }
    uint32_t at(uint32_t off) const { return sp + off; }
    Frame(const Frame&) = delete; Frame& operator=(const Frame&) = delete;
};

// The TOC (r2) of the main program, from the 1.02 EBOOT's entry descriptor.
constexpr uint32_t kTOC = 0x00D7BE28;

} // namespace u0081

#ifndef U0081_SWITCH_ALL
#define U0081_SWITCH_ALL 0      // 1 (the tests): U0081_CALLS covers every kind of decomp function
#endif
// DECOMP_EXPORT(0001B9AC, Progress_IsSuitAvailable, DECOMP_PURE)
// defines func_0001B9AC to run the readable function. The address is written
// as 8 hex digits without 0x, exactly as in the generated function's name.
#define DECOMP_EXPORT(HEX, FN, FLAGS)                                                     \
    void func_##HEX##__lifted(ppu_context* ctx);                                          \
    static void decomp_entry_##HEX(ppu_context* ctx) {                                     \
        if constexpr (((FLAGS) & ::u0081::DECOMP_LEAF) != 0) ::u0081::invoke_leaf(ctx, &FN);  \
        else ::u0081::invoke(ctx, &FN);                                                       \
    }                                                                                         \
    void func_##HEX(ppu_context* ctx) {                                                   \
        static const ::u0081::ExportInfo info{ 0x##HEX##u, #FN, (FLAGS),                \
                                               ::u0081::ret_kind_of(&FN), &func_##HEX##__lifted }; \
        if constexpr (U0081_SWITCH_ALL || ((FLAGS) & ::u0081::DECOMP_CALLS)) {            \
            static ::u0081::CallsNode node{0x##HEX##u};                                   \
            if (::u0081::calls_use_original(node, ctx)) { func_##HEX##__lifted(ctx); return; }     \
        }                                                                                 \
        if (((FLAGS) & ::u0081::DECOMP_PURE) && ::u0081::verify_enabled())               \
            ::u0081::verify_pure_call(ctx, info, &decomp_entry_##HEX);                   \
        else                                                                              \
            decomp_entry_##HEX(ctx);                                                      \
    }
