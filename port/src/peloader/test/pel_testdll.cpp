// SPDX-License-Identifier: GPL-3.0-or-later
// Loader test DLL: mapped by pel_test.exe through the OpenKami PE loader. Exercises what main.dll needs from a
// loader: relocations, imports from KERNEL32 / UCRT / VCRUNTIME140 / MSVCP140, imports from a mapped "kernel"
// (pel_kern.dll), a shimmed DLL that does not exist on disk (pelshim.dll), implicit TLS (constant and dynamic
// initialisation, destructors at thread exit), thread-safe statics, C++ exceptions across frames and modules,
// SEH (__try/__except, __try/__finally, hardware faults), CRT startup/teardown (static destructors, atexit).
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <process.h>

#include <atomic>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <mutex>
#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

#include "pel_kern.h"

extern "C" IMAGE_DOS_HEADER __ImageBase;
extern "C" __declspec(dllimport) int pel_shim_answer(void);   // pelshim.dll: served by a host override
extern "C" __declspec(dllimport) int pel_missing_fn(void);    // pelmissing.dll: nobody serves it (trap)

typedef void (*PelLogFn)(const char* test, int ok, const char* detail);
static PelLogFn g_log;
static int g_fail;

static void check(const char* test, bool ok, const char* detail = "") {
    if (!ok) g_fail++;
    g_log(test, ok ? 1 : 0, detail);
}

// ------------------------------------------------------------------------------------------------ relocations ---
static int g_val = 42;
static int g_arr[4] = {1, 2, 3, 4};
static int add1(int x) { return x + 1; }
static int mul2(int x) { return x * 2; }
static int* const g_ptrs[] = {&g_val, &g_arr[0], &g_arr[3]};        // absolute addresses: DIR64 relocations
static int (*const g_fns[])(int) = {add1, mul2};
static const char* const g_strs[] = {"alpha", "beta"};
struct Shape {
    virtual ~Shape() {}
    virtual int sides() const = 0;
};
struct Tri : Shape {
    int sides() const override { return 3; }
};
struct Sq : Shape {
    int sides() const override { return 4; }
};

static void test_relocations() {
    check("reloc.data_ptrs", g_ptrs[0] == &g_val && *g_ptrs[0] == 42 && g_ptrs[2] == &g_arr[3] && *g_ptrs[2] == 4);
    volatile int i = 1;
    check("reloc.fn_ptrs", g_fns[0](i) == 2 && g_fns[1](i + 2) == 6);
    check("reloc.strings", strcmp(g_strs[1], "beta") == 0);
    Shape* s[2] = {new Tri, new Sq};
    check("reloc.vtables", s[0]->sides() == 3 && s[1]->sides() == 4);
    delete s[0];
    delete s[1];
}

// -------------------------------------------------------------------------------------- module handle shims ---
extern "C" __declspec(dllexport) int pel_run_tests(PelLogFn log);

static void test_module_handles() {
    HMODULE self = GetModuleHandleW(L"pel_testdll.dll");
    check("module.GetModuleHandleW", self == HMODULE(&__ImageBase));
    check("module.GetModuleHandleA", GetModuleHandleA("PEL_TESTDLL") == HMODULE(&__ImageBase));
    HMODULE from_addr = nullptr;
    check("module.GetModuleHandleExW_addr",
          GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                             reinterpret_cast<LPCWSTR>(&test_relocations), &from_addr) &&
              from_addr == HMODULE(&__ImageBase));
    check("module.GetProcAddress_self",
          GetProcAddress(self, "pel_run_tests") == reinterpret_cast<FARPROC>(&pel_run_tests));
    wchar_t file[MAX_PATH];
    DWORD n = GetModuleFileNameW(self, file, MAX_PATH);
    check("module.GetModuleFileNameW", n > 15 && _wcsicmp(file + n - 15, L"pel_testdll.dll") == 0);
    // Like the CRT's condition-variable probe in main.dll (GetProcAddress on kernel32).
    HMODULE k32 = GetModuleHandleW(L"kernel32.dll");
    check("module.GetProcAddress_kernel32", k32 && GetProcAddress(k32, "SleepConditionVariableCS") != nullptr &&
                                                GetProcAddress(k32, "NoSuchFunctionPel") == nullptr);
    check("module.LoadLibrary_mapped", LoadLibraryW(L"pel_kern.dll") == GetModuleHandleW(L"pel_kern.dll") &&
                                           GetModuleHandleW(L"pel_kern.dll") != nullptr);
}

