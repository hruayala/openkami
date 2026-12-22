// Support header for the machine-translated functions in src/main/auto (tools/d2auto.py).
// The sources there are Ghidra pseudo-C turned into C++ by mechanical rules; every function in them was
// accepted only because tools/compare.py reported MATCH or EQUIV. Callees and globals are address-named
// placeholders in namespace `ext` (the comparer resolves FUN_<addr> / DAT_<addr> to their addresses).
#pragma once

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef long long s64;

// Round 12 conversion variant: `x = (D2_TYPEOF(x))(y)` (Ghidra mixes pointer and integer types of one value)
template <class T> struct D2RR { typedef T t; };
template <class T> struct D2RR<T&> { typedef T t; };
#define D2_TYPEOF(x) D2RR<decltype(x)>::t
// Round 16: a stack object of a class we have no type for, without making it a /GS buffer (a u8 array would get a
// security cookie the original does not have); used as a byte pointer
template <int N> struct __declspec(align(16)) D2Buf {
    void* w[(N + 7) / 8];   // pointer elements: /GS does not treat it as a buffer
    operator u8*() { return (u8*)w; }
};

#if defined(__linux__) && defined(__clang__)
#ifndef __forceinline
#define __forceinline __attribute__((always_inline)) inline
#endif
#ifndef __pragma
#define __pragma(x)
#endif
#define _InterlockedCompareExchange8(d, e, c)  __sync_val_compare_and_swap((char volatile*)(d), (char)(c), (char)(e))
#define _InterlockedCompareExchange16(d, e, c) __sync_val_compare_and_swap((short volatile*)(d), (short)(c), (short)(e))
#define _InterlockedCompareExchange(d, e, c)   __sync_val_compare_and_swap((s32 volatile*)(d), (s32)(c), (s32)(e))
#define _InterlockedCompareExchange64(d, e, c) __sync_val_compare_and_swap((s64 volatile*)(d), (s64)(c), (s64)(e))
#define _InterlockedOr8(d, v)                  __sync_fetch_and_or((char volatile*)(d), (char)(v))
#define _InterlockedOr16(d, v)                 __sync_fetch_and_or((short volatile*)(d), (short)(v))
#define _InterlockedOr(d, v)                   __sync_fetch_and_or((s32 volatile*)(d), (s32)(v))
#define _InterlockedOr64(d, v)                 __sync_fetch_and_or((s64 volatile*)(d), (s64)(v))
#define _InterlockedAnd8(d, v)                 __sync_fetch_and_and((char volatile*)(d), (char)(v))
#define _InterlockedAnd16(d, v)                __sync_fetch_and_and((short volatile*)(d), (short)(v))
#define _InterlockedAnd(d, v)                  __sync_fetch_and_and((s32 volatile*)(d), (s32)(v))
#define _InterlockedAnd64(d, v)                __sync_fetch_and_and((s64 volatile*)(d), (s64)(v))
#define _InterlockedXor8(d, v)                 __sync_fetch_and_xor((char volatile*)(d), (char)(v))
#define _InterlockedXor16(d, v)                __sync_fetch_and_xor((short volatile*)(d), (short)(v))
#define _InterlockedXor(d, v)                  __sync_fetch_and_xor((s32 volatile*)(d), (s32)(v))
#define _InterlockedXor64(d, v)                __sync_fetch_and_xor((s64 volatile*)(d), (s64)(v))
#define _InterlockedExchangeAdd8(d, v)         __sync_fetch_and_add((char volatile*)(d), (char)(v))
#define _InterlockedExchangeAdd16(d, v)        __sync_fetch_and_add((short volatile*)(d), (short)(v))
#define _InterlockedExchangeAdd(d, v)          __sync_fetch_and_add((s32 volatile*)(d), (s32)(v))
#define _InterlockedExchangeAdd64(d, v)        __sync_fetch_and_add((s64 volatile*)(d), (s64)(v))
#define __debugbreak()                         __builtin_trap()
static __forceinline u64 d2_readgsqword(u32 offset) { u64 v; __asm__ volatile("movq %%gs:(%1), %0" : "=r"(v) : "r"((u64)offset)); return v; }
#define __readgsqword(offset)                  d2_readgsqword(offset)
typedef s32 d2_cas32_t;
typedef s64 d2_cas64_t;
#else
extern "C" long _InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);
#pragma intrinsic(_InterlockedCompareExchange)
// Round 17: the TLS block pointer (thread-safe function-local statics read _Init_thread_epoch through it)
extern "C" unsigned __int64 __readgsqword(unsigned long offset);
#pragma intrinsic(__readgsqword)
extern "C" void __debugbreak(void);   // the int3 Ghidra shows as swi(3)
#pragma intrinsic(__debugbreak)
extern "C" char _InterlockedOr8(char volatile*, char);
extern "C" short _InterlockedOr16(short volatile*, short);
extern "C" long _InterlockedOr(long volatile*, long);
extern "C" __int64 _InterlockedOr64(__int64 volatile*, __int64);
extern "C" char _InterlockedAnd8(char volatile*, char);
extern "C" short _InterlockedAnd16(short volatile*, short);
extern "C" long _InterlockedAnd(long volatile*, long);
extern "C" __int64 _InterlockedAnd64(__int64 volatile*, __int64);
extern "C" char _InterlockedXor8(char volatile*, char);
extern "C" short _InterlockedXor16(short volatile*, short);
extern "C" long _InterlockedXor(long volatile*, long);
extern "C" __int64 _InterlockedXor64(__int64 volatile*, __int64);
extern "C" char _InterlockedExchangeAdd8(char volatile*, char);
extern "C" short _InterlockedExchangeAdd16(short volatile*, short);
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
extern "C" __int64 _InterlockedExchangeAdd64(__int64 volatile*, __int64);
#pragma intrinsic(_InterlockedOr8, _InterlockedOr16, _InterlockedOr, _InterlockedOr64)
#pragma intrinsic(_InterlockedAnd8, _InterlockedAnd16, _InterlockedAnd, _InterlockedAnd64)
#pragma intrinsic(_InterlockedXor8, _InterlockedXor16, _InterlockedXor, _InterlockedXor64)
#pragma intrinsic(_InterlockedExchangeAdd8, _InterlockedExchangeAdd16, _InterlockedExchangeAdd, _InterlockedExchangeAdd64)
extern "C" char _InterlockedCompareExchange8(char volatile*, char, char);
extern "C" short _InterlockedCompareExchange16(short volatile*, short, short);
extern "C" __int64 _InterlockedCompareExchange64(__int64 volatile*, __int64, __int64);
#pragma intrinsic(_InterlockedCompareExchange8, _InterlockedCompareExchange16, _InterlockedCompareExchange64)
typedef long d2_cas32_t;
typedef __int64 d2_cas64_t;
#endif
// 1 when the compare-exchange stored `n` (the form include/game/GameFlags.h matches with)
inline int D2_CasOk(volatile d2_cas32_t* p, d2_cas32_t n, d2_cas32_t o)
{
    return _InterlockedCompareExchange(p, n, o) == o ? 1 : 0;
}
#define D2_CAS(p, n, o) D2_CasOk((volatile d2_cas32_t*)(p), (d2_cas32_t)(n), (d2_cas32_t)(o))

