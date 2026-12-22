// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11 on Windows: the foreign-window procedure in front of SDL's (see gpu11_internal.h). A separate file because
// <windows.h> and gpu11.h both define the COM/D3D basics.
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <psapi.h>
#include <tlhelp32.h>

#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#endif

#include "gpu11_stats.h"

namespace gpu11 {
namespace detail {

#ifdef _WIN32

namespace {

const wchar_t kAppProc[] = L"gpu11.appWndProc";
const wchar_t kSdlProc[] = L"gpu11.sdlWndProc";

// Exit watchdog: a safety net, not the fix (play-test 2026-12-04: after Alt-F4, and after the menu's quit, the
// process stayed; the cause was event-script tasks never resumed during flower_shutdown, FUN_180456600). Armed when
// the game window gets WM_CLOSE/WM_DESTROY; fires 15 s later if the process still runs, or once the window has not
// answered messages for 20 s (a menu quit that stalls before the window goes). It writes exit_hang.txt in the log
// folder (logPath) (every thread's RIP and the stack words that point into a loaded module, as module+offset; addresses
// only) and ends the process with exit code 6. OPENKAMI_EXIT_WATCHDOG=0 turns it off; a debugger disables it.
HWND g_gameWindow = nullptr;
volatile LONG64 g_quitTick = 0;

void describeAddress(DWORD64 a, char* out, size_t n)
{
    HMODULE m = nullptr;
    wchar_t file[MAX_PATH] = L"?";
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            (LPCWSTR)a, &m) || m == nullptr) {
        snprintf(out, n, "0x%llX", (unsigned long long)a);
        return;
    }
    GetModuleFileNameW(m, file, MAX_PATH);
    const wchar_t* base = wcsrchr(file, L'\\');
    snprintf(out, n, "%ls+0x%llX", base ? base + 1 : file, (unsigned long long)(a - (DWORD64)m));
}

bool inCode(DWORD64 a)
{
    MEMORY_BASIC_INFORMATION mi;
    if (a < 0x10000 || VirtualQuery((LPCVOID)a, &mi, sizeof mi) == 0 || mi.Type != MEM_IMAGE)
        return false;
    return (mi.Protect & (PAGE_EXECUTE | PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY)) != 0;
}

// A thread's state as captured while it was suspended: RIP and the stack words that point into executable image
// pages (candidate return addresses). Nothing is described while a thread is stopped: naming a module takes the
// loader lock and printing takes the heap and CRT locks, which the stopped thread may hold (the first version did
// both and never wrote its report).
struct Captured {
    DWORD id;
    DWORD64 rip;
    int n;
    DWORD64 ret[32];
};

bool capture(DWORD id, Captured* out)
{
    HANDLE t = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT, FALSE, id);
    if (t == nullptr)
        return false;
    CONTEXT c = {};
    c.ContextFlags = CONTEXT_FULL;
    bool got = SuspendThread(t) != (DWORD)-1 && GetThreadContext(t, &c) != FALSE;
    if (got) {
        out->id = id;
        out->rip = c.Rip;
        out->n = 0;
        const DWORD64* sp = (const DWORD64*)c.Rsp;
        for (int i = 0; i < 4096 && out->n < 32; i++) {
            MEMORY_BASIC_INFORMATION mi;   // VirtualQuery takes no user-mode lock
            if (VirtualQuery(sp + i, &mi, sizeof mi) == 0 || mi.State != MEM_COMMIT)
                break;
            if (inCode(sp[i]))
                out->ret[out->n++] = sp[i];
        }
    }
    ResumeThread(t);
    CloseHandle(t);
    return got;
}