// ------------------------------------------------------------------------------------------ kernel imports ---
struct KernDerived : KernObj {
    KernDerived() : KernObj(1) {}
    int virt() const override { return 7; }
};

static void test_kernel_imports() {
    check("kernel.function", kern_add(2, 3) == 5);
    check("kernel.data", kern_flag == 0x600DF1A6);
    KernObj o(21);
    check("kernel.class", o.twice() == 42 && o.virt() == 1021);
    KernObj* d = new KernDerived;
    check("kernel.derived_vtable", d->virt() == 7 && d->twice() == 2);
    delete d;
    int code = 0;
    try {
        kern_throw(5);
    } catch (const KernError& e) {
        code = e.code;
    }
    check("kernel.exception", code == 5, "KernError thrown in pel_kern, caught here");
    check("kernel.tls_main", kern_tls_get() == 0x4B544C53);
    int in_thread = 0;
    std::thread t([&] {
        in_thread = kern_tls_get();
        kern_tls_set(1);
    });
    t.join();
    check("kernel.tls_thread", in_thread == 0x4B544C53 && kern_tls_get() == 0x4B544C53);
}

// ------------------------------------------------------------------------------------------------- CRT imports ---
static int __cdecl cmp_int(const void* a, const void* b) { return *static_cast<const int*>(a) - *static_cast<const int*>(b); }

static unsigned __stdcall bt_thread(void* p) {
    *static_cast<DWORD*>(p) = GetCurrentThreadId();
    return 77;
}

static void test_crt() {
    char buf[64];
    snprintf(buf, sizeof buf, "%d %s %.2f %llx", 12, "ab", 1.5, 0x1234567890ull);
    check("ucrt.snprintf", strcmp(buf, "12 ab 1.50 1234567890") == 0, buf);
    volatile float f = 16.0f;
    check("ucrt.math", sqrtf(f) == 4.0f && std::fabs(sinf(f * 0.0f)) < 1e-6f && powf(2.0f, f / 4.0f) == 16.0f);
    int v[] = {5, 1, 4, 2, 3};
    qsort(v, 5, sizeof(int), cmp_int);  // ucrtbase calls back into mapped code
    check("ucrt.qsort", v[0] == 1 && v[4] == 5);
    check("ucrt.strtol", strtol("-123", nullptr, 10) == -123 && atoi("77") == 77);
    void* p = malloc(1000);
    volatile size_t n = 1000;
    memset(p, 0xAB, n);
    char* q = static_cast<char*>(malloc(n));
    memcpy(q, p, n);
    check("vcruntime.mem", memcmp(p, q, n) == 0 && static_cast<unsigned char>(q[999]) == 0xAB);
    free(p);
    free(q);
    DWORD tid = 0;
    HANDLE h = reinterpret_cast<HANDLE>(_beginthreadex(nullptr, 0, bt_thread, &tid, 0, nullptr));
    DWORD code = 0;
    bool ok = h && WaitForSingleObject(h, 10000) == WAIT_OBJECT_0 && GetExitCodeThread(h, &code);
    if (h) CloseHandle(h);
    check("ucrt._beginthreadex", ok && code == 77 && tid != 0 && tid != GetCurrentThreadId());
    std::string s = "abc";
    s += std::string(100, 'x');
    check("msvcp.string", s.size() == 103);
    std::mutex mu;
    int counter = 0;
    std::vector<std::thread> ts;
    for (int i = 0; i < 4; i++)
        ts.emplace_back([&] {
            for (int k = 0; k < 1000; k++) {
                std::lock_guard<std::mutex> lock(mu);
                counter++;
            }
        });
    for (auto& t : ts) t.join();
    check("msvcp.mutex_thread", counter == 4000);
    std::vector<int> vec(3);
    bool caught = false;
    try {
        vec.at(10) = 1;  // MSVCP140 _Xout_of_range throws from an OS-loaded module
    } catch (const std::out_of_range&) {
        caught = true;
    }
    check("msvcp.out_of_range", caught);
    std::cerr << "";  // MSVCP140 data import (std::cerr), like main.dll
    check("msvcp.cerr_data", std::cerr.good());
    HANDLE ev = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    SetEvent(ev);
    check("kernel32.event", WaitForSingleObject(ev, 0) == WAIT_OBJECT_0);
    CloseHandle(ev);
    LARGE_INTEGER qpc{}, qpf{};
    check("kernel32.qpc", QueryPerformanceCounter(&qpc) && QueryPerformanceFrequency(&qpf) && qpf.QuadPart > 0);
    check("shim.native_override", pel_shim_answer() == 42, "pelshim.dll exists only as a host override");
}

