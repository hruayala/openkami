// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami's own versions of the small functions that Microsoft's C++ runtime puts into a DLL, for Windows and Linux.
// They do what the original's do (tools/difftest.py compares them). main.dll's code calls them; CRI's library did too.
#include <stdarg.h>
#include <stddef.h>

typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;

namespace ext {
// The C library, through main.dll's import thunks.
void* FUN_180661232(u32 index);                                                        // __acrt_iob_func
int FUN_18066126e(u64 options, void* file, const char* format, void* locale, va_list); // __stdio_common_vfprintf
int FUN_18065d772(u64 options, char* out, size_t size, const char* format, void* locale, va_list);       // ..._vsprintf
int FUN_180661292(u64 options, const char* in, size_t size, const char* format, void* locale, va_list);  // ..._vsscanf
int FUN_18065d898(void (*fn)());               // _crt_atexit
int FUN_18065d88c(void* table, void (*fn)());  // _register_onexit_function
void (*FUN_18065c378(void (*fn)()))();         // _onexit (below)
u64* FUN_1801495e0();                          // the options of the printf family
u64* FUN_18065d5ec();                          // the options of the scanf family
void FUN_1801be100(void* p, size_t size);      // operator delete
void FUN_18065ca60(u32 code);                  // __report_securityfailure (from the player's copy)

extern u8 DAT_1806dd620[];     // vtable of type_info
extern u64 DAT_1807dc040;      // the security cookie
extern u64 DAT_180e688a0[];    // main.dll's own exit table (_onexit_table_t)

// Import slots.
extern void (*DAT_180670048)(void* process, u32 code);  // TerminateProcess
extern void* (*DAT_180670050)(void* filter);            // SetUnhandledExceptionFilter
extern int (*DAT_180670058)(void* pointers);            // UnhandledExceptionFilter
extern void* (*DAT_180670060)(u32 type, u64 image, u64 pc, void* function, void* context, void** data, u64* frame,
                              void* pointers);          // RtlVirtualUnwind
extern void* (*DAT_180670068)(u64 pc, u64* image, void* history);  // RtlLookupFunctionEntry
extern void (*DAT_180670070)(void* context);            // RtlCaptureContext
extern void* (*DAT_180670110)();                        // GetCurrentProcess
}

const size_t kContextRip = 0xf8;      // CONTEXT::Rip
const u32 kStackOverrun = 0xc0000409; // STATUS_STACK_BUFFER_OVERRUN
const u32 kRangeCheck = 8;            // FAST_FAIL_RANGE_CHECK_FAILURE

// ---- text output and input (only CRI's library used them) ---------------------------------------------------------------

// printf
// FUNCTION: MAIN 0x18065e560
extern "C" int FUN_18065e560(const char* format, ...)
{
    va_list args;
    va_start(args, format);
    void* out = ext::FUN_180661232(1);
    int n = ext::FUN_18066126e(*ext::FUN_1801495e0(), out, format, 0, args);
    va_end(args);
    return n;
}

// vsprintf_s without the checks: -1 for every error
// FUNCTION: MAIN 0x18065f73c
extern "C" int FUN_18065f73c(char* out, size_t size, const char* format, va_list args)
{
    int n = ext::FUN_18065d772(*ext::FUN_1801495e0(), out, size, format, 0, args);
    return n < 0 ? -1 : n;
}

// sscanf_s
// FUNCTION: MAIN 0x180660ea0
extern "C" int FUN_180660ea0(const char* in, const char* format, ...)
{
    const u64 kSecure = 1;  // _CRT_INTERNAL_SCANF_SECURECRT
    va_list args;
    va_start(args, format);
    int n = ext::FUN_180661292(*ext::FUN_18065d5ec() | kSecure, in, (size_t)-1, format, 0, args);
    va_end(args);
    return n;
}

// ---- functions to run at the end ---------------------------------------------------------------------------------

// _onexit: main.dll's own table; without one (its first word decodes to -1) the process's.
// FUNCTION: MAIN 0x18065c378
extern "C" void (*FUN_18065c378(void (*fn)()))()
{
    const u64 cookie = ext::DAT_1807dc040;
    const u32 turn = (u32)cookie & 63;
    const u64 coded = ext::DAT_180e688a0[0] ^ cookie;
    const u64 first = turn ? (coded >> turn) | (coded << (64 - turn)) : coded;
    const int failed = first == ~0ull ? ext::FUN_18065d898(fn) : ext::FUN_18065d88c(ext::DAT_180e688a0, fn);
    return failed ? 0 : fn;
}

// atexit
// FUNCTION: MAIN 0x18065c400
extern "C" int FUN_18065c400(void (*fn)())
{
    return ext::FUN_18065c378(fn) ? 0 : -1;
}

// ---- type_info ---------------------------------------------------------------------------------------------------

// The deleting destructor.
// FUNCTION: MAIN 0x18065c7e8
extern "C" void* FUN_18065c7e8(void* self, u32 flags)
{
    *(void**)self = ext::DAT_1806dd620;
    if (flags & 1)
        ext::FUN_1801be100(self, 0x18);
    return self;
}

// ---- reports of a damaged stack or a bad index: they end the program ---------------------------------------------

// Hands the report to the system and ends the process.
// FUNCTION: MAIN 0x18065c944
extern "C" void FUN_18065c944(void* pointers)
{
    ext::DAT_180670050(0);
    ext::DAT_180670058(pointers);
    ext::DAT_180670048(ext::DAT_180670110(), kStackOverrun);
}

// __report_rangecheckfailure
// FUNCTION: MAIN 0x18065ca4c
extern "C" void FUN_18065ca4c()
{
    ext::FUN_18065ca60(kRangeCheck);
}

// Goes one caller up in `context`. False at the end of the known stack.
static bool Unwind(void* context, u64 pc)
{
    u64 image, frame;
    void* data;
    void* function = ext::DAT_180670068(pc, &image, 0);
    if (!function)
        return false;
    ext::DAT_180670060(0, image, pc, function, context, &data, &frame, 0);
    return true;
}

// The registers of the function that found the damage.
// FUNCTION: MAIN 0x18065cc0c
extern "C" void FUN_18065cc0c(void* context)
{
    ext::DAT_180670070(context);
    Unwind(context, *(u64*)((u8*)context + kContextRip));
}

// The registers of its caller.
// FUNCTION: MAIN 0x18065cc7c
extern "C" void FUN_18065cc7c(void* context)
{
    ext::DAT_180670070(context);
    // The original looks up the first address twice, so its second step goes wrong. Ours takes the address that the first
    // step found.
    for (int i = 0; i < 2 && Unwind(context, *(u64*)((u8*)context + kContextRip)); i++)
        ;
}
