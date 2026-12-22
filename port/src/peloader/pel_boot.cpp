// SPDX-License-Identifier: GPL-3.0-or-later
// pel_boot.exe: starts the game with the OpenKami PE loader instead of the OS loader (roadmap L1).
//
// Maps <game>\flower_kernel.dll, <game>\main.dll and <game>\OpenKami.exe itself (never LoadLibrary): main.dll's kernel
// imports bind to the mapped kernel; every other import goes through the shim table (pass-through to Windows with
// hit counters, shims.h). Then calls OpenKami.exe's entry point, which runs its CRT startup and RealMain as usual and
// ends with exit(). OpenKami.exe's delay imports (kernel, main.dll) load on first call through its own delay-load
// helper, whose LoadLibraryExA override attaches the mapped DLL then (TLS callbacks + DllMain, kernel first), as the
// OS loader does.
// At exit (an atexit handler registered before OpenKami.exe's CRT runs, so it runs after OpenKami.exe's own atexit/static
// destructors): other threads are terminated, then main.dll and the kernel get DLL_PROCESS_DETACH, as ExitProcess
// does for OS-loaded DLLs. Logs to <game>\peloader.log; shim hit counts to <game>\peloader_shims.txt (--map-only:
// peloader_map.log and peloader_shims_map.txt, so a map check never overwrites a boot's log). Every boot also writes
// <game>\peloader_resources.txt (created vs released per SDL_GPU resource type, heap calls, waits and sleeps per
// second, spin backoffs, the hottest wait/sleep call sites) every 60 s and at exit, hang guard or watchdog time.
//
// Usage: pel_boot.exe --game <dir> [--kernel <file>] [--main <file>] [--exe <file>] [--map-only] [--seconds N]
//                     [--pass-through]
//   --map-only  map and bind all three images, report, unmap: no game code runs (static check, no window)
//   --seconds N terminate the process after N seconds (hang guard for unattended runs)
//   --pass-through  no portable shims (L2, pshim.h): every import passes through to Windows, as in L1
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#define PSAPI_VERSION 2  // K32GetProcessMemoryInfo from kernel32, no psapi.lib
#include <psapi.h>
#include <tlhelp32.h>
#pragma comment(lib, "user32.lib")  // EnumWindows (exit watchdog)

#include <cstdarg>
#include <cstdio>
#include <algorithm>
#include <cstdlib>
#include <map>
#include <string>
#include <vector>

#include "peloader.h"
#include "pshim.h"
#include "shims.h"

static FILE* g_log;
static std::wstring g_game;
static bool g_map_only;
static pel::Module* g_kernel;
static pel::Module* g_main;
static pel::Module* g_exe;
static ULONGLONG g_start_ms;  // boot start (GetTickCount64), for the per-second rates

static void logf(const char* fmt, ...) {
    va_list ap;
    for (FILE* f : {stderr, g_log}) {
        if (!f) continue;
        va_start(ap, fmt);
        vfprintf(f, fmt, ap);
        va_end(ap);
        fputc('\n', f);
        fflush(f);
    }
}

static void describe(const void* a, char* out, size_t n) {
    if (pel::Module* m = pel::find_by_address(a)) {
        snprintf(out, n, "%s+0x%llX", pel::name(m), (unsigned long long)(uintptr_t(a) - pel::base(m)));
        return;
    }
    HMODULE h = nullptr;
    char file[MAX_PATH] = "?";
    if (GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           static_cast<LPCSTR>(a), &h)) {
        GetModuleFileNameA(h, file, MAX_PATH);
        const char* s = strrchr(file, '\\');
        snprintf(out, n, "%s+0x%llX", s ? s + 1 : file, (unsigned long long)(uintptr_t(a) - uintptr_t(h)));
        return;
    }
    snprintf(out, n, "%p", a);
}