// ------------------------------------------------------------------------------------------------------- TLS ---
static std::atomic<int> g_tls_ctor{0}, g_tls_dtor{0};
struct TlsObj {
    int magic;
    TlsObj() : magic(0x0B7EC7) { g_tls_ctor++; }
    ~TlsObj() { g_tls_dtor++; }
};
thread_local int t_val = 0x7E57A11;   // constant template
__declspec(thread) long long t_big[64] = {1, 2, 3};
thread_local TlsObj t_obj;            // dynamic initialisation + destructor at thread exit

extern "C" __declspec(dllexport) int pel_tls_read() { return t_val; }
extern "C" __declspec(dllexport) void pel_tls_write(int v) { t_val = v; }

static void test_tls() {
    check("tls.template_main", t_val == 0x7E57A11 && t_big[2] == 3 && t_big[63] == 0);
    check("tls.dynamic_main", t_obj.magic == 0x0B7EC7);
    t_val = 1;
    int dtor_before = g_tls_dtor;
    std::atomic<int> good{0};
    std::vector<std::thread> ts;
    for (int i = 0; i < 4; i++)
        ts.emplace_back([&, i] {
            bool ok = t_val == 0x7E57A11 && t_big[0] == 1 && t_obj.magic == 0x0B7EC7;
            t_val = 100 + i;
            Sleep(20);
            if (ok && t_val == 100 + i) good++;
        });
    for (auto& t : ts) t.join();
    check("tls.threads", good == 4 && t_val == 1);
    check("tls.thread_exit_dtors", g_tls_dtor - dtor_before == 4, "thread_local destructors via DLL_THREAD_DETACH");
    t_val = 0x7E57A11;
}

// ---------------------------------------------------------------------------------------- thread-safe statics ---
static std::atomic<int> g_heavy_ctor{0};
struct Heavy {
    int v;
    Heavy() : v(99) {
        g_heavy_ctor++;
        Sleep(50);
    }
};
static Heavy& heavy() {
    static Heavy h;  // _Init_thread_header/_footer + _Init_thread_epoch (TLS)
    return h;
}

static void test_static_init() {
    std::vector<std::thread> ts;
    Heavy* seen[8] = {};
    for (int i = 0; i < 8; i++) ts.emplace_back([&, i] { seen[i] = &heavy(); });
    for (auto& t : ts) t.join();
    bool same = true;
    for (auto* p : seen) same = same && p == seen[0] && p->v == 99;
    check("static.thread_safe_init", g_heavy_ctor == 1 && same);
}

// ------------------------------------------------------------------------------------------- C++ exceptions ---
struct BaseErr {
    int code;
    explicit BaseErr(int c) : code(c) {}
    virtual ~BaseErr() {}
};
struct DerivedErr : BaseErr {
    std::string text;
    DerivedErr(int c, const char* t) : BaseErr(c), text(t) {}
};
static int g_guards;
struct Guard {
    ~Guard() { g_guards++; }
};
__declspec(noinline) static void depth3(int c) {
    Guard g;
    if (c) throw DerivedErr(c, "deep");
}
__declspec(noinline) static void depth2(int c) {
    Guard g;
    std::string keep = "frame";
    depth3(c);
}
__declspec(noinline) static void depth1(int c) {
    Guard g;
    depth2(c);
}

