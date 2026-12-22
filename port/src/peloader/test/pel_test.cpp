// SPDX-License-Identifier: GPL-3.0-or-later
// Loader test host: maps pel_kern.dll and pel_testdll.dll with the OpenKami PE loader (never LoadLibrary), runs the
// DLL's self-tests and host-side checks, unloads, and prints a shim report. Exit code 0 = all passed.
// Usage: pel_test.exe --dir <folder with the two DLLs> [--force-reloc] [--trap] [--report <file>]
// Guards: a job memory limit (1 GB) and a watchdog thread (60 s) on the process itself.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <cstdio>
#include <cstring>
#include <stdexcept>
#include <string>
#include <vector>

#include "../peloader.h"
#include "../shims.h"

static int g_fail, g_pass;

static void log_result(const char* test, int ok, const char* detail) {
    if (ok) g_pass++;
    else g_fail++;
    printf("%s %s%s%s\n", ok ? "PASS" : "FAIL", test, detail && *detail ? "  -- " : "", detail ? detail : "");
    fflush(stdout);
}
static void check(const char* test, bool ok, const char* detail = "") { log_result(test, ok, detail); }

static DWORD WINAPI watchdog(LPVOID) {
    Sleep(60000);
    fprintf(stderr, "PELOADER TEST WATCHDOG: no result after 60 s\n");
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 3);
    return 0;
}

// Unhandled exception: code, address as module+RVA (mapped or OS-loaded), then exit 4.
static LONG WINAPI crash_report(EXCEPTION_POINTERS* ep) {
    void* a = ep->ExceptionRecord->ExceptionAddress;
    char mod[MAX_PATH] = "?";
    uintptr_t b = 0;
    if (pel::Module* m = pel::find_by_address(a)) {
        strcpy_s(mod, pel::name(m));
        b = pel::base(m);
    } else {
        HMODULE h = nullptr;
        if (GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                               static_cast<LPCSTR>(a), &h)) {
            GetModuleFileNameA(h, mod, MAX_PATH);
            b = uintptr_t(h);
        }
    }
    fprintf(stderr, "PELOADER TEST CRASH: code %08lX at %p = %s+0x%llX (info %llX %llX)\n",
            ep->ExceptionRecord->ExceptionCode, a, mod, (unsigned long long)(uintptr_t(a) - b),
            (unsigned long long)ep->ExceptionRecord->ExceptionInformation[0],
            (unsigned long long)ep->ExceptionRecord->ExceptionInformation[1]);
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 4);
    return EXCEPTION_EXECUTE_HANDLER;
}

// PEL_TRACE set: every exception (first chance, handled ones too) is printed.
static LONG WINAPI trace_exception(EXCEPTION_POINTERS* ep) {
    void* a = ep->ExceptionRecord->ExceptionAddress;
    pel::Module* m = pel::find_by_address(a);
    fprintf(stderr, "first-chance %08lX at %p (%s+0x%llX)\n", ep->ExceptionRecord->ExceptionCode, a,
            m ? pel::name(m) : "-", m ? (unsigned long long)(uintptr_t(a) - pel::base(m)) : 0ull);
    fflush(stderr);
    return EXCEPTION_CONTINUE_SEARCH;
}

static void guard_process() {
    SetUnhandledExceptionFilter(crash_report);
    if (GetEnvironmentVariableA("PEL_TRACE", nullptr, 0)) AddVectoredExceptionHandler(1, trace_exception);
    HANDLE job = CreateJobObjectW(nullptr, nullptr);
    JOBOBJECT_EXTENDED_LIMIT_INFORMATION li{};
    li.BasicLimitInformation.LimitFlags = JOB_OBJECT_LIMIT_PROCESS_MEMORY | JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE;
    li.ProcessMemoryLimit = size_t(1) << 30;
    if (job && SetInformationJobObject(job, JobObjectExtendedLimitInformation, &li, sizeof li))
        AssignProcessToJobObject(job, GetCurrentProcess());
    CloseHandle(CreateThread(nullptr, 0, watchdog, nullptr, 0, nullptr));
}

static int host_shim_answer() { return 42; }  // the native implementation of pelshim.dll!pel_shim_answer