void writeThreadReport(const char* why)
{
    static Captured threads[256];   // static: no allocation between suspend and resume
    int count = 0;
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    THREADENTRY32 te = {};
    te.dwSize = sizeof te;
    for (BOOL ok = snap != INVALID_HANDLE_VALUE && Thread32First(snap, &te); ok && count < 256;
         ok = Thread32Next(snap, &te))
        if (te.th32OwnerProcessID == GetCurrentProcessId() && te.th32ThreadID != GetCurrentThreadId() &&
            capture(te.th32ThreadID, &threads[count]))
            count++;
    if (snap != INVALID_HANDLE_VALUE)
        CloseHandle(snap);
    wchar_t path[MAX_PATH];
    logPath(L"exit_hang.txt", path, MAX_PATH);
    FILE* f = _wfopen(path, L"w");
    if (f == nullptr)
        return;
    fprintf(f, "exit watchdog: %s\n", why);
    char where[300];
    for (int i = 0; i < count; i++) {
        describeAddress(threads[i].rip, where, sizeof where);
        fprintf(f, "\nthread %lu  rip %s\n", threads[i].id, where);
        for (int j = 0; j < threads[i].n; j++) {
            describeAddress(threads[i].ret[j], where, sizeof where);
            fprintf(f, "    %s\n", where);
        }
    }
    fclose(f);
}

DWORD WINAPI exitWatchdog(LPVOID)
{
    int hung = 0;
    bool seen = false;
    for (;;) {
        Sleep(1000);
        if (IsDebuggerPresent())
            continue;
        const bool window = IsWindow(g_gameWindow) != FALSE;
        seen |= window;
        if (seen && !window)   // destroyed without WM_CLOSE/WM_DESTROY passing frontProc (a registered window)
            InterlockedCompareExchange64(&g_quitTick, (LONG64)GetTickCount64(), 0);
        const LONG64 quit = g_quitTick;
        hung = window && IsHungAppWindow(g_gameWindow) ? hung + 1 : 0;
        const char* why = quit != 0 && (LONG64)GetTickCount64() - quit > 15000
                              ? "the process still runs 15 s after the game window was closed"
                          : hung >= 20 ? "the game window has not answered messages for 20 s"
                                       : nullptr;
        if (why == nullptr)
            continue;
        writeThreadReport(why);
        TerminateProcess(GetCurrentProcess(), 6);
    }
}

} // namespace

