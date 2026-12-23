// SPDX-License-Identifier: GPL-3.0-or-later
// The start and end of main.dll, OpenKami's own version of what Microsoft's C++ runtime puts into every DLL.
//
// Order at the start: security cookie, processor flags, exit tables, options of the C library, C constructors, C++
// constructors, DllMain. At the end: the exit tables. The functions with exception tables (dllmain_dispatch 0x18065d124,
// attach 0x18065cf74, detach 0x18065d0a0) come from the player's own copy and call the functions here.
// tools/difftest.py compares each function with the original's.
#include "auto/lift.h"

namespace ext {
int FUN_18065d2c8();                      // is the C library a DLL? (always yes here)
int FUN_18065d2c0();                      // which form of argv the C library should prepare
void FUN_18065d2b8(void* target);         // control flow guard check (empty)
void FUN_18065d2dc(u32 code);             // ends the program with a report
void FUN_18065d500();                     // makes the security cookie
int FUN_18065d124(void*, u32, void*);     // dllmain_dispatch
int FUN_18065cf74(void*, void*);          // process attach
int FUN_18065d0a0(bool terminating);      // process detach
bool FUN_1806612b8();                     // start, thread start, thread end and end of two parts of the runtime
bool FUN_1806612bc();                     // that are empty in a DLL
bool FUN_1806612c0();
bool FUN_1806612c4(int);
bool FUN_1806612c8(int);
int FUN_1806612cc();                      // is this program managed code? (no)
u64* FUN_1801495e0();                     // options of the printf family
u64* FUN_18065d5ec();                     // options of the scanf family

// The C library.
void FUN_18065d86e();                     // terminate
int FUN_18065d874(u32 code, void* info);  // _seh_filter_dll
int FUN_18065d87a(int mode);              // _configure_narrow_argv
int FUN_18065d880();                      // _initialize_narrow_environment
int FUN_18065d886(void* table);           // _initialize_onexit_table
int FUN_18065d892(void* table);           // _execute_onexit_table
void FUN_18065d8a4();                     // _cexit

// Functions below that others call by their place.
int FUN_18065ccf0();
u8 FUN_18065c1c0(u32);
bool FUN_18065c08c();
bool FUN_18065c0b4();

extern int (*DAT_1806dd638)(void*, u32, void*);  // the program's own raw entry (_pRawDllMain): none
extern int (*DAT_180670018)(void*);              // import slot of DisableThreadLibraryCalls
extern u64 DAT_1807dc040;                        // the security cookie
extern s64 DAT_180e68898;                        // start lock: the stack of the thread that holds it
extern u64 DAT_180e688a0[], DAT_180e688b8[];     // exit tables: atexit, at_quick_exit (3 words each; without
                                                 // the size, or clang takes them for 16-byte aligned)
extern u8 DAT_180e688d0;                         // started as an executable
extern u32 DAT_1807dc050;                        // processor: level of vector instructions (CRI reads it too)
extern u32 DAT_1807dc054;                        // processor: which vector instructions
extern u64 DAT_1807dc058;                        // processor: threshold for streaming memory copies
extern u32 DAT_180e68ea0;                        // processor: what memcpy and memset may use
}

#if defined(__clang__)
#define RUNTIME_XSAVE __attribute__((target("xsave")))  // clang wants to be told about _xgetbv
#else
#define RUNTIME_XSAVE
#endif

const u32 kDetach = 0, kAttach = 1, kThreadAttach = 2, kThreadDetach = 3;
const u32 kFatalInvalidArgument = 5;

// ---- the start lock ------------------------------------------------------------------------------------------------

// Takes the lock. True when this thread already held it.
// FUNCTION: MAIN 0x18065c004
extern "C" bool FUN_18065c004()
{
    if (!ext::FUN_18065d2c8())
        return false;
    // The base of the stack tells the threads apart: NT_TIB, field Self, then StackBase.
    const s64 me = *(s64*)(__readgsqword(0x30) + 8);
    for (;;) {
        const s64 holder = _InterlockedCompareExchange64((volatile long long*)&ext::DAT_180e68898, me, 0);
        if (holder == 0)
            return false;
        if (holder == me)
            return true;
    }
}

// Gives it back, unless the thread held it before.
// FUNCTION: MAIN 0x18065c328
extern "C" void FUN_18065c328(bool nested)
{
    if (ext::FUN_18065d2c8() && !nested)
        _InterlockedExchange64((volatile long long*)&ext::DAT_180e68898, 0);
}

// ---- process and thread start and end ------------------------------------------------------------------------------