// Return addresses of a thread's stack from a context (the unwinder knows the mapped images through
// RtlAddFunctionTable); frames without .pdata are treated as leaves.
static int walk(CONTEXT c, DWORD64* out, int max) {
    int n = 0;
    while (n < max && c.Rip) {
        out[n++] = c.Rip;
        // stop at a frame outside every module (a guessed leaf frame read garbage): unwinding further would fault
        // inside the exception handler, which ends the process without a record (boot 4)
        HMODULE hm = nullptr;
        if (!pel::find_by_address(reinterpret_cast<void*>(c.Rip)) &&
            !GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                                reinterpret_cast<LPCSTR>(c.Rip), &hm))
            break;
        if (IsBadReadPtr(reinterpret_cast<void*>(c.Rsp), 8)) break;
        DWORD64 image = 0;
        PRUNTIME_FUNCTION f = RtlLookupFunctionEntry(c.Rip, &image, nullptr);
        if (f) {
            void* handler_data = nullptr;
            DWORD64 frame = 0;
            RtlVirtualUnwind(UNW_FLAG_NHANDLER, image, c.Rip, f, &c, &handler_data, &frame, nullptr);
        } else {  // leaf
            if (IsBadReadPtr(reinterpret_cast<void*>(c.Rsp), 8)) break;
            c.Rip = *reinterpret_cast<DWORD64*>(c.Rsp);
            c.Rsp += 8;
        }
    }
    return n;
}
static void log_stack(const CONTEXT& c, int max) {
    DWORD64 f[40];
    int n = walk(c, f, max < 40 ? max : 40);
    char where[300];
    for (int i = 0; i < n; i++) {
        describe(reinterpret_cast<void*>(f[i]), where, sizeof where);
        logf("  #%02d %s", i, where);
    }
}
static void log_here(const char* what) {  // the caller's stack, for the termination overrides below
    CONTEXT c;
    RtlCaptureContext(&c);
    logf("%s (thread %lu)", what, GetCurrentThreadId());
    log_stack(c, 24);
}

static volatile LONG g_exceptions;
static void exception_summary();

// Unhandled exception: code, address and the crashing thread's stack as module+RVA, then exit code 4. Stays the
// process filter: the game's SetUnhandledExceptionFilter is recorded, not installed (o_SetUnhandledExceptionFilter).
static LONG WINAPI crash_report(EXCEPTION_POINTERS* ep) {
    char where[300];
    describe(ep->ExceptionRecord->ExceptionAddress, where, sizeof where);
    logf("CRASH: code %08lX at %s (info %llX %llX), thread %lu", ep->ExceptionRecord->ExceptionCode, where,
         (unsigned long long)ep->ExceptionRecord->ExceptionInformation[0],
         (unsigned long long)ep->ExceptionRecord->ExceptionInformation[1], GetCurrentThreadId());
    log_stack(*ep->ContextRecord, 40);
    exception_summary();
    TerminateProcess(GetCurrentProcess(), 4);
    return EXCEPTION_EXECUTE_HANDLER;
}

// The type name a C++ throw carries (ThrowInfo -> first CatchableType -> TypeDescriptor), or "?".
static const char* cxx_type(const EXCEPTION_RECORD* r) {
    if (r->NumberParameters < 4) return "?";
    auto base = uintptr_t(r->ExceptionInformation[3]);
    auto* ti = reinterpret_cast<const int32_t*>(r->ExceptionInformation[2]);
    if (!ti || IsBadReadPtr(ti, 16)) return "?";
    auto* cta = reinterpret_cast<const int32_t*>(base + uint32_t(ti[3]));
    if (IsBadReadPtr(cta, 8) || cta[0] < 1) return "?";
    auto* ct = reinterpret_cast<const int32_t*>(base + uint32_t(cta[1]));
    if (IsBadReadPtr(ct, 8)) return "?";
    auto* td = reinterpret_cast<const char*>(base + uint32_t(ct[1]));
    if (IsBadReadPtr(td, 24)) return "?";
    return td + 16;
}

