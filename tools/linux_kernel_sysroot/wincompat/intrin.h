// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
#include "linux_intrin.h"
#include <stdint.h>

static inline int64_t _ok_icx64(volatile int64_t* p, int64_t exch, int64_t comp) {
    int64_t expected = comp;
    __atomic_compare_exchange_n(p, &expected, exch, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return expected;
}
#if !defined(OPENKAMI_MSABI_ELF)  // LP64 only: in the LLP64 game world int64_t is long long already
static inline long long _ok_icx64(volatile long long* p, long long exch, long long comp) {
    long long expected = comp;
    __atomic_compare_exchange_n(p, &expected, exch, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return expected;
}
#endif
static inline int64_t _ok_ix64(volatile int64_t* p, int64_t v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }
#if !defined(OPENKAMI_MSABI_ELF)  // LP64 only: in the LLP64 game world int64_t is long long already
static inline long long _ok_ix64(volatile long long* p, long long v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }
#endif
static inline int64_t _ok_ixadd64(volatile int64_t* p, int64_t v) { return __atomic_fetch_add(p, v, __ATOMIC_SEQ_CST); }
#if !defined(OPENKAMI_MSABI_ELF)  // LP64 only: in the LLP64 game world int64_t is long long already
static inline long long _ok_ixadd64(volatile long long* p, long long v) { return __atomic_fetch_add(p, v, __ATOMIC_SEQ_CST); }
#endif
static inline void* _ok_icxp(void* volatile* p, void* exch, void* comp) {
    void* expected = comp;
    __atomic_compare_exchange_n(p, &expected, exch, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
    return expected;
}
static inline void* _ok_ixp(void* volatile* p, void* v) { return __atomic_exchange_n(p, v, __ATOMIC_SEQ_CST); }

#ifndef InterlockedIncrement
#define InterlockedIncrement _InterlockedIncrement
#endif
#ifndef InterlockedDecrement
#define InterlockedDecrement _InterlockedDecrement
#endif
#ifndef InterlockedExchange
#define InterlockedExchange _InterlockedExchange
#endif
#ifndef InterlockedCompareExchange
#define InterlockedCompareExchange _InterlockedCompareExchange
#endif
#ifndef InterlockedCompareExchange64
#define InterlockedCompareExchange64(p, e, c) _ok_icx64((p), (e), (c))
#endif
#ifndef _InterlockedCompareExchange64
#define _InterlockedCompareExchange64(p, e, c) _ok_icx64((p), (e), (c))
#endif
#ifndef InterlockedExchange64
#define InterlockedExchange64(p, v) _ok_ix64((p), (v))
#endif
#ifndef _InterlockedExchange64
#define _InterlockedExchange64(p, v) _ok_ix64((p), (v))
#endif
#ifndef InterlockedExchangeAdd64
#define InterlockedExchangeAdd64(p, v) _ok_ixadd64((p), (v))
#endif
#ifndef InterlockedCompareExchangePointer
#define InterlockedCompareExchangePointer(p, e, c) _ok_icxp((p), (e), (c))
#endif
#ifndef InterlockedExchangePointer
#define InterlockedExchangePointer(p, v) _ok_ixp((p), (v))
#endif
#ifndef _interlockedbittestandset
#define _interlockedbittestandset(p, b) ((unsigned char)((__atomic_fetch_or((volatile int32_t*)(p), (int32_t)(1u << (b)), __ATOMIC_SEQ_CST) >> (b)) & 1))
#endif
#ifndef _interlockedbittestandreset
#define _interlockedbittestandreset(p, b) ((unsigned char)((__atomic_fetch_and((volatile int32_t*)(p), ~(int32_t)(1u << (b)), __ATOMIC_SEQ_CST) >> (b)) & 1))
#endif
