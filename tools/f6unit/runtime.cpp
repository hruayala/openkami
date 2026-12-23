// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for OpenKami's own runtime functions (src/main/system/RuntimeStart.cpp, RuntimeStatics.cpp): threads that
// start the same `static` variable at once, the start lock, the exit tables and the processor flags.
#include <windows.h>
#include <process.h>
#include <stdio.h>
#include "auto/lift.h"

static int g_failures = 0;

#define CHECK(cond, ...) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [line %d]: ", __LINE__); \
        fprintf(stderr, __VA_ARGS__); \
        fprintf(stderr, "\n"); \
        ++g_failures; \
    } \
} while (0)

// ---- the machine as the tested code sees it ----------------------------------------------------------------------

static thread_local u32 t_tls[2] = {0, 0x80000000u};  // like main.dll's block: the thread's epoch at offset 4
static thread_local void* t_blocks[1];

static u64 ReadGs(unsigned long offset)
{
    if (offset != 0x58)
        return __readgsqword(0x30);
    t_blocks[0] = t_tls;
    return (u64)t_blocks;
}

struct Cpu { u32 leaf0[4], leaf1[4], leaf7[4]; u64 xcr0; };
static Cpu g_cpu;

static void FakeCpuid(int* r, int leaf, int)
{
    const u32* from = leaf == 0 ? g_cpu.leaf0 : leaf == 1 ? g_cpu.leaf1 : g_cpu.leaf7;
    for (int i = 0; i < 4; i++)
        r[i] = (int)from[i];
}

#define __readgsqword(offset) ReadGs(offset)
#define __cpuidex(r, leaf, sub) FakeCpuid(r, leaf, sub)
#define _xgetbv(n) (g_cpu.xcr0)
#include "../../src/main/system/RuntimeStart.cpp"
#include "../../src/main/system/RuntimeStatics.cpp"
#undef __readgsqword

// ---- what they call ----------------------------------------------------------------------------------------------

static bool g_condition_variables = true;
static int g_ucrt = 1;
static void (*g_at_exit)();
static int g_tables_made;

static void* FakeGetModule(const void*) { return GetModuleHandleW(L"kernel32.dll"); }
static void* FakeGetProc(void* module, const void* name)
{
    return g_condition_variables ? (void*)GetProcAddress((HMODULE)module, (const char*)name) : 0;
}
static void* FakeCreateEvent(void*, int manual, int set, void*) { return CreateEventW(0, manual, set, 0); }
static u32 FakeWait(void* e, u32 ms, int alertable) { return WaitForSingleObjectEx(e, ms, alertable); }
static void FakeEnter(void* s) { EnterCriticalSection((CRITICAL_SECTION*)s); }
static void FakeLeave(void* s) { LeaveCriticalSection((CRITICAL_SECTION*)s); }
static void FakeDelete(void* s) { DeleteCriticalSection((CRITICAL_SECTION*)s); }
static int FakeClose(void* h) { return CloseHandle(h); }
static int FakeSet(void* e) { return SetEvent(e); }
static int FakeReset(void* e) { return ResetEvent(e); }