// `lock or/and/xor/add/sub [m], v` (Ghidra: the read-modify-write next to LOCK()/UNLOCK()), dispatched on width
template <int N> struct D2_Lock;
template <> struct D2_Lock<1> {
    static void Or(void* p, u64 v) { _InterlockedOr8((char volatile*)p, (char)v); }
    static void And(void* p, u64 v) { _InterlockedAnd8((char volatile*)p, (char)v); }
    static void Xor(void* p, u64 v) { _InterlockedXor8((char volatile*)p, (char)v); }
    static void Add(void* p, u64 v) { _InterlockedExchangeAdd8((char volatile*)p, (char)v); }
};
template <> struct D2_Lock<2> {
    static void Or(void* p, u64 v) { _InterlockedOr16((short volatile*)p, (short)v); }
    static void And(void* p, u64 v) { _InterlockedAnd16((short volatile*)p, (short)v); }
    static void Xor(void* p, u64 v) { _InterlockedXor16((short volatile*)p, (short)v); }
    static void Add(void* p, u64 v) { _InterlockedExchangeAdd16((short volatile*)p, (short)v); }
};
template <> struct D2_Lock<4> {
    static void Or(void* p, u64 v) { _InterlockedOr((d2_cas32_t volatile*)p, (d2_cas32_t)v); }
    static void And(void* p, u64 v) { _InterlockedAnd((d2_cas32_t volatile*)p, (d2_cas32_t)v); }
    static void Xor(void* p, u64 v) { _InterlockedXor((d2_cas32_t volatile*)p, (d2_cas32_t)v); }
    static void Add(void* p, u64 v) { _InterlockedExchangeAdd((d2_cas32_t volatile*)p, (d2_cas32_t)v); }
};
template <> struct D2_Lock<8> {
    static void Or(void* p, u64 v) { _InterlockedOr64((d2_cas64_t volatile*)p, (d2_cas64_t)v); }
    static void And(void* p, u64 v) { _InterlockedAnd64((d2_cas64_t volatile*)p, (d2_cas64_t)v); }
    static void Xor(void* p, u64 v) { _InterlockedXor64((d2_cas64_t volatile*)p, (d2_cas64_t)v); }
    static void Add(void* p, u64 v) { _InterlockedExchangeAdd64((d2_cas64_t volatile*)p, (d2_cas64_t)v); }
};
#define D2_LOCK_OR(lv, v) D2_Lock<sizeof(lv)>::Or((void*)&(lv), (u64)(v))
#define D2_LOCK_AND(lv, v) D2_Lock<sizeof(lv)>::And((void*)&(lv), (u64)(v))
#define D2_LOCK_XOR(lv, v) D2_Lock<sizeof(lv)>::Xor((void*)&(lv), (u64)(v))
#define D2_LOCK_ADD(lv, v) D2_Lock<sizeof(lv)>::Add((void*)&(lv), (u64)(v))
#define D2_LOCK_SUB(lv, v) D2_Lock<sizeof(lv)>::Add((void*)&(lv), (u64)0 - (u64)(v))
// The same operations as a reload + `lock cmpxchg` retry loop (VS2015 std::atomic fetch_or/fetch_and/...): Ghidra
// renders both forms alike, d2auto tries this one as a second variant.
template <int N> struct D2_LockCasT;
template <> struct D2_LockCasT<1> { typedef char T; static T Cas(T volatile* p, T n, T o) { return _InterlockedCompareExchange8(p, n, o); } };
template <> struct D2_LockCasT<2> { typedef short T; static T Cas(T volatile* p, T n, T o) { return _InterlockedCompareExchange16(p, n, o); } };
template <> struct D2_LockCasT<4> { typedef d2_cas32_t T; static T Cas(T volatile* p, T n, T o) { return _InterlockedCompareExchange(p, n, o); } };
template <> struct D2_LockCasT<8> { typedef d2_cas64_t T; static T Cas(T volatile* p, T n, T o) { return _InterlockedCompareExchange64(p, n, o); } };
template <int N> struct D2_LockCas {
    typedef typename D2_LockCasT<N>::T T;
    static void Or(void* p, u64 v) { T volatile* q = (T volatile*)p; T o; do { o = *q; } while (D2_LockCasT<N>::Cas(q, (T)(o | (T)v), o) != o); }
    static void And(void* p, u64 v) { T volatile* q = (T volatile*)p; T o; do { o = *q; } while (D2_LockCasT<N>::Cas(q, (T)(o & (T)v), o) != o); }
    static void Xor(void* p, u64 v) { T volatile* q = (T volatile*)p; T o; do { o = *q; } while (D2_LockCasT<N>::Cas(q, (T)(o ^ (T)v), o) != o); }
    static void Add(void* p, u64 v) { T volatile* q = (T volatile*)p; T o; do { o = *q; } while (D2_LockCasT<N>::Cas(q, (T)(o + (T)v), o) != o); }
};
#define D2_LOCKCAS_OR(lv, v) D2_LockCas<sizeof(lv)>::Or((void*)&(lv), (u64)(v))
#define D2_LOCKCAS_AND(lv, v) D2_LockCas<sizeof(lv)>::And((void*)&(lv), (u64)(v))
#define D2_LOCKCAS_XOR(lv, v) D2_LockCas<sizeof(lv)>::Xor((void*)&(lv), (u64)(v))
#define D2_LOCKCAS_ADD(lv, v) D2_LockCas<sizeof(lv)>::Add((void*)&(lv), (u64)(v))
#define D2_LOCKCAS_SUB(lv, v) D2_LockCas<sizeof(lv)>::Add((void*)&(lv), (u64)0 - (u64)(v))
// Round 12: the loop as the original's flag set/clear helpers compile (`cmp old, prev` kept): rebuilt from the
// original's `lock cmpxchg` loops (tools/d2auto.py cas_binary_rewrite)
template <int N> struct D2_LockCas2 {
    typedef typename D2_LockCasT<N>::T T;
#define D2_CAS2_OP(name, expr) static void name(void* p, u64 v) { T volatile* q = (T volatile*)p; T o, n; do { o = *q; n = (T)(expr); } while (o != D2_LockCasT<N>::Cas(q, n, o)); }
    D2_CAS2_OP(Or, o | (T)v)
    D2_CAS2_OP(And, o & (T)v)
    D2_CAS2_OP(Xor, o ^ (T)v)
    D2_CAS2_OP(Add, o + (T)v)
#undef D2_CAS2_OP
};
#define D2_LOCKCAS2_OR(lv, v) D2_LockCas2<sizeof(lv)>::Or((void*)&(lv), (u64)(v))
#define D2_LOCKCAS2_AND(lv, v) D2_LockCas2<sizeof(lv)>::And((void*)&(lv), (u64)(v))
#define D2_LOCKCAS2_XOR(lv, v) D2_LockCas2<sizeof(lv)>::Xor((void*)&(lv), (u64)(v))
#define D2_LOCKCAS2_ADD(lv, v) D2_LockCas2<sizeof(lv)>::Add((void*)&(lv), (u64)(v))
#define D2_LOCKCAS2_SUB(lv, v) D2_LockCas2<sizeof(lv)>::Add((void*)&(lv), (u64)0 - (u64)(v))

