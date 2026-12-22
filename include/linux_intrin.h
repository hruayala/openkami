// Minimal MSVC <intrin.h> compatibility shim for native Linux ELF builds (Clang x86_64).
// Included ONLY under #if defined(__linux__); Windows MSVC and clang-cl builds never include this file.
#pragma once
#include <emmintrin.h>
#include <smmintrin.h>
#include <stddef.h>
#include <stdint.h>

#ifndef _InterlockedCompareExchange
static inline int32_t _ok_icx32(volatile int32_t* p, int32_t exch, int32_t comp) {
    return __sync_val_compare_and_swap(p, comp, exch);
}
static inline int32_t _ok_icx32(volatile long* p, long exch, long comp) {
    return __sync_val_compare_and_swap((volatile int32_t*)p, (int32_t)comp, (int32_t)exch);
}
#define _InterlockedCompareExchange(p, e, c) _ok_icx32((p), (e), (c))
#endif
#ifndef _InterlockedExchangeAdd
static inline int32_t _ok_ixadd32(volatile int32_t* p, int32_t v) { return __sync_fetch_and_add(p, v); }
static inline int32_t _ok_ixadd32(volatile long* p, long v) { return __sync_fetch_and_add((volatile int32_t*)p, (int32_t)v); }
#define _InterlockedExchangeAdd(p, v) _ok_ixadd32((p), (v))
#endif
#ifndef _InterlockedExchange
static inline int32_t _ok_ix32(volatile int32_t* p, int32_t v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }
static inline int32_t _ok_ix32(volatile long* p, long v) { return __atomic_exchange_n((volatile int32_t*)p, (int32_t)v, __ATOMIC_SEQ_CST); }
#define _InterlockedExchange(p, v) _ok_ix32((p), (v))
#endif
#ifndef _InterlockedIncrement
#define _InterlockedIncrement(p) (__sync_add_and_fetch((volatile int32_t*)(p), 1))
#endif
#ifndef _InterlockedDecrement
#define _InterlockedDecrement(p) (__sync_sub_and_fetch((volatile int32_t*)(p), 1))
#endif
#ifndef _InterlockedOr
#define _InterlockedOr(p, v) (__sync_fetch_and_or((volatile int32_t*)(p), (int32_t)(v)))
#endif
#ifndef _InterlockedAnd
#define _InterlockedAnd(p, v) (__sync_fetch_and_and((volatile int32_t*)(p), (int32_t)(v)))
#endif
#ifndef _byteswap_ushort
static inline uint16_t _byteswap_ushort(uint16_t v) { return __builtin_bswap16(v); }
#endif
#ifndef _OK_BYTESWAP_ULONG_DEFINED
#define _OK_BYTESWAP_ULONG_DEFINED
static inline uint32_t _byteswap_ulong(uint32_t v) { return __builtin_bswap32(v); }
#endif
#ifndef _byteswap_uint64
static inline uint64_t _byteswap_uint64(uint64_t v) { return __builtin_bswap64(v); }
#endif