static void test_cxx_eh() {
    g_guards = 0;
    int code = 0;
    std::string text;
    try {
        depth1(9);
    } catch (const BaseErr& e) {
        code = e.code;
        text = static_cast<const DerivedErr&>(e).text;
    }
    check("eh.across_frames", code == 9 && text == "deep" && g_guards == 3, "destructors of 3 frames ran");
    bool any = false;
    try {
        throw 17;
    } catch (...) {
        any = true;
    }
    check("eh.catch_all", any);
    int re = 0;
    try {
        try {
            throw DerivedErr(3, "re");
        } catch (const BaseErr&) {
            throw;  // rethrow: _CxxThrowException(null, null)
        }
    } catch (const DerivedErr& e) {
        re = e.code;
    }
    check("eh.rethrow", re == 3);
    int nested = 0;
    try {
        try {
            throw 1;
        } catch (int) {
            throw std::runtime_error("from catch");
        }
    } catch (const std::exception& e) {
        nested = strcmp(e.what(), "from catch") == 0;
    }
    check("eh.throw_in_catch", nested == 1);
    int in_thread = 0;
    std::thread t([&] {
        try {
            depth1(4);
        } catch (const DerivedErr& e) {
            in_thread = e.code;
        }
    });
    t.join();
    check("eh.worker_thread", in_thread == 4);
}

extern "C" __declspec(dllexport) void pel_throw_to_host(int kind) {
    if (kind == 0) throw 1234;
    throw std::runtime_error("to host");
}

// ------------------------------------------------------------------------------------------------------- SEH ---
static volatile int* volatile g_null = nullptr;
static int g_finally;
// The faulting instructions sit in noinline callees: clang-cl (without /EHa) does not model a trapping instruction
// inside the __try body itself, only calls (it inlined a direct store out of the region, 2026-11-17).
__declspec(noinline) static void store_null() { *g_null = 1; }
static volatile int g_zero = 0;
__declspec(noinline) static int divide(int a) { return a / g_zero; }

static int seh_av() {
    __try {
        store_null();
        return 0;
    } __except (GetExceptionCode() == EXCEPTION_ACCESS_VIOLATION ? EXCEPTION_EXECUTE_HANDLER : EXCEPTION_CONTINUE_SEARCH) {
        return 1;
    }
}

static int raise_filter(EXCEPTION_POINTERS* ep) {
    return ep->ExceptionRecord->ExceptionCode == 0xE0001234 && ep->ExceptionRecord->NumberParameters == 1 &&
                   ep->ExceptionRecord->ExceptionInformation[0] == 0xFEED
               ? EXCEPTION_EXECUTE_HANDLER
               : EXCEPTION_CONTINUE_SEARCH;
}
__declspec(noinline) static void raise_inner() {
    __try {
        ULONG_PTR arg = 0xFEED;
        RaiseException(0xE0001234, 0, 1, &arg);
    } __finally {
        g_finally++;  // runs during the unwind to the outer handler
    }
}
static int seh_raise() {
    __try {
        raise_inner();
        return 0;
    } __except (raise_filter(GetExceptionInformation())) {
        return 2;
    }
}

static int seh_div() {
    __try {
        return divide(10);
    } __except (GetExceptionCode() == EXCEPTION_INT_DIVIDE_BY_ZERO ? EXCEPTION_EXECUTE_HANDLER : EXCEPTION_CONTINUE_SEARCH) {
        return -5;
    }
}

static void test_seh() {
    check("seh.access_violation", seh_av() == 1);
    g_finally = 0;
    check("seh.raise_finally", seh_raise() == 2 && g_finally == 1);
    check("seh.divide_by_zero", seh_div() == -5);
}

// ------------------------------------------------------------------------------------------- CRT teardown ---
struct AtUnload {
    ~AtUnload() { kern_dtor_seen |= 0xD7; }
};
static AtUnload g_at_unload;
static void at_exit_fn() { kern_dtor_seen |= 0x100; }

static int g_dllmain_attach;
BOOL WINAPI DllMain(HINSTANCE, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) g_dllmain_attach++;
    return TRUE;
}

// ----------------------------------------------------------------------------------------------------- entry ---
extern "C" __declspec(dllexport) int pel_run_tests(PelLogFn log) {
    g_log = log;
    g_fail = 0;
    check("crt.dllmain_attach", g_dllmain_attach == 1);
    check("crt.atexit", atexit(at_exit_fn) == 0);
    test_relocations();
    test_module_handles();
    test_kernel_imports();
    test_crt();
    test_tls();
    test_static_init();
    test_cxx_eh();
    test_seh();
    return g_fail;
}

extern "C" __declspec(dllexport) int pel_call_missing() { return pel_missing_fn(); }
