// SPDX-License-Identifier: GPL-3.0-or-later
// Behaviour test of the portable runtime shims (pshim_rt.cpp, roadmap L2 group 6) against the real UCRT, msvcp140
// and Win32: onexit tables (order, registration while running, re-initialisation), _initterm(_e), the process atexit
// table through _cexit, the WinMain command line (child processes with chosen command lines), the mode switches,
// virtual memory, the std::mutex state machine (return codes and a cross-thread stress run), security descriptors,
// the named mutex. Built and run by tools/peloader_test.py in build/peloader/host. Exit code 0 = equal.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <corecrt_startup.h>
#include <locale.h>
#include <new.h>

#include <cstdio>
#include <cstring>
#include <string>
#include <thread>
#include <vector>

#include "../pshim.h"

namespace {

int g_fail, g_checks, g_inv;
void check(bool ok, const std::string& what) {
    g_checks++;
    if (!ok && g_fail++ < 40) printf("  MISMATCH %s\n", what.c_str());
}
void real_handler(const wchar_t*, const wchar_t*, const wchar_t*, unsigned, uintptr_t) { g_inv++; }
void shim_hook(const char*) { g_inv++; }
template <class F> F shim(const char* name) {
    size_t n = 0;
    const pel::pshim::Entry* e = pel::pshim::rt_entries(&n);
    for (size_t i = 0; i < n; i++)
        if (strcmp(e[i].name, name) == 0) return reinterpret_cast<F>(e[i].fn);
    printf("no shim %s\n", name);
    exit(2);
}
std::string hex(const void* p, size_t n) {
    std::string s;
    char b[4];
    for (size_t i = 0; i < n; i++) snprintf(b, sizeof b, "%02x", static_cast<const uint8_t*>(p)[i]), s += b;
    return s;
}

// ------------------------------------------------------------------------------------------ onexit, initterm ---
std::string g_trace;
struct OnexitApi {
    int (*init)(_onexit_table_t*);
    int (*reg)(_onexit_table_t*, _onexit_t);
    int (*exec)(_onexit_table_t*);
};
const OnexitApi* g_api;
_onexit_table_t* g_table;
void f1() { g_trace += "1"; }
void f2() { g_trace += "2"; }
void f4() { g_trace += "4"; }
void f3() {  // registers another entry while the table runs
    g_trace += "3";
    g_trace += std::to_string(g_api->reg(g_table, reinterpret_cast<_onexit_t>(f4)));
}
std::string onexit_script(const OnexitApi& api) {
    g_trace.clear();
    _onexit_table_t t{};
    g_api = &api, g_table = &t;
    g_trace += "i" + std::to_string(api.init(&t));
    for (_PVFV f : {f1, f2, static_cast<_PVFV>(nullptr), f3, f2}) g_trace += "r" + std::to_string(api.reg(&t, reinterpret_cast<_onexit_t>(f)));
    g_trace += "x" + std::to_string(api.exec(&t)) + "|";
    g_trace += "x" + std::to_string(api.exec(&t)) + "|";  // empty now
    g_trace += "i" + std::to_string(api.init(&t));
    for (int i = 0; i < 100; i++) api.reg(&t, reinterpret_cast<_onexit_t>(i % 2 ? f1 : f2));
    g_trace += "x" + std::to_string(api.exec(&t));
    return g_trace;
}
int e0() { return g_trace += "a", 0; }
int e7() { return g_trace += "b", 7; }
void v1() { g_trace += "v"; }
void test_startup() {
    OnexitApi real{_initialize_onexit_table, _register_onexit_function, _execute_onexit_table};
    OnexitApi ours{shim<decltype(real.init)>("_initialize_onexit_table"), shim<decltype(real.reg)>("_register_onexit_function"),
                   shim<decltype(real.exec)>("_execute_onexit_table")};
    std::string a = onexit_script(real), b = onexit_script(ours);
    check(a == b, "onexit: ucrt " + a.substr(0, 80) + " | shim " + b.substr(0, 80));
    _PVFV vs[] = {v1, nullptr, v1, v1};
    _PIFV es[] = {e0, nullptr, e0, e7, e0};
    auto initterm = shim<void (*)(_PVFV*, _PVFV*)>("_initterm");
    auto initterm_e = shim<int (*)(_PIFV*, _PIFV*)>("_initterm_e");
    g_trace.clear();
    _initterm(vs, vs + 4);
    g_trace += std::to_string(_initterm_e(es, es + 5)) + std::to_string(_initterm_e(es, es + 2));
    std::string ra = g_trace;
    g_trace.clear();
    initterm(vs, vs + 4);
    g_trace += std::to_string(initterm_e(es, es + 5)) + std::to_string(initterm_e(es, es + 2));
    check(ra == g_trace, "initterm: ucrt " + ra + " | shim " + g_trace);
    // the process table: newest first through _cexit
    g_trace.clear();
    auto crt_atexit = shim<int (*)(_PVFV)>("_crt_atexit");
    crt_atexit(f1), crt_atexit(f2), crt_atexit(f3);
    g_api = &ours;
    static _onexit_table_t dummy{};
    g_table = &dummy;
    shim<void (*)()>("_cexit")();
    check(g_trace == "3021", "_cexit order " + g_trace);  // f3 prints its registration result
    // mode switches
    auto new_mode = shim<int (*)(int)>("_set_new_mode");
    auto locale = shim<int (*)(int)>("_configthreadlocale");
    auto argv = shim<int (*)(int)>("_configure_wide_argv");
    std::string x, y;
    for (int m : {1, 0, 2, 1, 0}) {
        g_inv = 0;
        x += std::to_string(_set_new_mode(m)) + ":" + std::to_string(g_inv) + " ";
        g_inv = 0;
        y += std::to_string(new_mode(m)) + ":" + std::to_string(g_inv) + " ";
    }
    for (int m : {0, 1, 0, 2, 0, -1, 0, 3, 0}) {
        g_inv = 0;
        x += std::to_string(_configthreadlocale(m)) + ":" + std::to_string(g_inv) + " ";
        g_inv = 0;
        y += std::to_string(locale(m)) + ":" + std::to_string(g_inv) + " ";
    }
    for (int m : {0, 1, 2, 3, -1}) {
        g_inv = 0;
        x += std::to_string(_configure_wide_argv(_crt_argv_mode(m))) + ":" + std::to_string(g_inv) + " ";
        g_inv = 0;
        y += std::to_string(argv(m)) + ":" + std::to_string(g_inv) + " ";
    }
    check(x == y, "modes: ucrt " + x + " | shim " + y);
}

// ---------------------------------------------------------------------------------------- command line ---
// Child mode: compares the two WinMain command lines of its own command line.
int child() {
    const wchar_t* a = _get_wide_winmain_command_line();
    const wchar_t* b = shim<const wchar_t* (*)()>("_get_wide_winmain_command_line")();
    if (wcscmp(a, b) == 0) return 0;
    printf("  child: ucrt [%ls] shim [%ls]\n", a, b);
    fflush(stdout);
    return 1;
}
void test_command_line() {
    wchar_t exe[MAX_PATH];
    GetModuleFileNameW(nullptr, exe, MAX_PATH);
    SetEnvironmentVariableW(L"PEL_RTTEST_CHILD", L"1");
    const wchar_t* lines[] = {L"pel", L"pel a b", L"pel   spaced  out ", L"\"x y\\pel\" \"q r\" s", L"\"unterminated arg",
                              L"pel\targ", L"\"\" a", L"a\"b c\"d e", L"\t lead"};
    for (const wchar_t* l : lines) {
        std::wstring cmd = l;
        STARTUPINFOW si{sizeof si};
        PROCESS_INFORMATION pi;
        DWORD code = 99;
        if (CreateProcessW(exe, &cmd[0], nullptr, nullptr, FALSE, 0, nullptr, nullptr, &si, &pi)) {
            WaitForSingleObject(pi.hProcess, 10000);
            GetExitCodeProcess(pi.hProcess, &code);
            CloseHandle(pi.hProcess), CloseHandle(pi.hThread);
        }
        char n[256];
        snprintf(n, sizeof n, "command line [%ls] child exit %lu", l, code);
        check(code == 0, n);
    }
    SetEnvironmentVariableW(L"PEL_RTTEST_CHILD", nullptr);
}

// ---------------------------------------------------------------------------------------- virtual memory ---
struct VmApi {
    LPVOID(WINAPI* alloc)(LPVOID, SIZE_T, DWORD, DWORD);
    BOOL(WINAPI* free)(LPVOID, SIZE_T, DWORD);
    BOOL(WINAPI* protect)(LPVOID, SIZE_T, DWORD, PDWORD);
    SIZE_T(WINAPI* query)(LPCVOID, PMEMORY_BASIC_INFORMATION, SIZE_T);
};
std::vector<std::string> vm_script(const VmApi& v) {
    std::vector<std::string> t;
    auto err = [] { return " e=" + std::to_string(GetLastError()); };
    auto q = [&](const void* p, const void* base) {
        MEMORY_BASIC_INFORMATION m;
        SIZE_T r = v.query(p, &m, sizeof m);
        char b[200];
        snprintf(b, sizeof b, "q %zu base+%llx alloc+%llx aprot %lx size %llx state %lx prot %lx type %lx", r,
                 (unsigned long long)((char*)m.BaseAddress - (char*)base),
                 (unsigned long long)((char*)m.AllocationBase - (char*)base), m.AllocationProtect,
                 (unsigned long long)m.RegionSize, m.State, m.Protect, m.Type);
        return std::string(b);
    };
    SetLastError(0);
    char* r = static_cast<char*>(v.alloc(nullptr, 1 << 20, MEM_RESERVE, PAGE_NOACCESS));
    t.push_back(std::string("reserve ") + (r ? "ok" : "null") + err());
    t.push_back(q(r, r));
    SetLastError(0);
    char* c = static_cast<char*>(v.alloc(r + 0x10000, 0x8000, MEM_COMMIT, PAGE_READWRITE));
    t.push_back("commit +" + std::to_string(c - r) + err());
    c[0] = 1, c[0x7FFF] = 2;
    t.push_back(q(c + 5, r));
    t.push_back(q(r + 0x20000, r));
    DWORD old = 0;
    t.push_back("protect " + std::to_string(v.protect(c, 0x1000, PAGE_READONLY, &old)) + " old " + std::to_string(old));
    t.push_back(q(c, r));
    SetLastError(0);
    t.push_back("protect null old " + std::to_string(v.protect(c, 0x1000, PAGE_READWRITE, nullptr)) + err());
    SetLastError(0);
    t.push_back("decommit " + std::to_string(v.free(c, 0x1000, MEM_DECOMMIT)) + err());
    t.push_back(q(c, r));
    SetLastError(0);
    t.push_back("release size " + std::to_string(v.free(r, 0x1000, MEM_RELEASE)) + err());
    SetLastError(0);
    t.push_back("release " + std::to_string(v.free(r, 0, MEM_RELEASE)) + err());
    SetLastError(0);
    t.push_back(std::string("bad alloc ") + (v.alloc(nullptr, 0, MEM_COMMIT, PAGE_READWRITE) ? "ok" : "null") + err());
    void* rc = v.alloc(nullptr, 5000, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    t.push_back(q(rc, rc));
    v.free(rc, 0, MEM_RELEASE);
    return t;
}
void test_vm() {
    VmApi real{VirtualAlloc, VirtualFree, VirtualProtect, VirtualQuery};
    VmApi ours{shim<decltype(real.alloc)>("VirtualAlloc"), shim<decltype(real.free)>("VirtualFree"),
               shim<decltype(real.protect)>("VirtualProtect"), shim<decltype(real.query)>("VirtualQuery")};
    auto a = vm_script(real), b = vm_script(ours);
    for (size_t i = 0; i < a.size(); i++) check(a[i] == b[i], "vm " + a[i] + " | " + b[i]);
    auto m = shim<void* (*)(size_t)>("malloc");
    auto f = shim<void (*)(void*)>("free");
    void* p = m(1000);
    check(p && (uintptr_t(p) & 15) == 0, "malloc alignment");
    memset(p, 1, 1000);
    f(p);
    f(nullptr);
}

// ------------------------------------------------------------------------------------------- std::mutex ---
struct MtxApi {
    void (*init)(void*, int);
    void (*destroy)(void*);
    int (*lock)(void*);
    int (*unlock)(void*);
};
std::string mtx_script(const MtxApi& m) {
    std::string t;
    alignas(16) static char storage[80];
    for (int type : {1, 2, 3, 0x101, 0x102, 6}) {
        m.init(storage, type);
        t += std::to_string(type) + ":" + std::to_string(m.lock(storage)) + std::to_string(m.lock(storage));
        t += std::to_string(m.unlock(storage));
        if (type == 1 || (type & 0x100)) t += std::to_string(m.unlock(storage));
        // another thread can take it now
        int other = -1;
        std::thread th([&] {
            other = m.lock(storage);
            m.unlock(storage);
        });
        th.join();
        t += std::to_string(other) + " ";
        m.destroy(storage);
    }
    // built inline like VS2022's constexpr std::mutex (no init call): type 2, owner -1, everything else zero
    memset(storage, 0, sizeof storage);
    *reinterpret_cast<int*>(storage) = 2;
    *reinterpret_cast<long*>(storage + 72) = -1;
    int l1 = m.lock(storage), l2 = m.lock(storage), u1 = m.unlock(storage);  // in this order
    t += "inline:" + std::to_string(l1) + std::to_string(l2) + std::to_string(u1) + " ";
    // exclusion under contention
    m.init(storage, 2);
    long counter = 0;
    std::vector<std::thread> ths;
    for (int i = 0; i < 4; i++)
        ths.emplace_back([&] {
            for (int k = 0; k < 20000; k++) {
                m.lock(storage);
                long v = counter;
                counter = v + 1;
                m.unlock(storage);
            }
        });
    for (auto& th : ths) th.join();
    m.destroy(storage);
    return t + "count " + std::to_string(counter);
}
void test_mtx() {
    HMODULE p = LoadLibraryW(L"msvcp140.dll");
    MtxApi real{reinterpret_cast<void (*)(void*, int)>(GetProcAddress(p, "_Mtx_init_in_situ")),
                reinterpret_cast<void (*)(void*)>(GetProcAddress(p, "_Mtx_destroy_in_situ")),
                reinterpret_cast<int (*)(void*)>(GetProcAddress(p, "_Mtx_lock")),
                reinterpret_cast<int (*)(void*)>(GetProcAddress(p, "_Mtx_unlock"))};
    MtxApi ours{shim<decltype(real.init)>("_Mtx_init_in_situ"), shim<decltype(real.destroy)>("_Mtx_destroy_in_situ"),
                shim<decltype(real.lock)>("_Mtx_lock"), shim<decltype(real.unlock)>("_Mtx_unlock")};
    if (!real.init) return check(false, "msvcp140 _Mtx exports");
    std::string a = mtx_script(real), b = mtx_script(ours);
    check(a == b, "mtx: msvcp " + a + " | shim " + b);
}

// --------------------------------------------------------------------------- security descriptor, named mutex ---
std::vector<std::string> sd_script(BOOL(WINAPI* init)(PSECURITY_DESCRIPTOR, DWORD),
                                   BOOL(WINAPI* dacl)(PSECURITY_DESCRIPTOR, BOOL, PACL, BOOL)) {
    std::vector<std::string> t;
    SECURITY_DESCRIPTOR sd;
    auto step = [&](const char* what, BOOL r) {
        t.push_back(std::string(what) + " " + std::to_string(r) + " e=" + std::to_string(r ? 0 : GetLastError()) + " " +
                    hex(&sd, sizeof sd));
    };
    memset(&sd, 0x77, sizeof sd);
    step("init2", init(&sd, 2));
    step("init1", init(&sd, 1));
    step("dacl null", dacl(&sd, TRUE, nullptr, FALSE));
    step("dacl ptr def", dacl(&sd, TRUE, reinterpret_cast<PACL>(0x1000), TRUE));
    step("dacl ptr", dacl(&sd, TRUE, reinterpret_cast<PACL>(0x2000), FALSE));
    step("dacl absent", dacl(&sd, FALSE, reinterpret_cast<PACL>(0x3000), TRUE));
    sd.Control |= SE_SELF_RELATIVE;
    step("self-relative", dacl(&sd, TRUE, nullptr, FALSE));
    sd.Revision = 3;
    step("revision 3", dacl(&sd, TRUE, nullptr, FALSE));
    return t;
}
std::vector<std::string> mutex_script(HANDLE(WINAPI* create)(LPSECURITY_ATTRIBUTES, BOOL, LPCWSTR),
                                      BOOL(WINAPI* release)(HANDLE), const wchar_t* name) {
    std::vector<std::string> t;
    SECURITY_DESCRIPTOR sd;
    InitializeSecurityDescriptor(&sd, 1);
    SetSecurityDescriptorDacl(&sd, TRUE, nullptr, FALSE);
    SECURITY_ATTRIBUTES sa{sizeof sa, &sd, TRUE};
    auto step = [&](const char* what, HANDLE h) {
        t.push_back(std::string(what) + (h ? " h" : " null") + " e=" + std::to_string(GetLastError()));
        return h;
    };
    SetLastError(5);
    HANDLE a = step("create", create(&sa, FALSE, name));
    HANDLE b = step("again", create(nullptr, TRUE, name));
    SetLastError(0);
    t.push_back("release unowned " + std::to_string(release(a)) + " e=" + std::to_string(GetLastError()));
    std::wstring other = std::wstring(name) + L"_2";
    HANDLE c = step("owned", create(nullptr, TRUE, other.c_str()));
    SetLastError(0);
    t.push_back("release owned " + std::to_string(release(c)) + " e=" + std::to_string(GetLastError()));
    HANDLE d = step("unnamed", create(nullptr, FALSE, nullptr));
    for (HANDLE h : {a, b, c, d})
        if (h) CloseHandle(h);
    return t;
}
void test_mutex() {
    auto a = sd_script(InitializeSecurityDescriptor, SetSecurityDescriptorDacl),
         b = sd_script(shim<decltype(&InitializeSecurityDescriptor)>("InitializeSecurityDescriptor"),
                       shim<decltype(&SetSecurityDescriptorDacl)>("SetSecurityDescriptorDacl"));
    for (size_t i = 0; i < a.size(); i++) check(a[i] == b[i], "sd " + a[i] + " | " + b[i]);
    wchar_t n1[64], n2[64];
    swprintf(n1, 64, L"pel_rttest_real_%lu", GetCurrentProcessId());
    swprintf(n2, 64, L"pel_rttest_shim_%lu", GetCurrentProcessId());
    auto c = mutex_script(CreateMutexW, ReleaseMutex, n1),
         d = mutex_script(shim<decltype(&CreateMutexW)>("CreateMutexW"), shim<decltype(&ReleaseMutex)>("ReleaseMutex"), n2);
    for (size_t i = 0; i < c.size(); i++) check(c[i] == d[i], "mutex " + c[i] + " | " + d[i]);
}

// ------------------------------------------------------------- exception data, SEH filters, terminate stubs ---
struct ExcData {
    const char* what;
    bool do_free;
};
void test_excdata() {
    HMODULE v = GetModuleHandleW(L"vcruntime140.dll");
    if (!v) v = LoadLibraryW(L"vcruntime140.dll");
    using Copy = void (*)(const ExcData*, ExcData*);
    using Destroy = void (*)(ExcData*);
    Copy rc = reinterpret_cast<Copy>(GetProcAddress(v, "__std_exception_copy")), oc = shim<Copy>("__std_exception_copy");
    Destroy rd = reinterpret_cast<Destroy>(GetProcAddress(v, "__std_exception_destroy")),
            od = shim<Destroy>("__std_exception_destroy");
    if (!rc || !rd) return check(false, "vcruntime140 exception exports");
    static const char kText[] = "bad thing";
    for (ExcData from : {ExcData{kText, false}, ExcData{kText, true}, ExcData{nullptr, true}, ExcData{nullptr, false}}) {
        ExcData a{reinterpret_cast<const char*>(1), true}, b = a;
        rc(&from, &a), oc(&from, &b);
        bool same_shape = a.do_free == b.do_free && (a.do_free ? a.what != from.what && b.what != from.what &&
                                                                     !strcmp(a.what, b.what)
                                                               : a.what == b.what);
        check(same_shape, std::string("exception_copy ") + (from.what ? "text" : "null") + (from.do_free ? " free" : ""));
        rd(&a), od(&b);
        check(!a.what && !b.what && !a.do_free && !b.do_free, "exception_destroy");
    }
    using Filter = int (*)(unsigned long, EXCEPTION_POINTERS*);
    HMODULE u = GetModuleHandleW(L"ucrtbase.dll");
    Filter rf = reinterpret_cast<Filter>(GetProcAddress(u, "_seh_filter_exe")), of = shim<Filter>("_seh_filter_exe");
    EXCEPTION_RECORD rec{};
    CONTEXT ctx{};
    EXCEPTION_POINTERS ptrs{&rec, &ctx};
    for (unsigned long code : {0xC0000005ul, 0xC0000094ul, 0xC000001Dul, 0xE06D7363ul, 0x80000003ul, 0xC0000409ul}) {
        rec.ExceptionCode = code;
        check(rf && rf(code, &ptrs) == of(code, &ptrs), "_seh_filter_exe " + std::to_string(code));
    }
    auto tp = shim<BOOL (*)(HANDLE, UINT)>("TerminateProcess");
    SetLastError(0);
    check(!tp(GetCurrentThread(), 1) && GetLastError() == ERROR_ACCESS_DENIED, "TerminateProcess(other)");
}

// ------------------------------------------------------------------------------------------- dynamic_cast ---
struct A { virtual ~A() {} int a = 1; };
struct B : A { int b = 2; };
struct C : B { int c = 3; };
struct Z { virtual ~Z() {} };
struct M1 { virtual ~M1() {} int x = 4; };
struct M2 { virtual ~M2() {} int y = 5; };
struct D : M1, M2 { int d = 6; };
struct D2 : D, Z {};
struct E1 : A {};
struct E2 : A {};
struct F : E1, E2 {};
struct P : private A { A* self() { return this; } };
struct PM : M1, private M2 { M2* m2() { return this; } };
struct V1 : virtual A { int v1 = 7; };
struct V2 : virtual A { int v2 = 8; };
struct VD : V1, V2 { int vd = 9; };
void test_dyncast() {
    using Cast = void* (*)(void*, long, void*, void*, int);
    HMODULE v = GetModuleHandleW(L"vcruntime140.dll");
    Cast real = reinterpret_cast<Cast>(GetProcAddress(v, "__RTDynamicCast"));
    auto ours = shim<void* (*)(void*, int32_t, void*, void*, int)>("__RTDynamicCast");
    if (!real) return check(false, "vcruntime140 __RTDynamicCast");
    static C c;
    static D d;
    static D2 d2;
    static F f;
    static P p;
    static PM pm;
    static VD vd;
    static V1 v1;
    struct Case {
        const char* what;
        void* in;
        const std::type_info &src, &target;
    };
#define T(x) typeid(x)
    Case cases[] = {
        {"C as A -> B", static_cast<A*>(&c), T(A), T(B)},
        {"C as A -> C", static_cast<A*>(&c), T(A), T(C)},
        {"C as A -> Z", static_cast<A*>(&c), T(A), T(Z)},
        {"C as B -> A", static_cast<B*>(&c), T(B), T(A)},
        {"D as M2 -> D", static_cast<M2*>(&d), T(M2), T(D)},
        {"D as M2 -> M1", static_cast<M2*>(&d), T(M2), T(M1)},
        {"D as M1 -> M2", static_cast<M1*>(&d), T(M1), T(M2)},
        {"D2 as Z -> M2", static_cast<Z*>(&d2), T(Z), T(M2)},
        {"D2 as M2 -> Z", static_cast<M2*>(&d2), T(M2), T(Z)},
        {"D2 as M2 -> D", static_cast<M2*>(&d2), T(M2), T(D)},
        {"D2 as D -> M1", static_cast<D*>(&d2), T(D), T(M1)},
        {"D2 as D -> D2", static_cast<D*>(&d2), T(D), T(D2)},
        {"C as C -> C", &c, T(C), T(C)},
        {"C as A -> A", static_cast<A*>(&c), T(A), T(A)},
        {"D2 as M1 -> M1", static_cast<M1*>(&d2), T(M1), T(M1)},
        {"F as E1's A -> F", static_cast<A*>(static_cast<E1*>(&f)), T(A), T(F)},
        {"F as E2's A -> E2", static_cast<A*>(static_cast<E2*>(&f)), T(A), T(E2)},
        {"F as E1's A -> E2", static_cast<A*>(static_cast<E1*>(&f)), T(A), T(E2)},
        {"F as E2 -> A", static_cast<E2*>(&f), T(E2), T(A)},
        {"P as private A -> P", p.self(), T(A), T(P)},
        {"PM as private M2 -> M1", pm.m2(), T(M2), T(M1)},
        {"PM as private M2 -> PM", pm.m2(), T(M2), T(PM)},
        {"PM as M1 -> M2", static_cast<M1*>(&pm), T(M1), T(M2)},
        {"VD as A -> VD", static_cast<A*>(&vd), T(A), T(VD)},
        {"VD as A -> V2", static_cast<A*>(&vd), T(A), T(V2)},
        {"V1 as A -> V1", static_cast<A*>(&v1), T(A), T(V1)},
        {"V1 as A -> V2", static_cast<A*>(&v1), T(A), T(V2)},
    };
#undef T
    for (const Case& k : cases) {
        void *src = const_cast<void*>(static_cast<const void*>(&k.src)), *tgt = const_cast<void*>(static_cast<const void*>(&k.target));
        void* r = real(k.in, 0, src, tgt, 0);  // in: a pointer to a vfptr (what the compiler passes)
        void* o = ours(k.in, 0, src, tgt, 0);
        char b[64];
        snprintf(b, sizeof b, ": ucrt %p ours %p", r, o);
        check(r == o, std::string("dynamic_cast ") + k.what + b);
    }
    check(ours(nullptr, 0, nullptr, nullptr, 0) == nullptr, "dynamic_cast null");
}

}  // namespace

int main() {
    if (GetEnvironmentVariableW(L"PEL_RTTEST_CHILD", nullptr, 0)) return child();
    setvbuf(stdout, nullptr, _IONBF, 0);
    _set_thread_local_invalid_parameter_handler(real_handler);
    pel::pshim::set_invalid_parameter_hook(shim_hook);
    const struct {
        const char* name;
        void (*fn)();
    } parts[] = {{"startup", test_startup}, {"cmdline", test_command_line}, {"vm", test_vm}, {"mtx", test_mtx},
                 {"mutex", test_mutex}, {"excdata", test_excdata},
                 {"dyncast", test_dyncast}};
    for (const auto& p : parts) {
        int before = g_fail;
        p.fn();
        printf("  %-8s %s\n", p.name, g_fail == before ? "OK" : "FAIL");
    }
    printf("rt-test: %d checks, %d mismatches\n", g_checks, g_fail);
    return g_fail ? 1 : 0;
}