// First-chance exceptions (C++ throws, SEH raises, faults), roadmap risk R1. Every exception other than a C++ throw
// is logged with its stack (up to 200). C++ throws are grouped by throw site (the first frame outside KERNELBASE and
// vcruntime): each site's first throw is logged with its type and stack, the counts at exit or crash.
struct ThrowSite { DWORD64 site; LONG count; };
static ThrowSite g_sites[128];
static volatile LONG g_nsites, g_other;
static SRWLOCK g_site_lock = SRWLOCK_INIT;
static bool system_frame(DWORD64 rip) {
    HMODULE h = nullptr;
    if (pel::find_by_address(reinterpret_cast<void*>(rip))) return false;
    if (!GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            reinterpret_cast<LPCSTR>(rip), &h))
        return false;
    return h == GetModuleHandleW(L"kernelbase.dll") || h == GetModuleHandleW(L"vcruntime140.dll") ||
           h == GetModuleHandleW(L"ntdll.dll") || h == GetModuleHandleW(nullptr);
}
static void exception_summary() {
    AcquireSRWLockShared(&g_site_lock);
    logf("info: exceptions: %ld first-chance, %ld C++ throw sites, %ld others", g_exceptions, g_nsites, g_other);
    char where[300];
    for (LONG i = 0; i < g_nsites; i++) {
        describe(reinterpret_cast<void*>(g_sites[i].site), where, sizeof where);
        logf("  %6ld throws from %s", g_sites[i].count, where);
    }
    ReleaseSRWLockShared(&g_site_lock);
}
static LONG WINAPI first_chance(EXCEPTION_POINTERS* ep) {
    InterlockedIncrement(&g_exceptions);
    DWORD code = ep->ExceptionRecord->ExceptionCode;
    // debugger conventions, not errors: OutputDebugString and the thread-name exception (0x406D1388, drivers name
    // their threads with it); counted, not logged
    if (code == DBG_PRINTEXCEPTION_C || code == 0x4001000A /* DBG_PRINTEXCEPTION_WIDE_C */ || code == 0x406D1388)
        return EXCEPTION_CONTINUE_SEARCH;
    char where[300];
    if (code == 0xE06D7363) {
        DWORD64 f[16];
        int n = walk(*ep->ContextRecord, f, 16);
        DWORD64 site = 0;
        for (int i = 0; i < n && !site; i++)
            if (!system_frame(f[i])) site = f[i];
        bool first = false;
        AcquireSRWLockExclusive(&g_site_lock);
        LONG i = 0;
        while (i < g_nsites && g_sites[i].site != site) i++;
        if (i < g_nsites) g_sites[i].count++;
        else if (g_nsites < 128) g_sites[g_nsites++] = {site, 1}, first = true;
        ReleaseSRWLockExclusive(&g_site_lock);
        if (first) {
            describe(reinterpret_cast<void*>(site), where, sizeof where);
            logf("info: C++ throw site %s: %s (thread %lu; first throw from here, may be caught); stack:", where,
                 cxx_type(ep->ExceptionRecord), GetCurrentThreadId());
            log_stack(*ep->ContextRecord, 16);
        }
        return EXCEPTION_CONTINUE_SEARCH;
    }
    if (InterlockedIncrement(&g_other) <= 200) {
        describe(ep->ExceptionRecord->ExceptionAddress, where, sizeof where);
        logf("first-chance exception %08lX at %s (info %llX %llX), thread %lu", code, where,
             (unsigned long long)ep->ExceptionRecord->ExceptionInformation[0],
             (unsigned long long)ep->ExceptionRecord->ExceptionInformation[1], GetCurrentThreadId());
        log_stack(*ep->ContextRecord, 16);
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

// Termination paths that bypass every exception handler (abort/terminate end in __fastfail): each logs who called
// it, then does what the real function does.
template <class F> static F real_fn(const wchar_t* dll, const char* name) {
    return reinterpret_cast<F>(GetProcAddress(LoadLibraryW(dll), name));
}
static LPTOP_LEVEL_EXCEPTION_FILTER g_game_filter;
static LPTOP_LEVEL_EXCEPTION_FILTER WINAPI o_SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER f) {
    LPTOP_LEVEL_EXCEPTION_FILTER prev = g_game_filter;
    g_game_filter = f;  // recorded only: crash_report stays the filter so a crash is always logged
    return prev;
}
static void __cdecl o_abort() {
    log_here("abort() called");
    exception_summary();
    real_fn<void(__cdecl*)()>(L"ucrtbase.dll", "abort")();
}
static void __cdecl o_terminate() {
    log_here("terminate() called");
    exception_summary();
    real_fn<void(__cdecl*)()>(L"ucrtbase.dll", "terminate")();
}
static void __cdecl o_std_terminate() {
    log_here("__std_terminate() called");
    exception_summary();
    real_fn<void(__cdecl*)()>(L"vcruntime140.dll", "__std_terminate")();
}
static void __cdecl o_invalid_parameter_noinfo_noreturn() {
    log_here("_invalid_parameter_noinfo_noreturn() called");
    real_fn<void(__cdecl*)()>(L"ucrtbase.dll", "_invalid_parameter_noinfo_noreturn")();
}
static void __cdecl o__exit(int code) {
    logf("_exit(%d) called", code);
    log_here("_exit caller");
    real_fn<void(__cdecl*)(int)>(L"ucrtbase.dll", "_exit")(code);
}
static BOOL WINAPI o_TerminateProcess(HANDLE h, UINT code) {
    if (h == GetCurrentProcess() || GetProcessId(h) == GetCurrentProcessId()) {
        logf("TerminateProcess(self, %u) called", code);
        log_here("TerminateProcess caller");
        exception_summary();
    }
    return TerminateProcess(h, code);
}
static void install_diagnostic_overrides() {
    using pel::shim::add_override;
    add_override("kernel32", "SetUnhandledExceptionFilter", reinterpret_cast<void*>(&o_SetUnhandledExceptionFilter));
    add_override("kernel32", "TerminateProcess", reinterpret_cast<void*>(&o_TerminateProcess));
    for (const char* crt : {"api-ms-win-crt-runtime-l1-1-0", "ucrtbase"}) {
        add_override(crt, "abort", reinterpret_cast<void*>(&o_abort));
        add_override(crt, "terminate", reinterpret_cast<void*>(&o_terminate));
        add_override(crt, "_invalid_parameter_noinfo_noreturn", reinterpret_cast<void*>(&o_invalid_parameter_noinfo_noreturn));
        add_override(crt, "_exit", reinterpret_cast<void*>(&o__exit));
    }
    add_override("vcruntime140", "__std_terminate", reinterpret_cast<void*>(&o_std_terminate));
}

static void write_resource_report(const char* when);
static void write_shim_report(const char* when) {
    static SRWLOCK lock = SRWLOCK_INIT;  // the watchdog's periodic write may meet the exit's
    AcquireSRWLockExclusive(&lock);
    if (!g_map_only) write_resource_report(when);
    std::wstring p = g_game + (g_map_only ? L"\\peloader_shims_map.txt" : L"\\peloader_shims.txt");
    if (FILE* f = _wfopen(p.c_str(), L"w")) {
        pel::shim::Stats s = pel::shim::stats();
        fprintf(f, "# %s: kernel binds %u, portable %u, override %u, pass %u, data %u, trap %u; first-chance "
                   "exceptions %ld\n", when, s.kernel, s.portable, s.overridden, s.passthrough, s.data, s.trapped,
                g_exceptions);
        fprintf(f, "# calls  kind     import\n");
        pel::shim::report(f, false);
        fclose(f);
    }
    ReleaseSRWLockExclusive(&lock);
}

static SIZE_T private_bytes();
// peloader_resources.txt: leaks and spinning at a glance after any play-test (2026-12-04: 146k SDL samplers and 57k
// transfer buffers created and released, 10 million Sleep calls a second). Counts are calls through the shims, summed
// over the import DLL names, so only the game's images (OpenKami.exe, main.dll, the kernel with gpu11) count.
static void write_resource_report(const char* when) {
    std::map<std::string, uint64_t> h;
    pel::shim::each([](void* u, const char*, const char* name, uint64_t n) {
        (*static_cast<std::map<std::string, uint64_t>*>(u))[name] += n;
    }, &h);
    auto get = [&](const char* n) { auto it = h.find(n); return it == h.end() ? 0ull : (unsigned long long)it->second; };
    auto sum = [&](std::initializer_list<const char*> names) {
        unsigned long long t = 0;
        for (const char* n : names) t += get(n);
        return t;
    };
    const double secs = std::max(1.0, double(GetTickCount64() - g_start_ms) / 1000.0);
    FILE* f = _wfopen((g_game + L"\\peloader_resources.txt").c_str(), L"w");
    if (!f) return;
    fprintf(f, "# %s after %.0f s, %llu MB private\n", when, secs, (unsigned long long)(private_bytes() >> 20));
    auto row = [&](const char* what, unsigned long long made, unsigned long long gone) {
        fprintf(f, "%-34s %12llu %12llu %12lld%s\n", what, made, gone, (long long)(made - gone),
                made > gone + 1000 ? "   <- grows" : "");
    };
    fprintf(f, "\n## SDL_GPU resources            created     released         live\n");
    for (const auto& e : h) {
        const std::string& n = e.first;
        if (n.compare(0, 13, "SDL_CreateGPU") || n == "SDL_CreateGPUDevice") continue;
        row(n.c_str() + 13, e.second, get(("SDL_ReleaseGPU" + n.substr(13)).c_str()));
    }
    row("CommandBuffer (acquire/submit)", get("SDL_AcquireGPUCommandBuffer"),
        sum({"SDL_SubmitGPUCommandBuffer", "SDL_SubmitGPUCommandBufferAndAcquireFence", "SDL_CancelGPUCommandBuffer"}));
    row("Fence", get("SDL_SubmitGPUCommandBufferAndAcquireFence"), get("SDL_ReleaseGPUFence"));
    row("TransferBuffer maps", get("SDL_MapGPUTransferBuffer"), get("SDL_UnmapGPUTransferBuffer"));
    fprintf(f, "\n## heap (calls)                    allocs        frees  difference\n");
    row("malloc/calloc/aligned", sum({"malloc", "calloc", "_aligned_malloc", "_aligned_offset_malloc"}),
        sum({"free", "_aligned_free"}));
    row("operator new/delete", sum({"??2@YAPEAX_K@Z", "??_U@YAPEAX_K@Z", "??2@YAPEAX_KAEBUnothrow_t@std@@@Z"}),
        sum({"??3@YAXPEAX@Z", "??3@YAXPEAX_K@Z", "??_V@YAXPEAX@Z", "??_V@YAXPEAX_K@Z"}));
    row("HeapAlloc/HeapFree", get("HeapAlloc"), get("HeapFree"));
    row("VirtualAlloc/VirtualFree", get("VirtualAlloc"), get("VirtualFree"));
    fprintf(f, "realloc calls %llu\n", get("realloc"));
    fprintf(f, "\n## waits and sleeps                  calls      per second\n");
    for (const char* n : {"Sleep", "SwitchToThread", "WaitForSingleObject", "WaitForSingleObjectEx",
                          "WaitForMultipleObjects", "ReleaseSemaphore", "SetEvent", "QueryPerformanceCounter",
                          "EnterCriticalSection", "SleepConditionVariableCS", "SleepConditionVariableSRW"})
        fprintf(f, "%-34s %12llu %12.0f\n", n, get(n), double(get(n)) / secs);
    pel::pshim::SpinStats sp = pel::pshim::spin_stats();
    fprintf(f, "spin backoffs (%u us each)          %12llu %12.0f   (%.1f s asleep instead of spinning)\n",
            pel::pshim::kSpinBackoffUs, (unsigned long long)sp.backoffs, double(sp.backoffs) / secs,
            double(sp.backoff_us) / 1e6);
    std::vector<pel::pshim::Site> sites(4096);
    sites.resize(pel::pshim::hot_sites(sites.data(), sites.size()));
    auto total = [](const pel::pshim::Site& x) {
        uint64_t t = 0;
        for (uint64_t n : x.n) t += n;
        return t;
    };
    std::sort(sites.begin(), sites.end(), [&](const pel::pshim::Site& a, const pel::pshim::Site& b) {
        return total(a) > total(b);
    });
    fprintf(f, "\n## hottest call sites (sampled 1 in %u, per second; VA at the images' 0x180000000 base)\n",
            pel::pshim::kSiteSample);
    fprintf(f, "%-36s %-14s", "return address", "VA");
    for (const char* k : pel::pshim::kSiteKindName) fprintf(f, " %11s", k);
    fputc('\n', f);
    for (size_t i = 0; i < sites.size() && i < 40; i++) {
        char where[160];
        describe(reinterpret_cast<const void*>(sites[i].ra), where, sizeof where);
        pel::Module* m = pel::find_by_address(reinterpret_cast<const void*>(sites[i].ra));
        char va[24] = "-";
        if (m) snprintf(va, sizeof va, "0x%llX", 0x180000000ull + (sites[i].ra - pel::base(m)));
        fprintf(f, "%-36s %-14s", where, m == g_exe ? "-" : va);
        for (uint64_t n : sites[i].n) fprintf(f, " %11.0f", double(n) / secs);
        fputc('\n', f);
    }
    fclose(f);
}

using NtTerminateProcessFn = LONG(NTAPI*)(HANDLE, LONG);

// Runs inside exit(), after OpenKami.exe's own atexit entries. Mirrors ExitProcess for the mapped DLLs.
static void on_exit() {
    exception_summary();
    logf("exit: terminating other threads, detaching main.dll and the kernel");
    write_shim_report("exit");
    auto nt_terminate = reinterpret_cast<NtTerminateProcessFn>(
        GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "NtTerminateProcess"));
    HANDLE heap = GetProcessHeap();
    HeapLock(heap);  // no killed thread may hold the heap lock (RtlExitUserProcess does the same)
    if (nt_terminate) nt_terminate(nullptr, 0);  // null handle: every thread of the process except this one
    HeapUnlock(heap);
    if (g_main) pel::process_exit(g_main);
    if (g_kernel) pel::process_exit(g_kernel);
    logf("exit: done");
    if (g_log) fclose(g_log), g_log = nullptr;
}