// Ghidra's ABS (integer or float) and the libm calls it shows by name
#if defined(OPENKAMI_MSABI_ELF)  // Linux game image: the sysroot declares them with the C library's convention
#include <math.h>
#include <string.h>
#else
extern "C" float sqrtf(float);
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float atan2f(float, float);
extern "C" float atanf(float);
extern "C" float acosf(float);
extern "C" float asinf(float);
extern "C" float floorf(float);
extern "C" float ceilf(float);
extern "C" float fmodf(float, float);
extern "C" float powf(float, float);
extern "C" float fabsf(float);
extern "C" float tanf(float);   // round 17
extern "C" int strcmp(const char*, const char*);
#endif
#ifndef NAN
#define NAN ((float)((float)(1e+300 * 1e+300) * 0.0F))   // as the UCRT's math.h
#endif
inline float ABS(float x) { return fabsf(x); }
inline int ABS(int x) { return x < 0 ? -x : x; }
inline s64 ABS(s64 x) { return x < 0 ? -x : x; }

// Ghidra's type for code reached through a pointer (virtual calls, callbacks).
typedef u64 code(...);

// Ghidra's partial-register helpers.
#define CONCAT11(h, l) ((u16)(((u16)(u8)(h) << 8) | (u8)(l)))
#define CONCAT12(h, l) ((u32)(((u32)(u8)(h) << 16) | (u16)(l)))
#define CONCAT13(h, l) ((u32)(((u32)(u8)(h) << 24) | ((u32)(l) & 0xffffff)))
#define CONCAT22(h, l) ((u32)(((u32)(u16)(h) << 16) | (u16)(l)))
#define CONCAT31(h, l) ((u32)(((u32)(h) << 8) | (u8)(l)))
#define CONCAT44(h, l) ((u64)(((u64)(u32)(h) << 32) | (u32)(l)))
#define CONCAT71(h, l) ((u64)(((u64)(h) << 8) | (u8)(l)))
#define CONCAT62(h, l) ((u64)(((u64)(h) << 16) | (u16)(l)))
#define CONCAT53(h, l) ((u64)(((u64)(h) << 24) | ((u64)(l) & 0xffffff)))
#define CONCAT26(h, l) ((u64)(((u64)(u16)(h) << 48) | ((u64)(l) & 0xffffffffffffull)))
#define CONCAT35(h, l) ((u64)(((u64)(h) << 40) | ((u64)(l) & 0xffffffffffull)))
#define CONCAT17(h, l) ((u64)(((u64)(u8)(h) << 56) | ((u64)(l) & 0xffffffffffffffull)))
#define SUB41(x, b) ((u8)((u32)(x) >> ((b) * 8)))
#define SUB42(x, b) ((u16)((u32)(x) >> ((b) * 8)))
#define SUB81(x, b) ((u8)((u64)(x) >> ((b) * 8)))
#define SUB82(x, b) ((u16)((u64)(x) >> ((b) * 8)))
#define SUB84(x, b) ((u32)((u64)(x) >> ((b) * 8)))
#define ZEXT14(x) ((u32)(u8)(x))
#define ZEXT18(x) ((u64)(u8)(x))
#define ZEXT24(x) ((u32)(u16)(x))
#define ZEXT28(x) ((u64)(u16)(x))
#define ZEXT48(x) ((u64)(u32)(x))
#define SEXT14(x) ((s32)(s8)(x))
#define SEXT18(x) ((s64)(s8)(x))
#define SEXT24(x) ((s32)(s16)(x))
#define SEXT28(x) ((s64)(s16)(x))
#define SEXT48(x) ((s64)(s32)(x))