namespace ext {
int FUN_18065d2c8() { return g_ucrt; }
int FUN_18065d2c0() { return 1; }
void FUN_18065d2b8(void*) {}
void FUN_18065d2dc(u32) { abort(); }
void FUN_18065d500() {}
int FUN_18065d124(void*, u32, void*) { return 1; }
int FUN_18065cf74(void*, void*) { return 1; }
int FUN_18065d0a0(bool) { return 1; }
bool FUN_1806612b8() { return true; }
bool FUN_1806612bc() { return true; }
bool FUN_1806612c0() { return true; }
bool FUN_1806612c4(int) { return true; }
bool FUN_1806612c8(int) { return true; }
int FUN_1806612cc() { return 0; }
static u64 g_options[2];
u64* FUN_1801495e0() { return &g_options[0]; }
u64* FUN_18065d5ec() { return &g_options[1]; }
void FUN_18065d86e() { abort(); }
int FUN_18065d874(u32, void*) { return 0; }
int FUN_18065d87a(int) { return 0; }
int FUN_18065d880() { return 0; }
int FUN_18065d886(void*) { ++g_tables_made; return 0; }
int FUN_18065d892(void*) { return 0; }
void FUN_18065d8a4() {}
int FUN_18065ccf0() { return ::FUN_18065ccf0(); }
u8 FUN_18065c1c0(u32 kind) { return ::FUN_18065c1c0(kind); }
bool FUN_18065c08c() { return ::FUN_18065c08c(); }
bool FUN_18065c0b4() { return ::FUN_18065c0b4(); }
int (*DAT_1806dd638)(void*, u32, void*) = 0;
int (*DAT_180670018)(void*) = 0;
u64 DAT_1807dc040 = 0x00002b992ddfa232ull;
s64 DAT_180e68898;
u64 DAT_180e688a0[3], DAT_180e688b8[3];
u8 DAT_180e688d0;
u32 DAT_1807dc050, DAT_1807dc054, DAT_180e68ea0;
u64 DAT_1807dc058;

int FUN_18065d718(void* s, u32 spins, u32 flags) { return InitializeCriticalSectionEx((CRITICAL_SECTION*)s, spins, flags); }
int FUN_18065c400(void (*fn)()) { g_at_exit = fn; return 0; }
void FUN_18065c5a8() { ::FUN_18065c5a8(); }
void FUN_18065c6d8() { ::FUN_18065c6d8(); }
bool FUN_18065c744(u32 ms) { return ::FUN_18065c744(ms); }
void* (*DAT_180670080)(const void*) = FakeGetModule;
void* (*DAT_180670078)(void*, const void*) = FakeGetProc;
void* (*DAT_180670088)(void*, int, int, void*) = FakeCreateEvent;
u32 (*DAT_180670090)(void*, u32, int) = FakeWait;
void (*DAT_1806700e0)(void*) = FakeEnter;
void (*DAT_1806700e8)(void*) = FakeLeave;
void (*DAT_1806700f0)(void*) = FakeDelete;
int (*DAT_180670100)(void*) = FakeClose;
int (*DAT_180670138)(void*) = FakeSet;
int (*DAT_180670140)(void*) = FakeReset;
u8 DAT_1806dd598[2];
u8 DAT_1806dd5b8[] = "InitializeConditionVariable";
u8 DAT_1806dd5d8[] = "SleepConditionVariableCS";
u8 DAT_1806dd5f8[] = "WakeAllConditionVariable";
int DAT_1807dc02c = (int)0x80000000;
alignas(8) u8 DAT_180e688d8[sizeof(CRITICAL_SECTION)];
alignas(8) u8 DAT_180e68900[8];
void* DAT_180e68908;
u64 DAT_180e68910, DAT_180e68918;
u32 DAT_180e68920 = 0;
}

// ---- tests -------------------------------------------------------------------------------------------------------

constexpr int kThreads = 8, kRounds = 300;

struct Variable { volatile int guard; volatile long starts; volatile int value; };
static Variable g_vars[kRounds];
static volatile long g_wrong;
static HANDLE g_go;

static unsigned __stdcall UseStatics(void*)
{
    WaitForSingleObject(g_go, INFINITE);
    for (int i = 0; i < kRounds; i++) {
        Variable& v = g_vars[i];
        // What the compiler writes around `static T x = make();`
        while (v.guard > (int)t_tls[1]) {
            FUN_18065c660(&v.guard);
            if (v.guard != -1)
                continue;
            const long start = _InterlockedIncrement(&v.starts);
            if (i % 50 == 0)
                Sleep(i % 100 ? 1 : 120);  // sometimes longer than one wait of the others
            if (i % 7 == 0 && start == 1) {
                FUN_18065c5d0((int*)&v.guard);  // the first start fails
                continue;
            }
            v.value = i + 1;
            FUN_18065c600((int*)&v.guard);
        }
        if (v.value != i + 1)
            _InterlockedIncrement(&g_wrong);
    }
    return 0;
}

static void TestStatics(bool condition_variables)
{
    g_condition_variables = condition_variables;
    g_at_exit = 0;
    g_wrong = 0;
    for (Variable& v : g_vars) { v.guard = 0; v.starts = 0; v.value = 0; }
    CHECK(FUN_18065c418() == 0, "set-up");
    CHECK((ext::DAT_180e68908 == 0) == condition_variables, "event only without condition variables");
    CHECK(g_at_exit == ext::FUN_18065c5a8, "clean-up registered");
    g_go = CreateEventW(0, TRUE, FALSE, 0);
    HANDLE threads[kThreads];
    for (HANDLE& t : threads)
        t = (HANDLE)_beginthreadex(0, 0, UseStatics, 0, 0, 0);
    SetEvent(g_go);
    CHECK(WaitForMultipleObjects(kThreads, threads, TRUE, 30000) == WAIT_OBJECT_0, "threads hang");
    if (g_failures)
        exit(1);
    for (HANDLE t : threads)
        CloseHandle(t);
    CloseHandle(g_go);
    CHECK(g_wrong == 0, "%ld uses of a variable that was not ready", g_wrong);
    for (int i = 0; i < kRounds; i++)
        CHECK(g_vars[i].starts == (i % 7 == 0 ? 2 : 1), "variable %d started %ld times", i, g_vars[i].starts);
    g_at_exit();
}