// The entry point of main.dll.
// FUNCTION: MAIN 0x18065d278
extern "C" int FUN_18065d278(void* module, u32 reason, void* reserved)
{
    if (reason == kAttach)
        ext::FUN_18065d500();
    return ext::FUN_18065d124(module, reason, reserved);
}

// dllmain_crt_dispatch
// FUNCTION: MAIN 0x18065cf24
extern "C" int FUN_18065cf24(void* module, u32 reason, void* reserved)
{
    switch (reason) {
    case kDetach:
        return ext::FUN_18065d0a0(reserved != 0);
    case kAttach:
        return ext::FUN_18065cf74(module, reserved);
    case kThreadAttach:
        return ext::FUN_18065c08c();
    case kThreadDetach:
        return ext::FUN_18065c0b4();
    }
    return 1;
}

// dllmain_raw
// FUNCTION: MAIN 0x18065d21c
extern "C" int FUN_18065d21c(void* module, u32 reason, void* reserved)
{
    int (*raw)(void*, u32, void*) = ext::DAT_1806dd638;
    if (!raw)
        return 1;
    ext::FUN_18065d2b8((void*)raw);
    return raw(module, reason, reserved);
}

// DllMain: the game has none of its own.
// FUNCTION: MAIN 0x18065d5ac
extern "C" int FUN_18065d5ac(void* module, u32 reason)
{
    if (reason == kAttach && !ext::DAT_1806dd638)
        ext::DAT_180670018(module);
    return 1;
}

// First step of the start.
// FUNCTION: MAIN 0x18065c174
extern "C" bool FUN_18065c174(int kind)
{
    if (kind == 0)
        ext::DAT_180e688d0 = 1;
    ext::FUN_18065ccf0();
    if (!ext::FUN_1806612b8())
        return false;
    if (!ext::FUN_1806612b8()) {
        ext::FUN_1806612c4(0);
        return false;
    }
    return true;
}

// Last step of the end.
// FUNCTION: MAIN 0x18065c34c
extern "C" bool FUN_18065c34c(bool terminating, bool from_exit)
{
    if (!ext::DAT_180e688d0 || !from_exit) {
        ext::FUN_1806612c4(terminating);
        ext::FUN_1806612c4(terminating);
    }
    return true;
}

// FUNCTION: MAIN 0x18065c08c
extern "C" bool FUN_18065c08c()
{
    if (!ext::FUN_1806612bc())
        return false;
    if (!ext::FUN_1806612bc()) {
        ext::FUN_1806612c0();
        return false;
    }
    return true;
}

// FUNCTION: MAIN 0x18065c0b4
extern "C" bool FUN_18065c0b4()
{
    ext::FUN_1806612c0();
    ext::FUN_1806612c0();
    return true;
}

// FUNCTION: MAIN 0x18065c160
extern "C" void FUN_18065c160()
{
    ext::FUN_1806612c8(0);
    ext::FUN_1806612c8(0);
}

// ---- exit tables, tables of start functions, options ----------------------------------------------------------------

// Prepares the exit tables. A DLL with the C library in a DLL gets its own; the others the mark for "use the process's"
// (-1, coded with the cookie).
// FUNCTION: MAIN 0x18065c1c0
extern "C" bool FUN_18065c1c0(u32 kind)
{
    if (kind > 1) {
        ext::FUN_18065d2dc(kFatalInvalidArgument);
        LIFT_TRAP();
    }
    if (ext::FUN_18065d2c8() && kind == 0)
        return ext::FUN_18065d886(ext::DAT_180e688a0) == 0 && ext::FUN_18065d886(ext::DAT_180e688b8) == 0;
    const u64 mark = ~0ull ^ ext::DAT_1807dc040;  // turning -1 by the cookie's low bits changes nothing
    for (int i = 0; i < 3; i++)
        ext::DAT_180e688a0[i] = mark;
    for (int i = 0; i < 3; i++)
        ext::DAT_180e688b8[i] = mark;
    return true;
}

// FUNCTION: MAIN 0x18065c074
extern "C" bool FUN_18065c074()
{
    return ext::FUN_18065c1c0(0) != 0;
}

// Runs what atexit collected.
// FUNCTION: MAIN 0x18065c130
extern "C" void FUN_18065c130()
{
    if (ext::FUN_18065d2c8())
        ext::FUN_18065d892(ext::DAT_180e688a0);
    else if (!ext::FUN_1806612cc())
        ext::FUN_18065d8a4();
}

// After the C constructors.
// FUNCTION: MAIN 0x18065c040
extern "C" bool FUN_18065c040()
{
    if (ext::FUN_18065d2c8()) {
        ext::FUN_18065ccf0();
        return true;
    }
    if (ext::FUN_18065d87a(ext::FUN_18065d2c0()))
        return false;
    ext::FUN_18065d880();
    return true;
}