using RunFn = int (*)(void (*)(const char*, int, const char*));
using IntFn = int (*)();
using ThrowFn = void (*)(int);

static IntFn g_tls_read;
static DWORD WINAPI tls_thread(LPVOID out) {
    *static_cast<int*>(out) = g_tls_read();
    return 0;
}

// Damaged copies of a DLL: every field below set to a value that leads outside the file or the image. map() must
// refuse each one (no crash, no read outside the image).
static void test_damaged(const std::wstring& dir, const pel::LoadOptions& opt) {
    std::vector<uint8_t> good;
    FILE* f = _wfopen((dir + L"\\pel_kern.dll").c_str(), L"rb");
    if (f) {
        fseek(f, 0, SEEK_END);
        good.resize(size_t(ftell(f)));
        fseek(f, 0, SEEK_SET);
        if (fread(good.data(), 1, good.size(), f) != good.size()) good.clear();
        fclose(f);
    }
    if (good.size() < 0x400) return check("host.damaged", false, "cannot read pel_kern.dll");
    const uint32_t nt = *reinterpret_cast<uint32_t*>(&good[0x3C]);
    auto dir_rva = [&](int i) { return nt + uint32_t(offsetof(IMAGE_NT_HEADERS64, OptionalHeader.DataDirectory)) + i * 8; };
    const uint32_t fields[] = {
        0x3C,                                                                              // e_lfanew
        nt + uint32_t(offsetof(IMAGE_NT_HEADERS64, OptionalHeader.AddressOfEntryPoint)),
        nt + uint32_t(offsetof(IMAGE_NT_HEADERS64, OptionalHeader.SizeOfHeaders)),
        dir_rva(IMAGE_DIRECTORY_ENTRY_EXPORT), dir_rva(IMAGE_DIRECTORY_ENTRY_IMPORT), dir_rva(IMAGE_DIRECTORY_ENTRY_TLS),
        dir_rva(IMAGE_DIRECTORY_ENTRY_EXCEPTION)};
    const std::wstring path = dir + L"\\pel_damaged.dll";
    int loaded = 0, tried = 0;
    for (uint32_t field : fields)
        for (uint32_t value : {0xFFFFFFF0u, 0x7FFFFFFCu}) {
            std::vector<uint8_t> bad = good;
            memcpy(&bad[field], &value, 4);
            f = _wfopen(path.c_str(), L"wb");
            if (!f) return check("host.damaged", false, "cannot write pel_damaged.dll");
            fwrite(bad.data(), 1, bad.size(), f);
            fclose(f);
            std::string err;
            pel::Module* m = pel::map(path.c_str(), "pel_damaged.dll", opt, &err);
            tried++;
            if (m || err.empty()) {
                loaded++;
                printf("    damaged field 0x%X = 0x%X was accepted\n", field, value);
            }
        }
    _wremove(path.c_str());
    check("host.damaged", loaded == 0 && tried == 14, "damaged files are refused");
}

