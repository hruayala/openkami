// SPDX-License-Identifier: GPL-3.0-or-later
// Portable import shims.
//
// The functions the game's PE images import, written once in plain C++ without Windows headers. On Windows they bind
// through the shim table like any override (kind "portable" in the reports) and must keep the title boot; on Linux the
// same code is compiled with __attribute__((ms_abi)) so the compiler converts the MS x64 calling convention. Types are
// the PE side's: long is 32 bits, wchar_t is 16 bits (char16_t here), size_t is 64 bits.
//
// Shims run on the game's threads, some with small stacks: no stack buffer above 4 KB (use the heap).
// Two Linux traps (gcc/clang there): the PE side's long is 32 bits (use int32_t/uint32_t, never long), and every
// pointer to the game's code (callbacks, comparators, onexit entries, thread starts) is called through a PEL_MSABI
// function pointer type.
//
// Group 1 (pshim_crt.cpp): the pure C runtime: memory and string functions (VCRUNTIME140, UCRT string), float math,
// conversions, rand/srand, qsort. No OS state. Checked against the real UCRT by test/pel_crttest.cpp.
#pragma once
#include <cstddef>
#include <cstdint>

#if defined(_WIN32)
#define PEL_MSABI
#else
#define PEL_MSABI __attribute__((ms_abi))
#endif

namespace pel::pshim {

struct Entry {
    const char* dll;   // import group as the images name it ("api-ms-win-crt-math-l1-1-0", "vcruntime140")
    const char* name;  // export name
    void* fn;
};

// The group 1 shims. n receives the count.
const Entry* crt_entries(size_t* n);
// Group 2 (pshim_sync.cpp, over pshim_os.h): threads, events, semaphores, waits, CloseHandle routing, critical
// sections, condition variables, the counter, Sleep, wall clock and calendar conversions.
const Entry* sync_entries(size_t* n);
// Group 3 (pshim_file.cpp, over pshim_os.h): files, directories, find scans, read-only file mappings, disk space.
const Entry* file_entries(size_t* n);
// Group 4 (pshim_sys.cpp): system information, UTF-8 conversions (other code pages: the host's tables), lstrcmpA,
// ini files, special folders, the local time bias.
const Entry* sys_entries(size_t* n);
// Group 5 (pshim_stdio.cpp): the UCRT stdio: printf and scanf engines (string, wide, stream variants), FILE streams.
const Entry* stdio_entries(size_t* n);
// Group 6 (pshim_rt.cpp): CRT startup and exit (onexit tables, initterm, exit, command line, mode switches), heap and
// virtual memory, the MSVCP140 mutexes, the single-instance mutex.
const Entry* rt_entries(size_t* n);

// What a failed parameter check of a _s function does: the default logs the function name and aborts, like the
// release UCRT's fast-fail. Tests install a hook that returns, so the error codes can be compared.
using InvalidParameterHook = void (*)(const char* function);
void set_invalid_parameter_hook(InvalidParameterHook hook);

// Spin diagnostics and backoff (pshim_sync.cpp). Polls (Sleep(0), waits with timeout 0) repeated by one thread from
// one call site, less than 50 us apart, for over 500 us are a spin-wait: each further poll of that run first blocks
// for kSpinBackoffUs, so a spinning thread sleeps instead of burning a core. Only timing changes (a spin that is
// released by another thread sees it up to kSpinBackoffUs later); results stay the Win32 ones.
constexpr uint32_t kSpinBackoffUs = 200;
enum SiteKind { SITE_SLEEP0, SITE_SLEEP, SITE_POLL, SITE_WAIT, SITE_QPC, SITE_RELEASE, SITE_KINDS };
extern const char* const kSiteKindName[SITE_KINDS];
// Calls per call site (the return address in the game's images), sampled one in kSiteSample per thread and kind and
// scaled back up.
constexpr uint32_t kSiteSample = 16;
struct Site {
    uintptr_t ra;
    uint64_t n[SITE_KINDS];
};
size_t hot_sites(Site* out, size_t max);  // unsorted
struct SpinStats {
    uint64_t backoffs, backoff_us;  // backoff sleeps taken and their requested total
};
SpinStats spin_stats();

}  // namespace pel::pshim