// Start and end functions for run-time checks: main.dll has none (both tables are empty).
// FUNCTION: MAIN 0x18065d618
extern "C" void FUN_18065d618()
{
}

// FUNCTION: MAIN 0x18065d664
extern "C" void FUN_18065d664()
{
}

// How the C library reads %s in wide formats: as Microsoft's compiler of 2015 expects it.
static void SetFormatOptions()
{
    *ext::FUN_1801495e0() |= 4;  // _CRT_INTERNAL_PRINTF_LEGACY_WIDE_SPECIFIERS
    *ext::FUN_18065d5ec() |= 2;  // _CRT_INTERNAL_SCANF_LEGACY_WIDE_SPECIFIERS
}

// FUNCTION: MAIN 0x18065d5f4
extern "C" void FUN_18065d5f4()
{
    SetFormatOptions();
}

// The same as an entry in the table of C constructors.
// FUNCTION: MAIN 0x180661298
extern "C" int FUN_180661298()
{
    SetFormatOptions();
    return 0;
}

// ---- exceptions ------------------------------------------------------------------------------------------------------

// Filter around the start and end functions.
// FUNCTION: MAIN 0x18065c0cc
extern "C" int FUN_18065c0cc(void* module, u32 reason, void* reserved, void* dispatch, u32 code, void* info)
{
    if (!ext::FUN_18065d2c8() && reason == kAttach) {
        ext::FUN_18065d2b8(dispatch);
        ((int (*)(void*, u32, void*))dispatch)(module, kDetach, reserved);
    }
    return ext::FUN_18065d874(code, info);
}

// An exception that nobody caught: a C++ one ends the program through terminate, others go on to the system.
// FUNCTION: MAIN 0x18065d4c8
extern "C" int FUN_18065d4c8(u8** pointers)
{
    const u8* record = pointers[0];                       // EXCEPTION_RECORD
    const u32 code = *(const u32*)record;
    const u32 parameters = *(const u32*)(record + 0x18);
    if (code == 0xe06d7363 && parameters == 4) {          // thrown by Microsoft's C++ compiler
        const u32 version = *(const u32*)(record + 0x20);
        if (version - 0x19930520 <= 2 || version == 0x01994000) {
            ext::FUN_18065d86e();
            LIFT_TRAP();
        }
    }
    return 0;
}

// ---- processor flags --------------------------------------------------------------------------------------------------

// FUNCTION: MAIN 0x18065ccf0
extern "C" RUNTIME_XSAVE int FUN_18065ccf0()
{
    int r[4];
    ext::DAT_1807dc054 = 2;  // SSE2
    __cpuidex(r, 0, 0);
    ext::DAT_1807dc050 = 1;
    const int last_leaf = r[0];
    const bool intel = r[1] == 0x756e6547 && r[3] == 0x49656e69 && r[2] == 0x6c65746e;  // GenuineIntel
    const bool amd = r[1] == 0x68747541 && r[3] == 0x69746e65 && r[2] == 0x444d4163;    // AuthenticAMD

    __cpuidex(r, 1, 0);
    const u32 signature = (u32)r[0];
    const u32 features = (u32)r[2];
    u32 favor = ext::DAT_180e68ea0;
    if (intel) {
        ext::DAT_1807dc058 = ~0ull;
        favor |= 4;
        const u32 model = signature & 0x0fff3ff0;
        switch (model) {  // Atom models
        case 0x106c0: case 0x20660: case 0x20670:
        case 0x30650: case 0x30660: case 0x30670:
            favor |= 1;
        }
    }
    if (amd && (signature & 0x0ff00f00) >= 0x00600f00)
        favor |= 4;

    u32 extended = 0;
    if (last_leaf >= 7) {
        __cpuidex(r, 7, 0);
        extended = (u32)r[1];
        if (extended & (1u << 9))   // fast "rep movsb"
            favor |= 2;
    }
    ext::DAT_180e68ea0 = favor;

    if (features & (1u << 20)) {    // SSE4.2
        u32 level = 2, enabled = 6;
        if ((features & (1u << 27)) && (features & (1u << 28)) && (_xgetbv(0) & 6) == 6) {  // AVX, saved by the system
            level = 3;
            enabled |= 8;
            if (extended & (1u << 5)) {  // AVX2
                level = 5;
                enabled |= 0x20;
            }
        }
        ext::DAT_1807dc050 = level;
        ext::DAT_1807dc054 = enabled;
    }
    return 0;
}