int wmain(int argc, wchar_t** argv) {
    guard_process();
    std::wstring dir = L".";
    const wchar_t* report = nullptr;
    bool force = false, trap = false;
    for (int i = 1; i < argc; i++) {
        if (!wcscmp(argv[i], L"--dir") && i + 1 < argc) dir = argv[++i];
        else if (!wcscmp(argv[i], L"--force-reloc")) force = true;
        else if (!wcscmp(argv[i], L"--trap")) trap = true;
        else if (!wcscmp(argv[i], L"--report") && i + 1 < argc) report = argv[++i];
    }
    pel::shim::install_default_overrides();
    pel::shim::add_override("pelshim.dll", "pel_shim_answer", reinterpret_cast<void*>(&host_shim_answer));
    pel::LoadOptions opt;
    opt.resolve = pel::shim::resolve;
    opt.handle = pel::shim::module_handle;
    opt.force_relocate = force;

    test_damaged(dir, opt);
    std::string err;
    pel::Module* kern = pel::map((dir + L"\\pel_kern.dll").c_str(), "pel_kern.dll", opt, &err);
    if (!kern) return printf("FAIL map pel_kern.dll: %s\n", err.c_str()), 2;
    check("host.attach_kern", pel::attach(kern));
    pel::Module* dll = pel::map((dir + L"\\pel_testdll.dll").c_str(), "pel_testdll.dll", opt, &err);
    if (!dll) return printf("FAIL map pel_testdll.dll: %s\n", err.c_str()), 2;
    check("host.attach_testdll", pel::attach(dll));
    check("host.relocated", pel::relocated(dll) == force && pel::relocated(kern) == force,
          force ? "both images away from their preferred base" : "both images at their preferred base");
    check("host.not_os_loaded", !GetModuleHandleW(L"pel_testdll.dll") && !GetModuleHandleW(L"pel_kern.dll"));
    check("host.tls_slots", pel::tls_index(dll) != ~0u && pel::tls_index(kern) != ~0u &&
                                pel::tls_index(dll) != pel::tls_index(kern));

    auto run = reinterpret_cast<RunFn>(pel::get_export(dll, "pel_run_tests"));
    g_tls_read = reinterpret_cast<IntFn>(pel::get_export(dll, "pel_tls_read"));
    auto throw_to_host = reinterpret_cast<ThrowFn>(pel::get_export(dll, "pel_throw_to_host"));
    auto call_missing = reinterpret_cast<IntFn>(pel::get_export(dll, "pel_call_missing"));
    if (!run || !g_tls_read || !throw_to_host || !call_missing) return printf("FAIL exports missing\n"), 2;

    if (trap) {
        printf("calling pelmissing.dll!pel_missing_fn (expect a trap)\n");
        fflush(stdout);
        call_missing();
        printf("FAIL trap did not fire\n");
        return 1;
    }

    int dll_fail = run(log_result);
    check("host.dll_selftest", dll_fail == 0);

    int caught = 0;
    try {
        throw_to_host(0);
    } catch (int v) {
        caught = v;
    }
    check("host.catch_int_from_mapped", caught == 1234);
    std::string what;
    try {
        throw_to_host(1);
    } catch (const std::exception& e) {
        what = e.what();
    }
    check("host.catch_std_from_mapped", what == "to host");

    int tls = 0;
    HANDLE th = CreateThread(nullptr, 0, tls_thread, &tls, 0, nullptr);
    WaitForSingleObject(th, 10000);
    CloseHandle(th);
    check("host.tls_new_os_thread", tls == 0x7E57A11, "thread created by the host after mapping");

    DWORD64 image_base = 0;
    PRUNTIME_FUNCTION rf = RtlLookupFunctionEntry(DWORD64(uintptr_t(run)), &image_base, nullptr);
    check("host.pdata_registered", rf && image_base == pel::base(dll));

    pel::shim::Stats st = pel::shim::stats();
    char detail[160];
    snprintf(detail, sizeof detail, "kernel %u, override %u, pass %u, data %u, trap %u", st.kernel, st.overridden,
             st.passthrough, st.data, st.trapped);
    check("host.shim_kinds", st.kernel >= 8 && st.overridden >= 3 && st.passthrough >= 30 && st.data >= 1 && st.trapped == 1,
          detail);
    check("host.shim_hits", pel::shim::hits("kernel32", "GetModuleHandleW") >= 2 &&
                                pel::shim::hits("vcruntime140", "_CxxThrowException") >= 5 &&
                                pel::shim::hits("pelshim", "pel_shim_answer") == 1);

    auto* dtor_seen = static_cast<int*>(pel::get_export(kern, "kern_dtor_seen"));
    pel::unload(dll);
    check("host.unload_runs_static_dtors", dtor_seen && *dtor_seen == 0x1D7, "static destructor + atexit at DLL detach");
    pel::unload(kern);

    if (report) {
        FILE* f = _wfopen(report, L"w");
        if (f) {
            fprintf(f, "# calls  kind     import   (%s)\n", detail);
            pel::shim::report(f, false);
            fclose(f);
        }
    }
    printf("PELOADER TEST: %d passed, %d failed\n", g_pass, g_fail);
    fflush(stdout);
    return g_fail ? 1 : 0;
}
