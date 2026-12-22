// Support header for the statically recompiled functions in src/main/lifted (tools/lift.py, mission M5).
// Those sources are the original's x86-64 instructions written as C statements over a local register file
// (rax..r15, xmm0..15, the flags a later instruction reads) and a local stack frame. Callees and globals are the
// address-named placeholders of namespace `ext` (FUN_<addr> / DAT_<addr>), as in src/main/auto.
#pragma once
#if defined(__linux__) && defined(__clang__)
#include <emmintrin.h>
#include <smmintrin.h>
#include <stdarg.h>
#ifndef __forceinline
#define __forceinline __attribute__((always_inline)) inline
#endif
#define LIFT_MS_ABI __attribute__((ms_abi))
#else
#include <intrin.h>
#include <stdarg.h>
#define LIFT_MS_ABI
#endif

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef long long s64;

// memory operands
#define M8(a) (*(u8 *)(a))
#define M16(a) (*(u16 *)(a))
#define M32(a) (*(u32 *)(a))
#define M64(a) (*(u64 *)(a))
#define MF(a) ((float *)(a))
#define MD(a) ((double *)(a))
// operands of the interlocked intrinsics (lock-prefixed instructions)
#define LP8(a) ((char volatile *)(a))
#define LP16(a) ((short volatile *)(a))
#if defined(__linux__) && defined(__clang__)
#define LP32(a) ((s32 volatile *)(a))
#define LP64(a) ((s64 volatile *)(a))
#define _InterlockedCompareExchange8(d, e, c)  __sync_val_compare_and_swap((char volatile *)(d), (char)(c), (char)(e))
#define _InterlockedCompareExchange16(d, e, c) __sync_val_compare_and_swap((short volatile *)(d), (short)(c), (short)(e))
#define _InterlockedCompareExchange(d, e, c)   __sync_val_compare_and_swap((s32 volatile *)(d), (s32)(c), (s32)(e))
#define _InterlockedCompareExchange64(d, e, c) __sync_val_compare_and_swap((s64 volatile *)(d), (s64)(c), (s64)(e))
#define _InterlockedExchangeAdd8(d, v)         __sync_fetch_and_add((char volatile *)(d), (char)(v))
#define _InterlockedExchangeAdd16(d, v)        __sync_fetch_and_add((short volatile *)(d), (short)(v))
#define _InterlockedExchangeAdd(d, v)          __sync_fetch_and_add((s32 volatile *)(d), (s32)(v))
#define _InterlockedExchangeAdd64(d, v)        __sync_fetch_and_add((s64 volatile *)(d), (s64)(v))
#define _InterlockedOr8(d, v)                  __sync_fetch_and_or((char volatile *)(d), (char)(v))
#define _InterlockedOr16(d, v)                 __sync_fetch_and_or((short volatile *)(d), (short)(v))
#define _InterlockedOr(d, v)                   __sync_fetch_and_or((s32 volatile *)(d), (s32)(v))
#define _InterlockedOr64(d, v)                 __sync_fetch_and_or((s64 volatile *)(d), (s64)(v))
#define _InterlockedAnd8(d, v)                 __sync_fetch_and_and((char volatile *)(d), (char)(v))
#define _InterlockedAnd16(d, v)                __sync_fetch_and_and((short volatile *)(d), (short)(v))
#define _InterlockedAnd(d, v)                  __sync_fetch_and_and((s32 volatile *)(d), (s32)(v))
#define _InterlockedAnd64(d, v)                __sync_fetch_and_and((s64 volatile *)(d), (s64)(v))
#define _InterlockedXor8(d, v)                 __sync_fetch_and_xor((char volatile *)(d), (char)(v))
#define _InterlockedXor16(d, v)                __sync_fetch_and_xor((short volatile *)(d), (short)(v))
#define _InterlockedXor(d, v)                  __sync_fetch_and_xor((s32 volatile *)(d), (s32)(v))
#define _InterlockedXor64(d, v)                __sync_fetch_and_xor((s64 volatile *)(d), (s64)(v))
#define _InterlockedExchange8(d, v)            __atomic_exchange_n((char volatile *)(d), (char)(v), __ATOMIC_SEQ_CST)
#define _InterlockedExchange16(d, v)           __atomic_exchange_n((short volatile *)(d), (short)(v), __ATOMIC_SEQ_CST)
#define _InterlockedExchange(d, v)             __atomic_exchange_n((s32 volatile *)(d), (s32)(v), __ATOMIC_SEQ_CST)
#define _InterlockedExchange64(d, v)           __atomic_exchange_n((s64 volatile *)(d), (s64)(v), __ATOMIC_SEQ_CST)
static __forceinline u16 _byteswap_ushort(u16 v) { return __builtin_bswap16(v); }
static __forceinline u32 _byteswap_ulong(u32 v) { return __builtin_bswap32(v); }
static __forceinline u64 _byteswap_uint64(u64 v) { return __builtin_bswap64(v); }
static __forceinline u8 lift_bittestandset(void *base, s32 bit) {
    u32 *p = (u32 *)base + (bit >> 5);
    u32 m = 1u << (bit & 31);
    u8 old = (*p & m) != 0;
    *p |= m;
    return old;
}
static __forceinline u8 lift_bittestandreset(void *base, s32 bit) {
    u32 *p = (u32 *)base + (bit >> 5);
    u32 m = 1u << (bit & 31);
    u8 old = (*p & m) != 0;
    *p &= ~m;
    return old;
}
#define _bittestandset(p, b)   lift_bittestandset((void *)(p), (s32)(b))
#define _bittestandreset(p, b) lift_bittestandreset((void *)(p), (s32)(b))
#else
#define LP32(a) ((long volatile *)(a))
#define LP64(a) ((__int64 volatile *)(a))
#endif
// xmm registers are __m128; the other views
#define PD(x) _mm_castps_pd(x)
#define PI(x) _mm_castps_si128(x)
#define DP(x) _mm_castpd_ps(x)
#define IP(x) _mm_castsi128_ps(x)
// a float/double argument or return value: the low 64 bits of the register, bit for bit
#define LIFT_TOD(x) _mm_cvtsd_f64(_mm_castps_pd(x))
#define LIFT_FROMD(d) _mm_castpd_ps(_mm_set_sd(d))
#if defined(__linux__) && defined(__clang__)
#define LIFT_TRAP() __builtin_trap()
#else
#define LIFT_TRAP() __debugbreak()
#endif
// a lifted function whose original uses SSE4.1 instructions (tools/lift.py marks it): clang inlines those intrinsics
// only in functions compiled for that ISA; MSVC needs nothing (L2, 2026-11-14)
#if defined(__clang__)
#define LIFT_SSE41 __attribute__((target("sse4.1")))
#else
#define LIFT_SSE41
#endif