static DWORD WINAPI hang_guard(LPVOID p) {
    DWORD s = DWORD(uintptr_t(p));
    Sleep(s * 1000);
    logf("hang guard: %lu s elapsed, terminating", s);
    exception_summary();
    write_shim_report("hang guard");
    TerminateProcess(GetCurrentProcess(), 5);
    return 0;
}

// Exit watchdog (play-test 2026-12-03: after the game window was closed the process never reached exit(), kept
// running and grew to all of the PC's memory). Always on in a boot: once the game has shown a window, a process with
// no visible window left for kGoneSeconds, or one whose private memory passes kMemLimit, logs every thread's stack
// (three samples, to show a loop) and terminates (exit code 6: window gone, 7: memory).
static const DWORD kGoneSeconds = 15;
static const SIZE_T kMemLimit = SIZE_T(12) << 30;

// Only the game's own window counts (OpenKami.exe's class FLOWER-WCN-..., src/exe/main.cpp; or an SDL window). The first
// version took any visible window of the process and never fired after Alt-F4 (play-test 2026-12-04): pel_boot.exe is
// a console program, runtest.ps1 starts it with a console window of its own, and GetWindowThreadProcessId reports a
// console window as belonging to the process attached to it, so the console kept "a window" visible to the end.
static BOOL CALLBACK has_visible_window(HWND h, LPARAM p) {
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid != GetCurrentProcessId() || h == GetConsoleWindow() || !IsWindowVisible(h)) return TRUE;
    wchar_t cls[64] = {};
    GetClassNameW(h, cls, 64);  // no message is sent: safe while the window's thread is stuck
    if (wcsncmp(cls, L"FLOWER-WCN-", 11) && wcscmp(cls, L"SDL_app")) return TRUE;  // console, IME, helper windows
    return *reinterpret_cast<bool*>(p) = true, FALSE;
}
static SIZE_T private_bytes() {
    PROCESS_MEMORY_COUNTERS_EX m = {};
    m.cb = sizeof m;
    return K32GetProcessMemoryInfo(GetCurrentProcess(), reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&m), sizeof m)
               ? m.PrivateUsage : 0;
}
static void log_all_threads(int sample) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (snap == INVALID_HANDLE_VALUE) return;
    THREADENTRY32 te = {};
    te.dwSize = sizeof te;
    for (BOOL ok = Thread32First(snap, &te); ok; ok = Thread32Next(snap, &te)) {
        if (te.th32OwnerProcessID != GetCurrentProcessId() || te.th32ThreadID == GetCurrentThreadId()) continue;
        HANDLE t = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, te.th32ThreadID);
        if (!t) continue;
        CONTEXT c = {};
        c.ContextFlags = CONTEXT_FULL;
        bool got = SuspendThread(t) != DWORD(-1) && GetThreadContext(t, &c);
        ResumeThread(t);  // walk after resuming: the walker may take locks the stopped thread holds
        CloseHandle(t);
        if (!got) continue;
        logf("watchdog sample %d: thread %lu", sample, te.th32ThreadID);
        log_stack(c, 16);
    }
    CloseHandle(snap);
}
// Memory dump for the runaway-memory hang (play-test 2026-12-03: F1 spam in a cutscene, frames stopped, private memory
// ran to the 12 GB limit). Once private memory passes the dump threshold (default 6 GB, OPENKAMI_DUMP_MB overrides,
// 0 = off) the watchdog writes <game>\hang_<pid>.dmp with all private read/write memory (main.dll is mapped by this
// loader, so its code and globals are in it) and keeps watching. dbghelp is loaded on demand.
typedef BOOL(WINAPI* MiniDumpWriteDumpFn)(HANDLE, DWORD, HANDLE, int, void*, void*, void*);
static SIZE_T dump_limit() {
    const char* e = getenv("OPENKAMI_DUMP_MB");
    return e && *e ? SIZE_T(strtoull(e, nullptr, 10)) << 20 : SIZE_T(6) << 30;
}
static void write_dump(SIZE_T mem) {
    HMODULE dbghelp = LoadLibraryW(L"dbghelp.dll");
    auto write = dbghelp ? reinterpret_cast<MiniDumpWriteDumpFn>(GetProcAddress(dbghelp, "MiniDumpWriteDump")) : nullptr;
    std::wstring path = g_game + L"\\hang_" + std::to_wstring(GetCurrentProcessId()) + L".dmp";
    HANDLE f = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (!write || f == INVALID_HANDLE_VALUE) {
        logf("watchdog dump: cannot write (dbghelp %p, file %s)", (void*)write, f == INVALID_HANDLE_VALUE ? "failed" : "ok");
        if (f != INVALID_HANDLE_VALUE) CloseHandle(f);
        return;
    }
    // MiniDumpWithDataSegs | WithHandleData | WithUnloadedModules | WithPrivateReadWriteMemory | WithFullMemoryInfo
    // | WithThreadInfo
    const int type = 0x1 | 0x4 | 0x20 | 0x200 | 0x800 | 0x1000;
    logf("watchdog dump: %llu MB private, writing hang_%lu.dmp", (unsigned long long)(mem >> 20), GetCurrentProcessId());
    BOOL ok = write(GetCurrentProcess(), GetCurrentProcessId(), f, type, nullptr, nullptr, nullptr);
    LARGE_INTEGER size = {};
    GetFileSizeEx(f, &size);
    CloseHandle(f);
    logf("watchdog dump: %s (%llu MB)", ok ? "written" : "failed", (unsigned long long)(size.QuadPart >> 20));
}