// ---- resource report (gpu11_internal.h) --------------------------------------------------------------------------
// The SDL_GPU counts come from gpu11.cpp. Heap and wait calls are counted by pointing the import-table slots of the
// game's images (OpenKami.exe, main.dll, flower_kernel.dll) at counting wrappers, once main.dll is loaded (the first
// presented window). A slot is only changed when it holds the same function the first image resolved, and the
// original is stored before the slot is written. OPENKAMI_RESOURCE_REPORT=0 turns the import counting off.
namespace {

struct alignas(64) Count {
    std::atomic<unsigned long long> n{0};
};
enum Hook {
    hMalloc, hCalloc, hRealloc, hFree, hAlignedMalloc, hAlignedFree, hHeapAlloc, hHeapFree, hVirtualAlloc, hVirtualFree,
    hSleep, hSwitchToThread, hWaitOne, hWaitOneEx, hWaitMany, hSetEvent, hReleaseSemaphore, hEnterCS, hSleepCvCS,
    hSleepCvSRW, hQpc, kHooks
};
Count g_hook[kHooks];
void* g_real[kHooks];
inline void hit(Hook h)
{
    g_hook[h].n.fetch_add(1, std::memory_order_relaxed);
}
template <class F>
F real(Hook h)
{
    return (F)g_real[h];
}

void* __cdecl wMalloc(size_t n) { hit(hMalloc); return real<void*(__cdecl*)(size_t)>(hMalloc)(n); }
void* __cdecl wCalloc(size_t a, size_t b) { hit(hCalloc); return real<void*(__cdecl*)(size_t, size_t)>(hCalloc)(a, b); }
void* __cdecl wRealloc(void* p, size_t n) { hit(hRealloc); return real<void*(__cdecl*)(void*, size_t)>(hRealloc)(p, n); }
void __cdecl wFree(void* p) { hit(hFree); real<void(__cdecl*)(void*)>(hFree)(p); }
void* __cdecl wAlignedMalloc(size_t n, size_t a) { hit(hAlignedMalloc); return real<void*(__cdecl*)(size_t, size_t)>(hAlignedMalloc)(n, a); }
void __cdecl wAlignedFree(void* p) { hit(hAlignedFree); real<void(__cdecl*)(void*)>(hAlignedFree)(p); }
LPVOID WINAPI wHeapAlloc(HANDLE h, DWORD f, SIZE_T n) { hit(hHeapAlloc); return real<decltype(&HeapAlloc)>(hHeapAlloc)(h, f, n); }
BOOL WINAPI wHeapFree(HANDLE h, DWORD f, LPVOID p) { hit(hHeapFree); return real<decltype(&HeapFree)>(hHeapFree)(h, f, p); }
LPVOID WINAPI wVirtualAlloc(LPVOID a, SIZE_T n, DWORD t, DWORD p) { hit(hVirtualAlloc); return real<decltype(&VirtualAlloc)>(hVirtualAlloc)(a, n, t, p); }
BOOL WINAPI wVirtualFree(LPVOID a, SIZE_T n, DWORD t) { hit(hVirtualFree); return real<decltype(&VirtualFree)>(hVirtualFree)(a, n, t); }
void WINAPI wSleep(DWORD ms) { hit(hSleep); real<decltype(&Sleep)>(hSleep)(ms); }
BOOL WINAPI wSwitchToThread() { hit(hSwitchToThread); return real<decltype(&SwitchToThread)>(hSwitchToThread)(); }
DWORD WINAPI wWaitOne(HANDLE h, DWORD ms) { hit(hWaitOne); return real<decltype(&WaitForSingleObject)>(hWaitOne)(h, ms); }
DWORD WINAPI wWaitOneEx(HANDLE h, DWORD ms, BOOL a) { hit(hWaitOneEx); return real<decltype(&WaitForSingleObjectEx)>(hWaitOneEx)(h, ms, a); }
DWORD WINAPI wWaitMany(DWORD n, const HANDLE* h, BOOL all, DWORD ms) { hit(hWaitMany); return real<decltype(&WaitForMultipleObjects)>(hWaitMany)(n, h, all, ms); }
BOOL WINAPI wSetEvent(HANDLE h) { hit(hSetEvent); return real<decltype(&SetEvent)>(hSetEvent)(h); }
BOOL WINAPI wReleaseSemaphore(HANDLE h, LONG n, LPLONG prev) { hit(hReleaseSemaphore); return real<decltype(&ReleaseSemaphore)>(hReleaseSemaphore)(h, n, prev); }
void WINAPI wEnterCS(LPCRITICAL_SECTION c) { hit(hEnterCS); real<decltype(&EnterCriticalSection)>(hEnterCS)(c); }
BOOL WINAPI wSleepCvCS(PCONDITION_VARIABLE v, PCRITICAL_SECTION c, DWORD ms) { hit(hSleepCvCS); return real<decltype(&SleepConditionVariableCS)>(hSleepCvCS)(v, c, ms); }
BOOL WINAPI wSleepCvSRW(PCONDITION_VARIABLE v, PSRWLOCK l, DWORD ms, ULONG f) { hit(hSleepCvSRW); return real<decltype(&SleepConditionVariableSRW)>(hSleepCvSRW)(v, l, ms, f); }
BOOL WINAPI wQpc(LARGE_INTEGER* c) { hit(hQpc); return real<decltype(&QueryPerformanceCounter)>(hQpc)(c); }

struct HookDef {
    const char* name;
    void* wrapper;
};
const HookDef kHookDefs[kHooks] = {
    {"malloc", (void*)wMalloc}, {"calloc", (void*)wCalloc}, {"realloc", (void*)wRealloc}, {"free", (void*)wFree},
    {"_aligned_malloc", (void*)wAlignedMalloc}, {"_aligned_free", (void*)wAlignedFree},
    {"HeapAlloc", (void*)wHeapAlloc}, {"HeapFree", (void*)wHeapFree}, {"VirtualAlloc", (void*)wVirtualAlloc},
    {"VirtualFree", (void*)wVirtualFree}, {"Sleep", (void*)wSleep}, {"SwitchToThread", (void*)wSwitchToThread},
    {"WaitForSingleObject", (void*)wWaitOne}, {"WaitForSingleObjectEx", (void*)wWaitOneEx},
    {"WaitForMultipleObjects", (void*)wWaitMany}, {"SetEvent", (void*)wSetEvent},
    {"ReleaseSemaphore", (void*)wReleaseSemaphore}, {"EnterCriticalSection", (void*)wEnterCS},
    {"SleepConditionVariableCS", (void*)wSleepCvCS}, {"SleepConditionVariableSRW", (void*)wSleepCvSRW},
    {"QueryPerformanceCounter", (void*)wQpc},
};

void hookImports(HMODULE m)
{
    if (m == nullptr)
        return;
    unsigned char* base = (unsigned char*)m;
    const IMAGE_NT_HEADERS64* nt = (const IMAGE_NT_HEADERS64*)(base + ((const IMAGE_DOS_HEADER*)base)->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    if (dir.VirtualAddress == 0)
        return;
    for (const IMAGE_IMPORT_DESCRIPTOR* d = (const IMAGE_IMPORT_DESCRIPTOR*)(base + dir.VirtualAddress); d->Name; d++) {
        if (d->OriginalFirstThunk == 0)
            continue;
        const IMAGE_THUNK_DATA64* names = (const IMAGE_THUNK_DATA64*)(base + d->OriginalFirstThunk);
        IMAGE_THUNK_DATA64* slots = (IMAGE_THUNK_DATA64*)(base + d->FirstThunk);
        for (; names->u1.AddressOfData; names++, slots++) {
            if (IMAGE_SNAP_BY_ORDINAL64(names->u1.Ordinal))
                continue;
            const char* name = (const char*)((const IMAGE_IMPORT_BY_NAME*)(base + names->u1.AddressOfData))->Name;
            for (int h = 0; h < kHooks; h++) {
                if (strcmp(name, kHookDefs[h].name) != 0)
                    continue;
                void* cur = (void*)slots->u1.Function;
                if (cur == kHookDefs[h].wrapper)
                    break;
                if (g_real[h] == nullptr)
                    g_real[h] = cur;
                if (g_real[h] != cur)
                    break;
                DWORD old;
                if (VirtualProtect(&slots->u1.Function, sizeof(void*), PAGE_READWRITE, &old)) {
                    InterlockedExchangePointer((PVOID*)&slots->u1.Function, kHookDefs[h].wrapper);
                    VirtualProtect(&slots->u1.Function, sizeof(void*), old, &old);
                }
                break;
            }
        }
    }
}

ULONGLONG g_reportStart;

void writeResourceReport(const char* when)
{
    wchar_t path[MAX_PATH];
    logPath(L"resources.txt", path, MAX_PATH);
    FILE* f = _wfopen(path, L"w");
    if (f == nullptr)
        return;
    const double secs = (double)(GetTickCount64() - g_reportStart) / 1000.0 > 1.0 ? (double)(GetTickCount64() - g_reportStart) / 1000.0 : 1.0;
    PROCESS_MEMORY_COUNTERS_EX pm = {};
    K32GetProcessMemoryInfo(GetCurrentProcess(), (PROCESS_MEMORY_COUNTERS*)&pm, sizeof pm);
    DWORD handles = 0;
    GetProcessHandleCount(GetCurrentProcess(), &handles);
    FILETIME c, e, k, u;
    GetProcessTimes(GetCurrentProcess(), &c, &e, &k, &u);
    auto sec = [](const FILETIME& t) { return (double)(((unsigned long long)t.dwHighDateTime << 32) | t.dwLowDateTime) / 1e7; };
    fprintf(f, "# OpenKami resource report (%s) after %.0f s: %llu MB private (peak %llu MB), %lu handles, CPU %.1f s user "
               "+ %.1f s kernel (%.0f%% of one core)\n", when, secs, (unsigned long long)(pm.PrivateUsage >> 20),
            (unsigned long long)(pm.PeakPagefileUsage >> 20), handles, sec(u), sec(k), 100.0 * (sec(u) + sec(k)) / secs);
    auto row = [&](const char* what, unsigned long long made, unsigned long long gone) {
        fprintf(f, "%-34s %12llu %12llu %12lld%s\n", what, made, gone, (long long)(made - gone),
                made > gone + 1000 ? "   <- grows" : "");
    };
    fprintf(f, "\n## SDL_GPU resources            created     released         live\n");
    static const char* const kinds[] = {"Texture", "Buffer", "TransferBuffer", "Sampler", "Shader", "GraphicsPipeline",
                                        "ComputePipeline"};
    for (int i = 0; i < 7; i++)
        row(kinds[i], sdlCount((SdlCount)(kCreateTexture + 2 * i)), sdlCount((SdlCount)(kReleaseTexture + 2 * i)));
    row("CommandBuffer (acquire/submit)", sdlCount(kAcquireCommandBuffer),
        sdlCount(kSubmitCommandBuffer) + sdlCount(kCancelCommandBuffer));
    row("Fence", sdlCount(kAcquireFence), sdlCount(kReleaseFence));
    row("TransferBuffer maps", sdlCount(kMapTransferBuffer), sdlCount(kUnmapTransferBuffer));
    auto n = [](Hook h) { return g_hook[h].n.load(std::memory_order_relaxed); };
    fprintf(f, "\n## heap (calls from OpenKami.exe, main.dll, flower_kernel.dll)  allocs  frees  difference\n");
    row("malloc/calloc/aligned", n(hMalloc) + n(hCalloc) + n(hAlignedMalloc), n(hFree) + n(hAlignedFree));
    row("HeapAlloc/HeapFree", n(hHeapAlloc), n(hHeapFree));
    row("VirtualAlloc/VirtualFree", n(hVirtualAlloc), n(hVirtualFree));
    fprintf(f, "realloc calls %llu\n", n(hRealloc));
    fprintf(f, "\n## waits and sleeps                  calls      per second\n");
    for (int h = hSleep; h < kHooks; h++)
        fprintf(f, "%-34s %12llu %12.0f\n", kHookDefs[h].name, n((Hook)h), (double)n((Hook)h) / secs);
    fclose(f);
}

DWORD WINAPI reportThread(LPVOID)
{
    ULONGLONG last = GetTickCount64();
    bool first = true;
    for (;;) {
        Sleep(500);
        if (first && GetTickCount64() - g_reportStart >= 2000) {
            first = false;
            writeResourceReport("start-up");
        }
        if (g_quitTick != 0) {
            writeResourceReport("game window closed");
            return 0;
        }
        if (GetTickCount64() - last >= 30000) {
            last = GetTickCount64();
            writeResourceReport("running");
        }
    }
}

void startResourceReport()
{
    g_reportStart = GetTickCount64();
    const char* e = getenv("OPENKAMI_RESOURCE_REPORT");
    if (e == nullptr || e[0] != '0') {
        HMODULE self = nullptr;
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (LPCWSTR)&startResourceReport, &self);
        hookImports(GetModuleHandleW(L"main.dll"));
        hookImports(self);
        hookImports(GetModuleHandleW(nullptr));
    }
    HANDLE t = CreateThread(nullptr, 64 << 10, reportThread, nullptr, 0, nullptr);
    if (t != nullptr)
        CloseHandle(t);
}

} // namespace