// PF: 1 when the low byte of the result has an even number of 1 bits
static __forceinline u8 lift_par(u64 r)
{
    r &= 0xff;
    r ^= r >> 4;
    return (u8)((0x9669 >> (r & 0xf)) & 1);
}

// comiss/ucomiss/comisd/ucomisd: 0 a > b, 1 a < b (CF), 2 a == b (ZF), 3 unordered (ZF, PF, CF)
static __forceinline int lift_fcmp(double a, double b)
{
    if (a != a || b != b)
        return 3;
    return a == b ? 2 : (a < b ? 1 : 0);
}

// div r/m64: rdx:rax / v
static __forceinline void lift_div64(u64 &a, u64 &d, u64 v)
{
    if (d == 0) {
        u64 q = a / v;
        d = a % v;
        a = q;
        return;
    }
    u64 q = 0, r = d;
    for (int i = 63; i >= 0; --i) {
        u64 top = r >> 63;
        r = (r << 1) | ((a >> i) & 1);
        if (top || r >= v) {
            r -= v;
            q |= 1ull << i;
        }
    }
    a = q;
    d = r;
}

// idiv r/m64
static __forceinline void lift_idiv64(u64 &a, u64 &d, u64 v)
{
    if ((s64)d == ((s64)a >> 63)) {
        s64 q = (s64)a / (s64)v;
        s64 r = (s64)a % (s64)v;
        a = (u64)q;
        d = (u64)r;
        return;
    }
    bool nn = (s64)d < 0;
    u64 lo = a, hi = d;
    if (nn) {
        lo = ~lo + 1;
        hi = ~hi + (lo == 0);
    }
    bool nd = (s64)v < 0;
    lift_div64(lo, hi, nd ? (u64)0 - v : v);
    a = (nn != nd) ? (u64)0 - lo : lo;
    d = nn ? (u64)0 - hi : hi;
}

