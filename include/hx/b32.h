#pragma once

#include "flower_api.h"

// clang (L2): the files clang-cl compiles with /Ob0 (config/clang_noinline.txt) would call these dllimport inline
// members through __imp_ entries the kernel does not export; always_inline keeps them inline there. MSVC: nothing.
#if defined(__clang__)
#define B32_INLINE __attribute__((always_inline))
#else
#define B32_INLINE
#endif

namespace hx {

// Plain (POD) 32-bit boolean, used where a trivially copyable value is required.
struct b32_ {
    unsigned int value;
};

// 32-bit boolean. Non-trivial (user ctor/dtor), so functions return it through a hidden pointer.
struct KERNEL_API b32 {
    unsigned int value;

    B32_INLINE b32(int v) : value(v != 0) {}
    B32_INLINE b32(bool v) : value(v != 0) {}
    B32_INLINE b32(unsigned int v) : value(v != 0) {}
    B32_INLINE b32(const b32_& v) : value(v.value) {}
    // throw(), not the implicit noexcept: our cl 19.00.24247 never inlines a noexcept dllimport function,
    // while the original main.dll inlines this destructor everywhere (it calls __imp_??1b32 only from EH
    // funclets). With throw() it is inlined; the kernel's code is unchanged either way. The
    // default 24210 build behaves the same, so this is how the original declared it, not a compiler effect.
    B32_INLINE ~b32() throw() {}

    B32_INLINE operator unsigned int() const { return value; }
};

} // namespace hx
