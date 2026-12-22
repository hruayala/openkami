// SPDX-License-Identifier: GPL-3.0-or-later
// Exceptions on Linux, v1: Linux has no SEH, and a full
// dispatcher (RtlVirtualUnwind, RtlUnwindEx, the FH3/FH4 personalities) is ~2,500 lines. A Windows boot + play + exit
// threw nothing from the game (the measured risk R1), so v1 answers the exception imports with reports: a C++ throw
// prints its type, its what() text and the throw site (module + RVA), then the process ends with exit code 87; the
// frame handlers would only run from a dispatcher, so reaching one is reported the same way. RaiseException of the
// thread-name code (0x406D1388) returns, as it does without a debugger. Faults (SIGSEGV, SIGBUS, SIGILL, SIGFPE)
// print the faulting address and the code addresses found on the stack, as module + RVA.
#include "linux_host.h"

#include <csignal>
#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <ucontext.h>
#include <unistd.h>

#include "peloader.h"
#include "pshim.h"

namespace pel::linux_host {
namespace {

constexpr int kExitUnsupported = 87;

std::string where(const void* p) {
    char b[160];
    if (pel::Module* m = pel::find_by_address(p))
        snprintf(b, sizeof b, "%s+0x%lx", pel::name(m), (unsigned long)(uintptr_t(p) - pel::base(m)));
    else snprintf(b, sizeof b, "%p (host)", p);
    return b;
}
[[noreturn]] void fatal(const void* site, const char* fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    fprintf(stderr, "PELOADER: ");
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fprintf(stderr, " at %s (exceptions are not dispatched on Linux v1)\n", where(site).c_str());
    fflush(nullptr);
    _exit(kExitUnsupported);
}
#define CALLER __builtin_return_address(0)

// ------------------------------------------------------------------------------------------------ C++ throws ---
struct ThrowInfo {
    uint32_t attributes;
    int32_t unwind, forward_compat, catchable_array;
};
struct CatchableType {
    uint32_t properties;
    int32_t type;
    int32_t mdisp, pdisp, vdisp, size, copy;
};
const char* thrown_type(const void* info, bool* is_std_exception) {
    *is_std_exception = false;
    pel::Module* m = info ? pel::find_by_address(info) : nullptr;
    if (!m) return "(unknown type)";
    const char* img = reinterpret_cast<const char*>(pel::base(m));
    const auto* ti = static_cast<const ThrowInfo*>(info);
    const auto* arr = reinterpret_cast<const int32_t*>(img + ti->catchable_array);
    const char* first = nullptr;
    for (int32_t i = 0; i < arr[0]; i++) {
        const auto* ct = reinterpret_cast<const CatchableType*>(img + arr[1 + i]);
        const char* name = img + ct->type + 16;  // TypeDescriptor: vftable, spare, name
        if (!first) first = name;
        if (!strcmp(name, ".?AVexception@std@@")) *is_std_exception = true;
    }
    return first ? first : "(no catchable types)";
}
PEL_MSABI void o_CxxThrowException(void* obj, const void* info) {
    bool std_exc;
    const char* type = thrown_type(info, &std_exc);
    const char* what = nullptr;
    if (std_exc && obj) what = *reinterpret_cast<const char* const*>(static_cast<char*>(obj) + 8);  // __std_exception_data
    if (!info) fatal(CALLER, "C++ rethrow (throw;)");
    fatal(CALLER, "C++ throw of %s%s%s%s", type, what ? " (\"" : "", what ? what : "", what ? "\")" : "");
}
PEL_MSABI void o_Xbad_alloc() { fatal(CALLER, "std::bad_alloc"); }
PEL_MSABI void o_Xbad_function_call() { fatal(CALLER, "std::bad_function_call"); }
PEL_MSABI void o_Xlength_error(const char* m) { fatal(CALLER, "std::length_error (\"%s\")", m ? m : ""); }
PEL_MSABI void o_Xout_of_range(const char* m) { fatal(CALLER, "std::out_of_range (\"%s\")", m ? m : ""); }
PEL_MSABI void o_Throw_C_error(int code) { fatal(CALLER, "std::_Throw_C_error(%d)", code); }
PEL_MSABI void o_Throw_Cpp_error(int code) { fatal(CALLER, "std::_Throw_Cpp_error(%d)", code); }
PEL_MSABI bool o_uncaught_exception() { return false; }  // nothing is ever in flight
PEL_MSABI void o_std_terminate() { fatal(CALLER, "std::terminate"); }

// ------------------------------------------------------------------------------- handlers and SEH entry points ---
PEL_MSABI int o_frame_handler(void* record, void*, void*, void*) {
    fatal(CALLER, "a frame handler ran (exception code %#x)", record ? *static_cast<uint32_t*>(record) : 0u);
}
PEL_MSABI void o_RaiseException(uint32_t code, uint32_t flags, uint32_t n, const uintptr_t* args) {
    if (code == 0x406D1388u) return;  // MSVC's thread-name exception: ignored without a debugger
    fatal(CALLER, "RaiseException(%#x, flags %#x, %u arguments, first %#lx)", code, flags, n,
          (unsigned long)(n && args ? args[0] : 0));
}
thread_local void* t_current_exception;
thread_local void* t_current_context;
PEL_MSABI void** o_current_exception() { return &t_current_exception; }
PEL_MSABI void** o_current_exception_context() { return &t_current_context; }
void* g_se_translator;
PEL_MSABI void* o_set_se_translator(void* f) {
    void* old = g_se_translator;
    g_se_translator = f;
    return old;
}
void* g_unhandled_filter;  // recorded, never called (as pel_boot on Windows)
PEL_MSABI void* o_SetUnhandledExceptionFilter(void* f) {
    void* old = g_unhandled_filter;
    g_unhandled_filter = f;
    return old;
}
// The CRT's __report_gsfailure: RtlCaptureContext, RtlLookupFunctionEntry (none: no virtual unwind), then
// UnhandledExceptionFilter and TerminateProcess.
PEL_MSABI void o_RtlCaptureContext(uint8_t* ctx) {
    memset(ctx, 0, 0x4D0);  // CONTEXT
    uint64_t rip = uint64_t(uintptr_t(CALLER)), rsp = uint64_t(uintptr_t(__builtin_frame_address(0))) + 16;
    memcpy(ctx + 0x98, &rsp, 8), memcpy(ctx + 0xF8, &rip, 8);
}
PEL_MSABI void* o_RtlLookupFunctionEntry(uint64_t, uint64_t* image_base, void*) {
    if (image_base) *image_base = 0;
    return nullptr;
}
PEL_MSABI void* o_RtlVirtualUnwind(uint32_t, uint64_t, uint64_t pc, void*, void*, void**, uint64_t*, void*) {
    fatal(reinterpret_cast<void*>(pc), "RtlVirtualUnwind");
}
PEL_MSABI int32_t o_UnhandledExceptionFilter(void** ptrs) {
    const uint8_t* rec = ptrs ? static_cast<const uint8_t*>(ptrs[0]) : nullptr;
    uint32_t code = 0;
    void* addr = nullptr;
    if (rec) memcpy(&code, rec, 4), memcpy(&addr, rec + 16, 8);
    fprintf(stderr, "PELOADER: unhandled exception %#x at %s%s\n", code, where(addr).c_str(),
            code == 0xC0000409u ? " (security check failure: a stack buffer overrun)" : "");
    fflush(nullptr);
    return 1;  // EXCEPTION_EXECUTE_HANDLER: the caller terminates
}

// ------------------------------------------------------------------------------------------------- faults ---
void on_fault(int sig, siginfo_t* si, void* uc) {
    auto* c = static_cast<ucontext_t*>(uc);
    auto rip = reinterpret_cast<void*>(c->uc_mcontext.gregs[REG_RIP]);
    auto* rsp = reinterpret_cast<const uintptr_t*>(c->uc_mcontext.gregs[REG_RSP]);
    const auto* code = static_cast<const uint8_t*>(rip);
    if (sig == SIGSEGV && pel::find_by_address(rip) && code[0] == 0xCD && code[1] == 0x29)  // int 0x29: __fastfail
        fprintf(stderr, "PELOADER: fast-fail code %lld at %s (the image's own check failed)\n",
                (long long)c->uc_mcontext.gregs[REG_RCX], where(rip).c_str());
    else fprintf(stderr, "PELOADER: %s at %s (address %p)\n", strsignal(sig), where(rip).c_str(), si->si_addr);
    fprintf(stderr, "PELOADER: code addresses on the stack:");
    int shown = 0;
    for (int i = 0; i < 512 && shown < 16; i++) {
        pel::Module* m = pel::find_by_address(reinterpret_cast<void*>(rsp[i]));
        if (m) fprintf(stderr, " %s", where(reinterpret_cast<void*>(rsp[i])).c_str()), shown++;
    }
    fprintf(stderr, "\n");
    fflush(nullptr);
    _exit(128 + sig);
}

}  // namespace

void install_fault_handler() {
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_sigaction = on_fault;
    sa.sa_flags = SA_SIGINFO | SA_ONSTACK;
    for (int s : {SIGSEGV, SIGBUS, SIGILL, SIGFPE}) sigaction(s, &sa, nullptr);
}
void enter_thread_fault_stack() {  // the game's threads have small stacks: faults are handled on a stack of their own
    static thread_local bool done;
    if (done) return;
    done = true;
    stack_t st;
    st.ss_size = 64 * 1024;
    st.ss_sp = malloc(st.ss_size);
    st.ss_flags = 0;
    if (st.ss_sp) sigaltstack(&st, nullptr);
}

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const pel::pshim::Entry kEhEntries[] = {
    E("kernel32", "RaiseException", o_RaiseException), E("kernel32", "RtlCaptureContext", o_RtlCaptureContext),
    E("kernel32", "RtlLookupFunctionEntry", o_RtlLookupFunctionEntry),
    E("kernel32", "RtlVirtualUnwind", o_RtlVirtualUnwind),
    E("kernel32", "SetUnhandledExceptionFilter", o_SetUnhandledExceptionFilter),
    E("kernel32", "UnhandledExceptionFilter", o_UnhandledExceptionFilter),
    E("vcruntime140", "_CxxThrowException", o_CxxThrowException),
    E("vcruntime140", "__C_specific_handler", o_frame_handler), E("vcruntime140", "__CxxFrameHandler3", o_frame_handler),
    E("vcruntime140_1", "__CxxFrameHandler4", o_frame_handler),
    E("vcruntime140", "__current_exception", o_current_exception),
    E("vcruntime140", "__current_exception_context", o_current_exception_context),
    E("vcruntime140", "__std_terminate", o_std_terminate), E("vcruntime140", "_set_se_translator", o_set_se_translator),
    E("msvcp140", "?_Xbad_alloc@std@@YAXXZ", o_Xbad_alloc),
    E("msvcp140", "?_Xbad_function_call@std@@YAXXZ", o_Xbad_function_call),
    E("msvcp140", "?_Xlength_error@std@@YAXPEBD@Z", o_Xlength_error),
    E("msvcp140", "?_Xout_of_range@std@@YAXPEBD@Z", o_Xout_of_range),
    E("msvcp140", "?_Throw_C_error@std@@YAXH@Z", o_Throw_C_error),
    E("msvcp140", "?_Throw_Cpp_error@std@@YAXH@Z", o_Throw_Cpp_error),
    E("msvcp140", "?uncaught_exception@std@@YA_NXZ", o_uncaught_exception),
};
#undef E

const pel::pshim::Entry* eh_entries(size_t* n) {
    *n = sizeof kEhEntries / sizeof kEhEntries[0];
    return kEhEntries;
}

}  // namespace pel::linux_host
