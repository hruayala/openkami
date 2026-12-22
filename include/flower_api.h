// DLL linkage for the two game DLLs. Each module defines its own *_BUILD macro.
#pragma once

#if defined(OPENKAMI_MSABI_ELF)
// Linux game image: both modules in one ELF image with the Windows ABI. The defining
// module keeps dllexport, so the compiler emits what MSVC emitted for the original DLLs (inline members of exported
// classes out of line: main.dll's import slots and vtables reference them); users declare plainly (no import table).
#if defined(FLOWER_KERNEL_BUILD)
#define KERNEL_API __declspec(dllexport)
#define KERNEL_INLINE
#else
#define KERNEL_API
#define KERNEL_INLINE __declspec(noinline)
#endif
#if defined(FLOWER_MAIN_BUILD)
#define MAIN_API __declspec(dllexport)
#else
#define MAIN_API
#endif
#elif defined(__linux__)
#define KERNEL_API __attribute__((visibility("default")))
#define MAIN_API __attribute__((visibility("default")))
#if defined(FLOWER_KERNEL_BUILD)
#define KERNEL_INLINE
#else
#define KERNEL_INLINE __attribute__((noinline))
#endif
#else
#if defined(FLOWER_KERNEL_BUILD)
#define KERNEL_API __declspec(dllexport)
#else
#define KERNEL_API __declspec(dllimport)
#endif

#if defined(FLOWER_MAIN_BUILD)
#define MAIN_API __declspec(dllexport)
#else
#define MAIN_API __declspec(dllimport)
#endif

// KERNEL_INLINE marks kernel functions that are inline in the kernel's own build but that main.dll only
// ever calls through its import table, even trivial ones (hx::Size(int, int): 15 import calls and no
// inlined copy; cVec::cVec(): 2445 import calls). The same compiler does inline other dllimport members
// (hx::b32's constructors are never imported), so main.dll evidently saw these as plain declarations.
// __declspec(noinline) on the dllimport declaration gives the same call [__imp_...] code.
#if defined(FLOWER_KERNEL_BUILD)
#define KERNEL_INLINE
#else
#define KERNEL_INLINE __declspec(noinline)
#endif
#endif