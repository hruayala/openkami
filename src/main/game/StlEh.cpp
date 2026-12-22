// S4 (2026-11-16): VS2015 <vector>/<xmemory> instantiations whose original has C++ try blocks (catch (...) that
// cleans up and rethrows). Lifted code has no EH tables, so these ran as the original's code;
// written here as C++ with the same try/catch, compiled with /EHsc (config/flags.json), so both compilers emit the
// unwind and catch tables. The catch bodies follow the original's funclets (tools: FuncInfo of each function's
// unwind data; 0x18065d6ee = _CxxThrowException(0, 0), the rethrow):
//   0x1803569d0, 0x180356a00 (u64 elements): catch (...) { throw; }   (destroying u64s is nothing)
//   0x18014dd80 (0x50-byte elements, hx::String at +0x20): catch (...) { FUN_18014dd40(dest0, dest, al); throw; }
//   0x180150060, 0x18035ab50, 0x18035a820: catch (...) { free / deallocate the new block; throw; }
// Element construction checks the destination for null (placement new in VS2015's allocator::construct).
// /EHsc assumes extern "C" callees do not throw, so a compiler may drop a catch that only guards such calls; frames
// still unwind (compiled code has unwind data), only that cleanup would be skipped. The hx::String copy is a C++
// import, so 0x18014dd80's handler stays. Nothing on these paths throws in practice (kernel heap, no C++ throws).
#include <string.h>
#include <stdexcept>
#include "wk/mem/Heap.h"
#include "auto/d2auto.h"

// clang inlines these helpers into their callers in this file; the original calls them (other code calls them too),
// so they stay out of line under clang (MSVC: unchanged, its MATCH/VERIFIED code is kept as it is)
#if defined(__clang__)
#define S4_OUTLINE __attribute__((noinline))
#else
#define S4_OUTLINE
#endif

namespace ext {
extern u8 DAT_180670ff0[];   // import slot: hx::String::String(const hx::String&)
extern u8 DAT_180671058[];   // import slot: hx::String::~String()
}

// element counts as the original computes them: byte distance, then an arithmetic shift (C++ pointer subtraction
// would let clang assume an exact multiple and drop the shift's masking)
static inline s64 n8(const void* a, const void* b) { return ((const char*)a - (const char*)b) >> 3; }

extern "C" void FUN_18014dd40(s64 first, s64 last);                    // _Destroy_range of 0x50-byte elements
extern "C" s64 FUN_180150450(s64 self, s64 count);                     // allocator<0x50 elements>::allocate
extern "C" void FUN_1801504d0(s64 self, s64 ptr, s64 count);           // allocator<0x50 elements>::deallocate
extern "C" void FUN_1801be0b0(void* ptr);                              // operator delete (wk::mem::_MemoryFree)

// FUNCTION: MAIN 0x1803569d0
// _Uninit_fill_n<u64>: count copies of *val from dest on.
extern "C" S4_OUTLINE void FUN_1803569d0(u64* dest, s64 count, const u64* val)
{
    try {
        for (; count != 0; --count) {
            if (dest)
                *dest = *val;
            ++dest;
        }
    } catch (...) {
        throw;
    }
}

// FUNCTION: MAIN 0x180356a00
// _Uninit_copy<u64>: [first, last) to dest; returns the end of the copy.
extern "C" S4_OUTLINE u64* FUN_180356a00(const u64* first, const u64* last, u64* dest)
{
    try {
        size_t n = last < first ? 0 : (size_t)((const char*)last - (const char*)first + 7) >> 3;
        for (size_t i = 0; i != n; ++i) {
            if (dest)
                *dest = first[i];
            ++dest;
        }
    } catch (...) {
        throw;
    }
    return dest;
}

// FUNCTION: MAIN 0x18014dd80
// _Uninit_copy of 0x50-byte elements {u64[4]; hx::String at +0x20; u32 at +0x48}; `al` (the allocator) is only
// handed to the cleanup, as in the original.
extern "C" S4_OUTLINE s64 FUN_18014dd80(s64 first, s64 last, s64 dest, s64 al)
{
    s64 dest0 = dest;
    (void)al;
    try {
        for (; first != last; first += 0x50) {
            if (dest) {
                u64* d = (u64*)dest;
                const u64* s = (const u64*)first;
                d[0] = s[0];
                d[1] = s[1];
                d[2] = s[2];
                d[3] = s[3];
                ((void (*)(s64, s64))(*(void**)ext::DAT_180670ff0))(dest + 0x20, first + 0x20);
                *(u32*)(dest + 0x48) = *(const u32*)(first + 0x48);
            }
            dest += 0x50;
        }
    } catch (...) {
        FUN_18014dd40(dest0, dest);
        throw;
    }
    return dest;
}