// Calls to callees whose signature is unknown (virtual and pointer calls): every argument register of the original
// call (rcx, rdx, r8, r9 and xmm0-3) is loaded as the original code left it, plus the outgoing stack slots, so no
// integer/float guess is needed (2026-11-12). The callee returns in rax (result) and xmm0 (ret).
// a: the caller's rax at entry (lift_enter, 2026-11-17); a body starts from it, so a function that leaves rax alone
// returns it unchanged, as the original does (callers read rax after calls to such leaf functions).
// r10s: lift_enter's save of the caller's r10, restored on return (original callers read it: tools/regcontract.py).
struct LiftRegs { u64 g[4]; __m128 x[4]; __m128 ret; u64 a; u64 r10s; };
extern "C" LIFT_MS_ABI u64 lift_icall(u64 target, LiftRegs *r, const u64 *stk, u64 n);

// The image base (S3.3, 2026-11-14): `lea r, [__ImageBase]`, switch keys `reg - base` and the RVA terms of
// tools/lift.py use the linker's own symbol, so no section has to stay at its original RVA (tools/s3anchor.py).
extern "C" char __ImageBase;

// Entry stubs of lifted functions (tools/lift.py, 2026-11-12): FUN_<addr> is `mov r11, FUN_<addr>_lbody;
// jmp [lift_enter]` (src/main/fix/lift_thunk.cpp), the body gets every argument register, the caller's rax (io->a)
// and the caller's stack arguments, and sets rax (io->g[0]) and xmm0 (io->ret) on return. r11, not rax
// (2026-11-17): `mov rax` lost the caller's rax, and lifted leaf functions that never write rax returned 0.
extern "C" const unsigned char lift_enter[];
#pragma pack(push, 1)
struct LiftStub { unsigned char mov[2]; void (LIFT_MS_ABI *body)(LiftRegs *, const u64 *); unsigned char jmp[6]; const void *enter; };
#pragma pack(pop)
#if defined(__linux__) && defined(__clang__)
// Stage N3/N7 (native Linux ELF): emit PIC RIP-relative ms_abi entry stub into executable .text.lstub
// (zero text relocations -> no DT_TEXTREL in libmain.so).
#define LIFT_STUB(name) __asm__( \
    ".section .text.lstub,\"ax\",@progbits\n" \
    ".p2align 4\n" \
    ".globl " #name "\n" \
    #name ":\n" \
    "  leaq " #name "_lbody(%rip), %r11\n" \
    "  jmp lift_enter@PLT\n" \
    ".previous\n");
#else
#pragma section(".text$lstub", read, execute)
#define LIFT_STUB(name) extern "C" __declspec(allocate(".text$lstub")) const LiftStub name = \
    { { 0x49, 0xBB }, name##_lbody, { 0xFF, 0x25, 0, 0, 0, 0 }, lift_enter };
#endif
#define LIFT_RET { io_->g[0] = rax; io_->ret = xmm0; return; }
// a call through lift_icall: this function's argument registers and n stack slots from rsp + off
#define LIFT_CALL(t, off, n) (lr_.g[0] = rcx, lr_.g[1] = rdx, lr_.g[2] = r8, lr_.g[3] = r9, lr_.x[0] = xmm0,     lr_.x[1] = xmm1, lr_.x[2] = xmm2, lr_.x[3] = xmm3, lr_.ret = _mm_castsi128_ps(_mm_cvtsi64_si128((s64)rax)),     lift_icall((u64)(t), &lr_, (const u64 *)(rsp + (off)), (n)))