void writeResourceReportNow(const char* when)
{
    if (g_reportStart != 0)
        writeResourceReport(when);
}

void logPath(const wchar_t* name, wchar_t* out, size_t n)
{
    wchar_t dir[MAX_PATH];
    DWORD len = GetEnvironmentVariableW(L"OPENKAMI_LOG_DIR", dir, MAX_PATH);
    if (len == 0 || len >= MAX_PATH)
        _snwprintf_s(out, n, _TRUNCATE, L"%s", name);
    else
        _snwprintf_s(out, n, _TRUNCATE, L"%s\\%s", dir, name);
}

// (gpu11_internal.h) Called for every window gpu11 presents to; the first starts the watchdog.
void watchExitWindow(void* nativeHandle)
{
    HWND hwnd = (HWND)nativeHandle;
    static bool started = false;
    static bool reporting = false;
    g_gameWindow = hwnd;
    if (!reporting) {
        reporting = true;
        startResourceReport();
    }
    const char* e = getenv("OPENKAMI_EXIT_WATCHDOG");
    if (started || (e != nullptr && e[0] == '0'))
        return;
    started = true;
    HANDLE t = CreateThread(nullptr, 64 << 10, exitWatchdog, nullptr, 0, nullptr);
    if (t != nullptr)
        CloseHandle(t);
}