static DWORD WINAPI exit_watchdog(LPVOID) {
    bool seen = false, dumped = false;
    DWORD gone = 0, tick = 0;
    SIZE_T logged = 0;
    const SIZE_T dump_at = dump_limit();
    for (;;) {
        Sleep(1000);
        bool visible = false;
        EnumWindows(has_visible_window, reinterpret_cast<LPARAM>(&visible));
        if (visible && !seen) logf("watchdog: game window shown at %lu s", tick + 1);
        if (seen && !visible && gone == 0) logf("watchdog: game window gone at %lu s", tick + 1);
        seen |= visible;
        gone = seen && !visible ? gone + 1 : 0;
        SIZE_T mem = private_bytes();
        if ((tick + 1) % 60 == 0) write_shim_report("periodic");  // a report even when the process is killed
        if (++tick % 30 == 0 && (mem > logged + (SIZE_T(512) << 20) || mem + (SIZE_T(512) << 20) < logged)) {
            logf("watchdog: %llu MB private at %lu s", (unsigned long long)(mem >> 20), tick);  // when growth began
            logged = mem;
        }
        if (dump_at && !dumped && mem > dump_at) {
            dumped = true;
            logf("watchdog: private memory passed the dump threshold, thread stacks follow");
            for (int i = 1; i <= 3; i++) log_all_threads(i), Sleep(200);
            write_dump(mem);
        }
        const char* why = mem > kMemLimit ? "private memory over the limit" : gone >= kGoneSeconds ? "no window" : nullptr;
        if (!why) continue;
        logf("exit watchdog: %s (%lu s without a window, %llu MB private), thread stacks follow", why, gone,
             (unsigned long long)(mem >> 20));
        for (int i = 1; i <= 3; i++) log_all_threads(i), Sleep(200);
        exception_summary();
        write_shim_report("exit watchdog");
        logf("exit watchdog: terminating");
        TerminateProcess(GetCurrentProcess(), mem > kMemLimit ? 7 : 6);
    }
}

