// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 6: the C runtime's startup and exit, heap and virtual memory, the MSVCP140 mutexes and the
// single-instance mutex (see pshim.h). The onexit tables, _initterm, exit's ordering, the WinMain command line,
// the CRT mode switches and the std::mutex state machine (msvcp140's mtx.cpp) are implemented here; the host supplies
// the command line, process exit, virtual memory and the named mutex (pshim_os.h). Checked against the UCRT, msvcp140
// and Win32 by test/pel_rttest.cpp.
#include "pshim.h"
#include "pshim_internal.h"
#include "pshim_os.h"

#include <atomic>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>

namespace pel::pshim {
namespace {

using detail::invalid_parameter;
constexpr int kEINVAL = 22;

// ------------------------------------------------------------------------------------------ onexit tables ---
using Pvfv = void(PEL_MSABI*)();  // the game's functions: MS x64 calls even on Linux
using Pifv = int(PEL_MSABI*)();
struct OnexitTable {  // _onexit_table_t; plain pointers here (only these functions read the fields)
    Pvfv* first;
    Pvfv* last;
    Pvfv* end;
};
std::recursive_mutex g_exit_lock;  // the UCRT's exit lock: registrations from inside an exit handler are allowed
OnexitTable g_atexit, g_at_quick_exit;  // the process tables of _crt_atexit and _crt_at_quick_exit

PEL_MSABI int p__initialize_onexit_table(OnexitTable* t) {
    if (!t) return -1;
    if (t->first) return 0;  // already initialised
    t->first = t->last = t->end = nullptr;
    return 0;
}
PEL_MSABI int p__register_onexit_function(OnexitTable* t, Pvfv fn) {
    if (!t) return -1;
    std::lock_guard<std::recursive_mutex> l(g_exit_lock);
    if (t->last == t->end) {
        size_t n = size_t(t->end - t->first), grow = n ? n * 2 : 32;
        auto p = static_cast<Pvfv*>(realloc(t->first, grow * sizeof(Pvfv)));
        if (!p) return -1;
        t->last = p + n, t->end = p + grow, t->first = p;
    }
    *t->last++ = fn;
    return 0;
}
// Runs the entries newest first; entries registered meanwhile run too. The table is empty afterwards.
PEL_MSABI int p__execute_onexit_table(OnexitTable* t) {
    if (!t) return -1;
    std::lock_guard<std::recursive_mutex> l(g_exit_lock);
    while (t->first && t->last != t->first) {
        Pvfv fn = *--t->last;
        if (fn) fn();
    }
    free(t->first);
    t->first = t->last = t->end = nullptr;
    return 0;
}
PEL_MSABI int p__crt_atexit(Pvfv fn) { return p__register_onexit_function(&g_atexit, fn); }
PEL_MSABI int p__crt_at_quick_exit(Pvfv fn) { return p__register_onexit_function(&g_at_quick_exit, fn); }
using TlsCallback = void(PEL_MSABI*)(void*, uint32_t, void*);
TlsCallback g_tls_exit_callback;
PEL_MSABI void p__register_thread_local_exe_atexit_callback(TlsCallback cb) { g_tls_exit_callback = cb; }

PEL_MSABI void p__initterm(Pvfv* first, Pvfv* last) {
    for (; first != last; ++first)
        if (*first) (*first)();
}
PEL_MSABI int p__initterm_e(Pifv* first, Pifv* last) {
    for (; first != last; ++first)
        if (*first)
            if (int r = (*first)()) return r;
    return 0;
}

// exit: the thread-local destructors of the exe (its TLS callback with DLL_PROCESS_DETACH), the atexit table, then
// the host's own exit (where the loader detaches the mapped DLLs, as ExitProcess would).
void run_atexit(bool tls_callback) {
    std::lock_guard<std::recursive_mutex> l(g_exit_lock);
    if (tls_callback && g_tls_exit_callback) {
        TlsCallback cb = g_tls_exit_callback;
        g_tls_exit_callback = nullptr;
        cb(nullptr, 0 /* DLL_PROCESS_DETACH */, nullptr);
    }
    p__execute_onexit_table(&g_atexit);
}
PEL_MSABI void p_exit(int code) {
    run_atexit(true);
    os::process_exit(code);
}
PEL_MSABI void p__cexit() { run_atexit(true); }
PEL_MSABI void p__c_exit() {}

// The ends without atexit: _exit, and the UCRT's fast-fail paths (abort with its default report-fault behaviour, the
// noreturn invalid-parameter report, Watson, a pure call): STATUS_STACK_BUFFER_OVERRUN, as Windows reports them.
constexpr int kFastFail = int(0xC0000409u);
[[noreturn]] void fast_fail(const char* what) {
    fprintf(stderr, "PELOADER: %s (fast-fail)\n", what);
    fflush(stderr);
    std::_Exit(kFastFail);
}
PEL_MSABI void p__exit(int code) { std::_Exit(code); }
PEL_MSABI void p_abort() { fast_fail("abort"); }
PEL_MSABI void p_terminate() { fast_fail("terminate"); }
PEL_MSABI void p__invalid_parameter_noinfo_noreturn() { fast_fail("invalid parameter"); }
PEL_MSABI void p__invoke_watson(const char16_t*, const char16_t*, const char16_t*, uint32_t, uintptr_t) {
    fast_fail("invoke_watson");
}
PEL_MSABI void p__purecall() { fast_fail("pure virtual call"); }
PEL_MSABI int p_TerminateProcess(void* process, uint32_t code) {
    if (process != reinterpret_cast<void*>(intptr_t(-1))) return os::set_last_error(5 /* ACCESS_DENIED */), 0;
    fflush(nullptr);
    std::_Exit(int(code));
}
// _seh_filter_exe/_dll: the UCRT maps a few exception codes to signals; no signal handler is ever installed by the
// images, so every code continues the search.
PEL_MSABI int p__seh_filter(uint32_t, void*) { return 0; }

// --------------------------------------------------------------------------------- vcruntime exception data ---
struct StdExceptionData {  // __std_exception_data
    const char* what;
    bool do_free;
};
PEL_MSABI void p___std_exception_copy(const StdExceptionData* from, StdExceptionData* to) {
    if (!from->do_free || !from->what) {
        to->what = from->what, to->do_free = false;
        return;
    }
    size_t n = strlen(from->what) + 1;
    char* b = static_cast<char*>(malloc(n));
    if (!b) return;
    memcpy(b, from->what, n);
    to->what = b, to->do_free = true;
}
PEL_MSABI void p___std_exception_destroy(StdExceptionData* d) {
    if (d->do_free) free(const_cast<char*>(d->what));
    d->what = nullptr, d->do_free = false;
}
// The cached undecorated type names of type_info::name live until exit; nothing to free at exit.
PEL_MSABI void p___std_type_info_destroy_list(void*) {}

// ------------------------------------------------------------------------------------------- dynamic_cast ---
// __RTDynamicCast over the x64 RTTI records (image-relative offsets from the complete object locator's own RVA).
// The rules of vcruntime's rtti.cpp: single inheritance takes the first visible base of the target type; multiple
// inheritance first looks for a target that contains the source subobject (down-cast), then for a visible,
// unambiguous target (cross-cast). A failed reference cast would throw std::bad_cast: never done by the images, so
// it is reported and fatal here.
struct TypeDesc {
    const void* vftable;
    void* spare;
    char name[1];
};
struct Pmd {
    int32_t mdisp, pdisp, vdisp;
};
struct BaseDesc {
    int32_t type, contained;
    Pmd where;
    uint32_t attributes;
    int32_t hierarchy;
};
struct Hierarchy {
    uint32_t signature, attributes, count;
    int32_t bases;
};
struct Locator {
    uint32_t signature, offset, cd_offset;
    int32_t type, hierarchy, self;
};
constexpr uint32_t kChdMultiple = 1, kChdVirtual = 2, kBcdNotVisible = 1, kBcdAmbiguous = 2;
bool same_type(const TypeDesc* a, const TypeDesc* b) { return a == b || !strcmp(a->name, b->name); }
ptrdiff_t pmd_offset(const char* obj, const Pmd& p) {
    ptrdiff_t off = 0;
    if (p.pdisp >= 0) {
        off = p.pdisp;
        const char* vbtable = *reinterpret_cast<const char* const*>(obj + off);
        off += *reinterpret_cast<const int32_t*>(vbtable + p.vdisp);
    }
    return off + p.mdisp;
}
PEL_MSABI void* p___RTDynamicCast(void* in, int32_t vf_delta, void* src_type, void* target_type, int is_reference) {
    if (!in) return nullptr;
    const auto* col = (*static_cast<const Locator* const* const*>(in))[-1];
    char* obj = static_cast<char*>(in) - col->offset;
    if (col->cd_offset) obj += *reinterpret_cast<const int32_t*>(static_cast<char*>(in) - col->cd_offset);
    const char* image = reinterpret_cast<const char*>(col) - col->self;
    const auto* chd = reinterpret_cast<const Hierarchy*>(image + col->hierarchy);
    const auto* bca = reinterpret_cast<const int32_t*>(image + chd->bases);
    auto base = [&](uint32_t i) { return reinterpret_cast<const BaseDesc*>(image + bca[i]); };
    auto type = [&](const BaseDesc* b) { return reinterpret_cast<const TypeDesc*>(image + b->type); };
    const auto* src = static_cast<const TypeDesc*>(src_type);
    const auto* target = static_cast<const TypeDesc*>(target_type);
    ptrdiff_t src_offset = (static_cast<char*>(in) - vf_delta) - obj;
    const BaseDesc* hit = nullptr;
    // A target that contains the source subobject (a down-cast), the source being a public base of the whole object.
    bool multiple = chd->attributes & kChdMultiple;
    for (uint32_t i = 0; i < chd->count && !hit; i++) {
        const BaseDesc* b = base(i);
        if (!same_type(type(b), target)) continue;
        for (uint32_t j = 0; j < uint32_t(b->contained) && !hit; j++) {
            const BaseDesc* sub = base(i + 1 + j);
            if (same_type(type(sub), src) && !(sub->attributes & kBcdNotVisible) &&
                (!multiple || pmd_offset(obj, sub->where) == src_offset))
                hit = b;
        }
    }
    if (!hit && multiple) {  // a cross-cast: a visible source, a visible and unambiguous target
        if (chd->attributes & kChdVirtual)
            fprintf(stderr, "PELOADER: dynamic_cast through virtual inheritance (%s)\n", target->name);
        bool src_visible = false;
        for (uint32_t i = 0; i < chd->count; i++) {
            const BaseDesc* b = base(i);
            if (same_type(type(b), src) && pmd_offset(obj, b->where) == src_offset)
                src_visible = !(b->attributes & kBcdNotVisible);
        }
        for (uint32_t i = 0; i < chd->count && !hit && src_visible; i++) {
            const BaseDesc* b = base(i);
            if (same_type(type(b), target) && !(b->attributes & (kBcdNotVisible | kBcdAmbiguous))) hit = b;
        }
    }
    if (hit) return obj + pmd_offset(obj, hit->where);
    if (is_reference) fast_fail("dynamic_cast of a reference failed (std::bad_cast)");
    return nullptr;
}

// ---------------------------------------------------------------------------------------- startup switches ---
int g_new_mode;
thread_local int t_locale_mode = 2;  // _DISABLE_PER_THREAD_LOCALE until a thread asks otherwise
PEL_MSABI void p__set_app_type(int) {}
PEL_MSABI int p__set_new_mode(int mode) {
    if (mode != 0 && mode != 1) return invalid_parameter("_set_new_mode"), -1;
    int old = g_new_mode;
    g_new_mode = mode;
    return old;
}
PEL_MSABI int p__configthreadlocale(int type) {
    int old = t_locale_mode;
    switch (type) {
        case 0: break;
        case 1: case 2: t_locale_mode = type; break;
        case -1: t_locale_mode = 2; break;
        default: return invalid_parameter("_configthreadlocale"), -1;
    }
    return old;
}
// The argv and environment tables are not imported by the game: configuring them only validates the mode.
PEL_MSABI int p__configure_argv(int mode) {
    if (mode < 0 || mode > 2) return invalid_parameter("_configure_argv"), kEINVAL;
    return 0;
}
PEL_MSABI int p__initialize_environment() { return 0; }
// The command line after the program name and the blanks that follow it, by the CRT's rule: the name ends at the
// first character up to ' ' outside double quotes; then every character up to ' ' is skipped.
PEL_MSABI const char16_t* p__get_wide_winmain_command_line() {
    static const std::u16string line = os::command_line();
    const char16_t* p = line.c_str();
    bool quoted = false;
    for (; *p > u' ' || (*p && quoted); p++)
        if (*p == u'"') quoted = !quoted;
    while (*p && *p <= u' ') p++;
    return p;
}

// --------------------------------------------------------------------------------------------- memory ---
PEL_MSABI void* p_malloc(size_t n) { return malloc(n); }
PEL_MSABI void p_free(void* p) { free(p); }
PEL_MSABI void* p_VirtualAlloc(void* addr, size_t size, uint32_t type, uint32_t protect) {
    return os::vm_alloc(addr, size, type, protect);
}
PEL_MSABI int p_VirtualFree(void* addr, size_t size, uint32_t type) { return os::vm_free(addr, size, type); }
PEL_MSABI int p_VirtualProtect(void* addr, size_t size, uint32_t protect, uint32_t* old) {
    if (!old) return os::set_last_error(998 /* ERROR_NOACCESS */), 0;
    return os::vm_protect(addr, size, protect, old);
}
PEL_MSABI size_t p_VirtualQuery(const void* addr, void* info, size_t len) { return os::vm_query(addr, info, len); }

// ------------------------------------------------------------------------------------------ std::mutex ---
// msvcp140's _Mtx_t lives in the caller's 80 bytes, in msvcp140's own layout: type at +0, the critical section at +8
// (an unused pointer, then the lock word at +16; all zero = unlocked), the owner thread at +72, the count at +76.
// VS2015 code (main.dll) initialises it with _Mtx_init_in_situ; VS2022 code (the P4 kernel) builds it inline and only
// imports lock/unlock, so nothing here may depend on our own initialisation. The lock word is the OS layer's
// (Windows: the SRWLOCK msvcp140 uses there). The state machine is mtx.cpp's: plain (1) relocks by the owner only
// count; try/timed (2, 4) relocks by the owner are _Thrd_busy unless recursive (0x100).
constexpr int kMtxPlain = 1, kMtxRecursive = 0x100;
constexpr int kThrdSuccess = 0, kThrdBusy = 3;
struct Mtx {
    int type;
    int pad;
    void* unused;
    void* lock_word;
    uint8_t rest[48];
    int32_t owner;  // the PE side's long: 32 bits on every host
    int count;
};
static_assert(sizeof(Mtx) == 80 && offsetof(Mtx, lock_word) == 16 && offsetof(Mtx, owner) == 72, "msvcp140 layout");
[[noreturn]] void mtx_abort(const char* why) {
    fprintf(stderr, "PELOADER: %s\n", why);
    fflush(stderr);
    abort();
}
int32_t owner_of(Mtx* x) { return reinterpret_cast<std::atomic<int32_t>*>(&x->owner)->load(std::memory_order_relaxed); }
void set_owner(Mtx* x, int32_t v) { reinterpret_cast<std::atomic<int32_t>*>(&x->owner)->store(v, std::memory_order_relaxed); }
PEL_MSABI void p__Mtx_init_in_situ(void* m, int type) {
    Mtx* x = static_cast<Mtx*>(m);
    x->type = type, x->unused = nullptr, x->lock_word = nullptr, x->owner = -1, x->count = 0;
}
PEL_MSABI void p__Mtx_destroy_in_situ(void* m) {
    if (static_cast<Mtx*>(m)->count != 0) mtx_abort("mutex destroyed while busy");
}
PEL_MSABI int p__Mtx_lock(void* m) {
    Mtx* x = static_cast<Mtx*>(m);
    int32_t self = int32_t(os::thread_id());
    if ((x->type & ~kMtxRecursive) == kMtxPlain) {
        if (owner_of(x) != self) os::word_lock(&x->lock_word), set_owner(x, self);
        ++x->count;
        return kThrdSuccess;
    }
    if (owner_of(x) != self) os::word_lock(&x->lock_word);
    if (1 < ++x->count) {
        if ((x->type & kMtxRecursive) != kMtxRecursive) return --x->count, kThrdBusy;
    } else {
        set_owner(x, self);
    }
    return kThrdSuccess;
}
PEL_MSABI int p__Mtx_unlock(void* m) {
    Mtx* x = static_cast<Mtx*>(m);
    if (x->count < 1 || owner_of(x) != int32_t(os::thread_id())) {
        fprintf(stderr, "PELOADER: _Mtx_unlock(%p): type %d, count %d, owner %d, caller %u\n", m, x->type, x->count,
                owner_of(x), os::thread_id());
        mtx_abort("unlock of unowned mutex");
    }
    if (--x->count == 0) set_owner(x, -1), os::word_unlock(&x->lock_word);
    return kThrdSuccess;
}

// ---------------------------------------------------------------------------------- single-instance mutex ---
struct SecurityDescriptor {  // SECURITY_DESCRIPTOR (absolute), 40 bytes
    uint8_t revision, sbz1;
    uint16_t control;
    void *owner, *group, *sacl, *dacl;
};
static_assert(sizeof(SecurityDescriptor) == 40, "SECURITY_DESCRIPTOR layout");
constexpr uint32_t kErrUnknownRevision = 1305, kErrInvalidSecurityDescr = 1338;
constexpr uint16_t kSeDaclPresent = 0x4, kSeDaclDefaulted = 0x8, kSeSelfRelative = 0x8000;
PEL_MSABI int p_InitializeSecurityDescriptor(SecurityDescriptor* sd, uint32_t revision) {
    if (revision != 1) return os::set_last_error(kErrUnknownRevision), 0;
    memset(sd, 0, sizeof *sd);  // padding included
    sd->revision = 1;
    return 1;
}
PEL_MSABI int p_SetSecurityDescriptorDacl(SecurityDescriptor* sd, int present, void* dacl, int defaulted) {
    if (sd->revision != 1) return os::set_last_error(kErrUnknownRevision), 0;
    if (sd->control & kSeSelfRelative) return os::set_last_error(kErrInvalidSecurityDescr), 0;
    if (!present) {
        sd->control &= uint16_t(~kSeDaclPresent);
        return 1;
    }
    sd->control |= kSeDaclPresent;
    sd->dacl = dacl;
    if (defaulted) sd->control |= kSeDaclDefaulted;
    else sd->control &= uint16_t(~kSeDaclDefaulted);
    return 1;
}
PEL_MSABI void* p_CreateMutexW(const void* sa, int initial_owner, const char16_t* name) {
    bool existed = false;
    void* h = os::named_mutex_create(name, initial_owner != 0, sa, &existed);
    if (h) os::set_last_error(existed ? 183 /* ERROR_ALREADY_EXISTS */ : 0);
    return h;
}
PEL_MSABI int p_ReleaseMutex(void* h) { return os::mutex_release(h); }

#define E(dll, name, fn) {dll, name, reinterpret_cast<void*>(&fn)}
const char* const kRt = "api-ms-win-crt-runtime-l1-1-0";
const char* const kHeap = "api-ms-win-crt-heap-l1-1-0";
const char* const kK32 = "kernel32";
const Entry kEntries[] = {
    E(kRt, "_initialize_onexit_table", p__initialize_onexit_table),
    E(kRt, "_register_onexit_function", p__register_onexit_function),
    E(kRt, "_execute_onexit_table", p__execute_onexit_table), E(kRt, "_crt_atexit", p__crt_atexit),
    E(kRt, "_crt_at_quick_exit", p__crt_at_quick_exit),
    E(kRt, "_register_thread_local_exe_atexit_callback", p__register_thread_local_exe_atexit_callback),
    E(kRt, "_initterm", p__initterm), E(kRt, "_initterm_e", p__initterm_e), E(kRt, "exit", p_exit),
    E(kRt, "_cexit", p__cexit), E(kRt, "_c_exit", p__c_exit), E(kRt, "_set_app_type", p__set_app_type),
    E(kRt, "_configure_wide_argv", p__configure_argv), E(kRt, "_configure_narrow_argv", p__configure_argv),
    E(kRt, "_initialize_wide_environment", p__initialize_environment),
    E(kRt, "_initialize_narrow_environment", p__initialize_environment),
    E(kRt, "_get_wide_winmain_command_line", p__get_wide_winmain_command_line),
    E(kHeap, "_set_new_mode", p__set_new_mode), E(kHeap, "malloc", p_malloc), E(kHeap, "free", p_free),
    E("api-ms-win-crt-locale-l1-1-0", "_configthreadlocale", p__configthreadlocale),
    E(kK32, "VirtualAlloc", p_VirtualAlloc), E(kK32, "VirtualFree", p_VirtualFree),
    E(kK32, "VirtualProtect", p_VirtualProtect), E(kK32, "VirtualQuery", p_VirtualQuery),
    E("msvcp140", "_Mtx_init_in_situ", p__Mtx_init_in_situ), E("msvcp140", "_Mtx_destroy_in_situ", p__Mtx_destroy_in_situ),
    E("msvcp140", "_Mtx_lock", p__Mtx_lock), E("msvcp140", "_Mtx_unlock", p__Mtx_unlock),
    E("advapi32", "InitializeSecurityDescriptor", p_InitializeSecurityDescriptor),
    E("advapi32", "SetSecurityDescriptorDacl", p_SetSecurityDescriptorDacl),
    E(kK32, "CreateMutexW", p_CreateMutexW), E(kK32, "ReleaseMutex", p_ReleaseMutex),
    E(kRt, "_exit", p__exit), E(kRt, "abort", p_abort), E(kRt, "terminate", p_terminate),
    E(kRt, "_invalid_parameter_noinfo_noreturn", p__invalid_parameter_noinfo_noreturn),
    E(kRt, "_invoke_watson", p__invoke_watson), E(kRt, "_seh_filter_exe", p__seh_filter),
    E(kRt, "_seh_filter_dll", p__seh_filter), E(kK32, "TerminateProcess", p_TerminateProcess),
    E("vcruntime140", "_purecall", p__purecall), E("vcruntime140", "__std_exception_copy", p___std_exception_copy),
    E("vcruntime140", "__std_exception_destroy", p___std_exception_destroy),
    E("vcruntime140", "__std_type_info_destroy_list", p___std_type_info_destroy_list),
    E("vcruntime140", "__RTDynamicCast", p___RTDynamicCast),
};
#undef E

}  // namespace

const Entry* rt_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::pshim