// FUNCTION: MAIN 0x180150060
// vector<0x50-byte element>::_Reallocate(count): self = {first, last, end}.
extern "C" void FUN_180150060(s64* self, s64 count)
{
    s64 block = FUN_180150450((s64)self, count);
    try {
        FUN_18014dd80(self[0], self[1], block, (s64)self);
    } catch (...) {
        FUN_1801504d0((s64)self, block, count);
        throw;
    }
    s64 first = self[0];
    s64 last = self[1];
    s64 size = (last - first) / 0x50;
    if (first != 0) {
        for (s64 p = first; p != last; p += 0x50)
            ((void (*)(s64))(*(void**)ext::DAT_180671058))(p + 0x20);
        FUN_1801504d0((s64)self, self[0], (self[2] - self[0]) / 0x50);
    }
    self[2] = block + count * 0x50;
    self[1] = block + size * 0x50;
    self[0] = block;
}

// FUNCTION: MAIN 0x18035ab50
// vector<u64>::_Reallocate(count) with the kernel heap: self = {first, last, end}.
extern "C" void FUN_18035ab50(u64** self, s64 count)
{
    u64* block = (u64*)wk::mem::_MemoryAlloc((u64)count * 8, 0x10, *wk::mem::MemDefaultHeapPtr);
    try {
        FUN_180356a00(self[0], self[1], block);
    } catch (...) {
        if (block)
            wk::mem::_MemoryFree(block);
        throw;
    }
    u64* first = self[0];
    s64 size = n8(self[1], first);
    if (first)
        wk::mem::_MemoryFree(first);
    self[2] = block + count;
    self[1] = (u64*)((char*)block + size * 8);
    self[0] = block;
}

// FUNCTION: MAIN 0x18035a820
// vector<u64>::_Insert_n(where, count, val) with the kernel heap; returns the iterator at the insertion point
// through *ret (hidden return buffer).
extern "C" u64** FUN_18035a820(u64** self, u64** ret, u64* where, u64 count, const u64* val)
{
    s64 off = n8(where, self[0]);
    if (count != 0) {
        u64* last = self[1];
        if ((u64)n8(self[2], last) < count) {
            u64 size = (u64)n8(last, self[0]);
            if (0x1fffffffffffffffull - size < count)
                std::_Xlength_error("vector<T> too long");
            u64 wanted = size + count;
            u64 cap = (u64)n8(self[2], self[0]);
            u64 grown = 0;
            if (cap <= 0x1fffffffffffffffull - (cap >> 1))
                grown = (cap >> 1) + cap;
            if (wanted <= grown)
                wanted = grown;
            u64* block = (u64*)wk::mem::_MemoryAlloc(wanted * 8, 0x10, *wk::mem::MemDefaultHeapPtr);
            s64 at = n8(where, self[0]);
            try {
                FUN_1803569d0(block + at, (s64)count, val);
                FUN_180356a00(self[0], where, block);
                FUN_180356a00(where, self[1], block + at + count);
            } catch (...) {
                if (block)
                    wk::mem::_MemoryFree(block);
                throw;
            }
            u64* old = self[0];
            s64 oldSize = n8(self[1], old);
            if (old)
                wk::mem::_MemoryFree(old);
            self[2] = block + wanted;
            self[1] = (u64*)((char*)block + (count + oldSize) * 8);
            self[0] = block;
        } else if ((u64)n8(last, where) < count) {
            u64 v = *val;
            FUN_180356a00(where, last, where + count);
            FUN_1803569d0(self[1], (s64)(count - (u64)n8(self[1], where)), &v);
            self[1] = self[1] + count;
            u64* stop = self[1] - count;
            size_t n = stop < where ? 0 : (size_t)((char*)stop + 7 - (char*)where) >> 3;
            for (size_t i = 0; i != n; ++i)
                *where++ = v;
        } else {
            u64 v = *val;
            self[1] = FUN_180356a00(last - count, last, last);
            size_t bytes = (size_t)((char*)(last - count) - (char*)where);
            memmove((char*)last - bytes, where, bytes);
            for (u64* p = where; p != where + count; ++p)
                *p = v;
        }
    }
    *ret = (u64*)((char*)self[0] + off * 8);
    return ret;
}

// FUNCTION: MAIN 0x18015a420
// std::allocator<u32>::deallocate(p, n): VS2015 _Deallocate for 4-byte elements (big-block alignment header check
// for >= 4096 bytes), then operator delete (0x1801be0b0). Closes S1 (0 original game functions left in play build).
extern "C" void FUN_18015a420(void* self, void* p, size_t n)
{
    (void)self;
    if (n > 0x3fffffffffffffffull)
        _invalid_parameter_noinfo_noreturn();
    uintptr_t addr = (uintptr_t)p;
    if (n * 4 >= 0x1000) {
        if ((addr & 0x1f) != 0)
            _invalid_parameter_noinfo_noreturn();
        uintptr_t base = *(uintptr_t*)(addr - sizeof(void*));
        if (base >= addr)
            _invalid_parameter_noinfo_noreturn();
        uintptr_t diff = addr - base;
        if (diff < 8)
            _invalid_parameter_noinfo_noreturn();
        if (diff > 0x27)
            _invalid_parameter_noinfo_noreturn();
        p = (void*)base;
    }
    FUN_1801be0b0(p);
}