// DllMain order as under the OS loader (2026-11-17): OpenKami.exe delay-loads the kernel and main.dll, so they attach on
// their first load (OpenKami.exe's __delayLoadHelper2 -> LoadLibraryExA override -> this hook), after OpenKami.exe's CRT
// and platform init; main.dll imports the kernel, so the kernel attaches first. Attaching both before OpenKami.exe's entry
// crashed the original kernel's static initialisers (a platform controller interface read before its init).
static CRITICAL_SECTION g_attach_lock;  // the loader lock: recursive, as DllMain may load libraries
static bool attach_once(pel::Module* m) {
    static bool done_kernel, done_main, ok_kernel = true, ok_main = true;
    EnterCriticalSection(&g_attach_lock);
    if (m == g_main && !done_kernel) attach_once(g_kernel);
    bool* done = m == g_kernel ? &done_kernel : m == g_main ? &done_main : nullptr;
    bool* ok = m == g_kernel ? &ok_kernel : &ok_main;
    if (done && !*done) {
        *done = true;  // set first: a DllMain that loads its own DLL gets the handle, as from the OS loader
        logf("attaching %s (first load)", pel::name(m));
        *ok = (m != g_main || ok_kernel) && pel::attach(m);
        logf(*ok ? "attached %s" : "%s DllMain failed", pel::name(m));
    }
    bool r = done ? *ok : true;
    LeaveCriticalSection(&g_attach_lock);
    return r;
}