// wk::math::cVec where Ghidra knew its size (round 5, tools/ghidra/cvec_types.py). The kernel's sVec shape
// (include/wk/Math.h): an __m128 union, which /GS does not treat as a buffer (a plain 16-byte float struct gets a
// security cookie the original does not have).
#include <xmmintrin.h>
#include <stdarg.h>   // 2026-11-10: variadic wrappers (d2auto vararg_rewrite: va_start = the original's &home slot)
struct d2cVec {
    union {
        __m128 v;
        struct {
            float x, y, z, w;
        };
    };
};

// The bits of a float (mission M1): a float value passed in a stack slot whose callee signature says integer.
static __forceinline u32 d2_fbits(float f) { return *(u32 *)&f; }

// m2::LargeBitElement<JOY_ACTIDX, N> / LargeBitValue<JOY_ACTIDX, 121> as Ghidra shows them (d2auto round 7): the
// action-bit sets are N 64-bit words; these helpers do what the imported constructors and operator bool do, on raw
// memory (Ghidra often overlaps those locals with others). Code using them compiles to inline word operations.
template <int N> static __forceinline void d2_lbe_bit(void *out, u64 bit)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = (bit / 64 == (u64)k) ? (1ull << (bit % 64)) : 0;
}
template <int N> static __forceinline void d2_lbe_and(void *out, const void *a, const void *b)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = ((const u64 *)a)[k] & ((const u64 *)b)[k];
}
template <int N> static __forceinline void d2_lbe_or(void *out, const void *a, const void *b)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = ((const u64 *)a)[k] | ((const u64 *)b)[k];
}
template <int N> static __forceinline void d2_lbe_xor(void *out, const void *a, const void *b)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = ((const u64 *)a)[k] ^ ((const u64 *)b)[k];
}
template <int N> static __forceinline void d2_lbe_copy(void *out, const void *a)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = ((const u64 *)a)[k];
}
template <int N> static __forceinline void d2_lbe_empty(void *out)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = 0;
}
template <int N> static __forceinline void d2_lbe_invert(void *out, const void *a)
{
    __pragma(loop(no_vector)) for (int k = 0; k < N; ++k)
        ((u64 *)out)[k] = ~((const u64 *)a)[k];
}
static __forceinline bool d2_lbv_bool(const void *v) { return (((const u64 *)v)[0] | ((const u64 *)v)[1]) != 0; }

// round 9: a bit test of a flag word, as the game's flag helpers write it (shr + test al, 1)
static __forceinline bool D2Bit(u32 w, unsigned n) { return (w >> n) & 1; }