namespace {

LRESULT CALLBACK frontProc(HWND hwnd, UINT message, WPARAM wparam, LPARAM lparam)
{
    WNDPROC app = (WNDPROC)GetPropW(hwnd, kAppProc);
    WNDPROC sdl = (WNDPROC)GetPropW(hwnd, kSdlProc);
    if ((message == WM_CLOSE || message == WM_DESTROY) && hwnd == g_gameWindow)
        InterlockedCompareExchange64(&g_quitTick, (LONG64)GetTickCount64(), 0);
    if (app != nullptr && (message == WM_GETMINMAXINFO || message == WM_NCCALCSIZE))
        return CallWindowProcW(app, hwnd, message, wparam, lparam);
    if (sdl != nullptr)
        return CallWindowProcW(sdl, hwnd, message, wparam, lparam);
    return DefWindowProcW(hwnd, message, wparam, lparam);
}

} // namespace

void* windowProcedure(void* nativeHandle)
{
    return (void*)GetWindowLongPtrW((HWND)nativeHandle, GWLP_WNDPROC);
}

void frontForeignWindow(void* nativeHandle, void* appProc)
{
    HWND hwnd = (HWND)nativeHandle;
    WNDPROC sdl = (WNDPROC)GetWindowLongPtrW(hwnd, GWLP_WNDPROC);
    if (appProc == nullptr || sdl == nullptr || sdl == frontProc || (void*)sdl == appProc)
        return;   // nothing wrapped, or already in front
    SetPropW(hwnd, kAppProc, (HANDLE)appProc);
    SetPropW(hwnd, kSdlProc, (HANDLE)sdl);
    SetWindowLongPtrW(hwnd, GWLP_WNDPROC, (LONG_PTR)frontProc);
}