static volatile long g_inside;

static unsigned __stdcall UseLock(void*)
{
    for (int i = 0; i < 2000; i++) {
        const bool nested = FUN_18065c004();
        if (nested || _InterlockedIncrement(&g_inside) != 1)
            _InterlockedIncrement(&g_wrong);
        if (!FUN_18065c004())
            _InterlockedIncrement(&g_wrong);  // the same thread again: held already
        FUN_18065c328(true);
        _InterlockedDecrement(&g_inside);
        FUN_18065c328(false);
    }
    return 0;
}

static void TestStartLock()
{
    g_wrong = 0;
    HANDLE threads[4];
    for (HANDLE& t : threads)
        t = (HANDLE)_beginthreadex(0, 0, UseLock, 0, 0, 0);
    CHECK(WaitForMultipleObjects(4, threads, TRUE, 30000) == WAIT_OBJECT_0, "start lock hangs");
    CHECK(g_wrong == 0, "start lock: %ld errors", g_wrong);
    CHECK(ext::DAT_180e68898 == 0, "start lock is free again");
}

static void TestTables()
{
    CHECK(FUN_18065c1c0(0) && g_tables_made == 2, "two exit tables of its own");
    g_ucrt = 0;
    CHECK(FUN_18065c1c0(0), "exit tables of the process");
    g_ucrt = 1;
    for (int i = 0; i < 3; i++)
        CHECK(Decode(ext::DAT_180e688a0[i]) == (void*)~0ull && Decode(ext::DAT_180e688b8[i]) == (void*)~0ull, "mark");
    CHECK(Decode(Encode((void*)&TestTables)) == (void*)&TestTables, "code and decode");
    CHECK(FUN_180661298() == 0 && ext::g_options[0] == 4 && ext::g_options[1] == 2, "options of the C library");
}

static void TestCpu(const char* name, const Cpu& cpu, u32 level, u32 enabled, u32 favor, u64 streaming)
{
    g_cpu = cpu;
    ext::DAT_180e68ea0 = 0;
    ext::DAT_1807dc058 = 1;
    FUN_18065ccf0();
    CHECK(ext::DAT_1807dc050 == level && ext::DAT_1807dc054 == enabled && ext::DAT_180e68ea0 == favor &&
          ext::DAT_1807dc058 == streaming, "%s: level %u, enabled %#x, favor %#x", name, ext::DAT_1807dc050,
          ext::DAT_1807dc054, ext::DAT_180e68ea0);
}

static void TestProcessors()
{
    const u32 sse42 = 1u << 20, avx = 3u << 27, avx2 = 1u << 5, erms = 1u << 9;
#define INTEL(n) {n, 0x756e6547, 0x6c65746e, 0x49656e69}
#define AMD(n) {n, 0x68747541, 0x444d4163, 0x69746e65}
    TestCpu("Intel with AVX2", {INTEL(22), {0x906ea, 0, sse42 | avx, 0}, {0, avx2 | erms, 0, 0}, 7}, 5, 0x2e, 6, ~0ull);
    TestCpu("Intel, AVX not saved", {INTEL(22), {0x906ea, 0, sse42 | avx, 0}, {0, avx2, 0, 0}, 3}, 2, 6, 4, ~0ull);
    TestCpu("Intel with AVX", {INTEL(6), {0x206a7, 0, sse42 | avx, 0}, {0, avx2 | erms, 0, 0}, 7}, 3, 0xe, 4, ~0ull);
    TestCpu("Atom", {INTEL(10), {0x106c2, 0, 0, 0}, {0, 0, 0, 0}, 0}, 1, 2, 5, ~0ull);
    TestCpu("Atom with SSE4.2", {INTEL(11), {0x30673, 0, sse42, 0}, {0, erms, 0, 0}, 0}, 2, 6, 7, ~0ull);
    TestCpu("AMD with AVX2", {AMD(13), {0x870f10, 0, sse42 | avx, 0}, {0, avx2, 0, 0}, 7}, 5, 0x2e, 4, 1);
    TestCpu("older AMD", {AMD(6), {0x100f43, 0, 0, 0}, {0, 0, 0, 0}, 0}, 1, 2, 0, 1);
    TestCpu("other maker", {{13, 1, 2, 3}, {0x870f10, 0, sse42 | avx, 0}, {0, 0, 0, 0}, 7}, 3, 0xe, 0, 1);
}

int main()
{
    TestTables();
    TestProcessors();
    TestStartLock();
    TestStatics(true);
    TestStatics(false);
    printf(g_failures ? "runtime: %d FAILED\n" : "runtime: ok\n", g_failures);
    return g_failures ? 1 : 0;
}