static pel::Module* map_one(const std::wstring& file, const char* name, const pel::LoadOptions& opt) {
    std::string err;
    pel::Module* m = pel::map(file.c_str(), name, opt, &err);
    if (!m) logf("map %s FAILED: %s", name, err.c_str());
    else logf("mapped %s at %p (%s, %zu bytes, TLS index %d)", name, reinterpret_cast<void*>(pel::base(m)),
              pel::relocated(m) ? "relocated" : "preferred base", pel::image_size(m), int(pel::tls_index(m)));
    return m;
}

int wmain(int argc, wchar_t** argv) {
    std::wstring kernel = L"flower_kernel.dll", main_dll = L"main.dll", exe;  // exe: --exe, else found below
    bool map_only = false, portable = true;
    int seconds = 0;
    for (int i = 1; i < argc; i++) {
        std::wstring a = argv[i];
        if (a == L"--game" && i + 1 < argc) g_game = argv[++i];
        else if (a == L"--kernel" && i + 1 < argc) kernel = argv[++i];
        else if (a == L"--main" && i + 1 < argc) main_dll = argv[++i];
        else if (a == L"--exe" && i + 1 < argc) exe = argv[++i];
        else if (a == L"--map-only") map_only = true;
        else if (a == L"--pass-through") portable = false;
        else if (a == L"--seconds" && i + 1 < argc) seconds = _wtoi(argv[++i]);
        else return fwprintf(stderr, L"unknown argument %s\n", argv[i]), 2;
    }
    if (g_game.empty()) return fwprintf(stderr, L"usage: pel_boot.exe --game <dir> [--map-only] [--seconds N]\n"), 2;
    wchar_t full[MAX_PATH];
    GetFullPathNameW(g_game.c_str(), MAX_PATH, full, nullptr);
    g_game = full;
    auto in_game = [](const std::wstring& f) { return f.find(L'\\') != std::wstring::npos ? f : g_game + L"\\" + f; };
    // Ours is OpenKami.exe; a run of the original game has its okami.exe.
    if (exe.empty()) exe = GetFileAttributesW(in_game(L"OpenKami.exe").c_str()) != INVALID_FILE_ATTRIBUTES ? L"OpenKami.exe" : L"okami.exe";
    g_map_only = map_only;
    g_start_ms = GetTickCount64();
    g_log = _wfopen((g_game + (map_only ? L"\\peloader_map.log" : L"\\peloader.log")).c_str(), L"w");
    SetUnhandledExceptionFilter(crash_report);
    AddVectoredExceptionHandler(1, first_chance);
    if (seconds > 0) CloseHandle(CreateThread(nullptr, 0, hang_guard, reinterpret_cast<LPVOID>(uintptr_t(seconds)), 0, nullptr));
    // The game folder: DLL search (SDL3.dll) and the working directory, as when OpenKami.exe starts there.
    SetDllDirectoryW(g_game.c_str());
    SetCurrentDirectoryW(g_game.c_str());

    pel::shim::install_default_overrides();
    install_diagnostic_overrides();
    if (portable) {  // L2: the portable shims (pshim.h) replace pass-through, group by group
        for (auto group : {pel::pshim::crt_entries, pel::pshim::sync_entries, pel::pshim::file_entries,
                           pel::pshim::sys_entries, pel::pshim::stdio_entries,
                           pel::pshim::rt_entries}) {
            size_t n = 0;
            const pel::pshim::Entry* e = group(&n);
            for (size_t i = 0; i < n; i++) pel::shim::add_portable(e[i].dll, e[i].name, e[i].fn);
        }
    }
    pel::LoadOptions opt;
    opt.resolve = pel::shim::resolve;
    opt.handle = pel::shim::module_handle;
    g_kernel = map_one(in_game(kernel), "flower_kernel.dll", opt);
    g_main = g_kernel ? map_one(in_game(main_dll), "main.dll", opt) : nullptr;
    opt.lazy_delay_imports = true;  // OpenKami.exe's delay imports (kernel, main.dll) load on first call, as under Windows
    g_exe = g_main ? map_one(in_game(exe), "OpenKami.exe", opt) : nullptr;
    if (!g_exe) return logf("boot aborted"), 2;
    pel::shim::set_main_image(g_exe);
    pel::shim::Stats s = pel::shim::stats();
    logf("bound: kernel binds %u, portable %u, override %u, pass-through %u, data %u, trap %u", s.kernel, s.portable,
         s.overridden, s.passthrough, s.data, s.trapped);

    if (map_only) {
        write_shim_report("map-only");
        pel::unload(g_exe);
        pel::unload(g_main);
        pel::unload(g_kernel);
        logf("map-only: OK (no code of the images ran)");
        return s.trapped ? 3 : 0;
    }

    atexit(on_exit);
    CloseHandle(CreateThread(nullptr, 0, exit_watchdog, nullptr, 0, nullptr));
    InitializeCriticalSection(&g_attach_lock);
    pel::shim::set_load_hook(attach_once);  // the kernel and main.dll attach on their first load
    logf("starting OpenKami.exe");
    reinterpret_cast<int (*)()>(pel::entry_point(g_exe))();  // CRT startup + RealMain; ends in exit()
    logf("OpenKami.exe entry returned");
    return 0;
}