void unfrontForeignWindow(void* nativeHandle)
{
    HWND hwnd = (HWND)nativeHandle;
    WNDPROC sdl = (WNDPROC)GetPropW(hwnd, kSdlProc);
    if (sdl != nullptr && (WNDPROC)GetWindowLongPtrW(hwnd, GWLP_WNDPROC) == frontProc)
        SetWindowLongPtrW(hwnd, GWLP_WNDPROC, (LONG_PTR)sdl);   // SDL restores the application's when it lets go
    RemovePropW(hwnd, kAppProc);
    RemovePropW(hwnd, kSdlProc);
}

// The original Okami HD main.dll (PE timestamp 0x60E54536) keeps its frame length in 1/60 s in the byte at RVA
// 0xB6AC45 (AC45): 2 while it simulates at 30 Hz, 1 in the 60 Hz menus. Read,
// never written. Looked up until the game has loaded main.dll; any other module (or none) gives 0.
int frameLengthHint()
{
    static const volatile unsigned char* step = nullptr;
    if (step == nullptr) {
        const unsigned char* base = (const unsigned char*)GetModuleHandleW(L"main.dll");
        if (base == nullptr)
            return 0;
        const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)base;
        const IMAGE_NT_HEADERS64* nt = (const IMAGE_NT_HEADERS64*)(base + dos->e_lfanew);
        if (nt->FileHeader.TimeDateStamp != 0x60E54536 || nt->OptionalHeader.SizeOfImage <= 0xB6AC45)
            return 0;
        step = base + 0xB6AC45;
    }
    return *step;
}

#else

void watchExitWindow(void*) {}
void writeResourceReportNow(const char*) {}

int frameLengthHint()
{
    return 0;
}

void* windowProcedure(void*)
{
    return nullptr;
}
void frontForeignWindow(void*, void*) {}
void unfrontForeignWindow(void*) {}

#endif

} // namespace detail
} // namespace gpu11
