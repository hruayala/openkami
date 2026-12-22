// The Windows process and thread environment of the Linux game image.
//
// The original's kept code reads the TEB through gs: gs:[30h] (self, the CRT startup lock), gs:[10h] (stack limit,
// __chkstk) and gs:[58h] (implicit TLS: _Init_thread_epoch of thread-safe statics). Every thread that runs game code
// gets a TEB, and gs points at it (arch_prctl ARCH_SET_GS; glibc keeps its TLS in fs). The layout is the one
// port/src/peloader/teb_posix.cpp builds for the PE loader.
//
// Process attach then runs as the Windows loader does for main.dll (after flower_kernel.dll, whose initializers are
// the image's .ok_init_array): its TLS callbacks, then its entry point _DllMainCRTStartup, which initializes the CRT
// and runs main.dll's constructor table (_initterm over .CRT$XC: the startup heaps, singletons, ...). The CRT imports
// it uses are bridged in src/linux/linux_crt_iat.cpp. Threads the game creates attach in their trampolines.
// SPDX-License-Identifier: GPL-3.0-or-later
#include <ok_seam.h>

typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned long long usize;

extern "C" {
// C library (System V). This unit includes no C library header: these are the only declarations it sees. Types are
// spelled with fixed widths (long is 32-bit in the game's ABI, 64-bit in glibc's).
OK_LIBC void* aligned_alloc(usize alignment, usize size);
OK_LIBC void* calloc(usize n, usize size);
OK_LIBC long long syscall(long long number, ...);
OK_LIBC u64 pthread_self(void);
OK_LIBC int pthread_getattr_np(u64 thread, void* attr);
OK_LIBC int pthread_attr_getstack(const void* attr, void** stack, usize* size);
OK_LIBC int pthread_attr_destroy(void* attr);
OK_LIBC int fputs(const char* text, void* stream);
OK_LIBC void abort(void);
OK_LIBC int __cxa_atexit(void (OK_LIBC*)(void*), void*, void*);
extern void* stderr;
extern void* __dso_handle;
void ok_crt_run_atexit(void);  // src/linux/linux_crt_iat.cpp: the process-wide _crt_atexit table
void ok_kernel_initialize(unsigned long long argc, const char* root);  // src/linux/kernel/game_entry.cpp
void ok_kernel_finalize(void);
const char* ok_kernel_save_data_root(void);

// The original image.
extern unsigned char __ImageBase[];
extern unsigned char DAT_1806de778[];                                        // IMAGE_TLS_DIRECTORY64 of main.dll
int __s3_fn_18065d278(void* instance, unsigned int reason, void* reserved);  // _DllMainCRTStartup (kept)
}

namespace {

constexpr long long kSysArchPrctl = 158, kSysGettid = 186, kSysGetpid = 39;
constexpr long long kArchSetGs = 0x1001;
constexpr usize kTebSize = 0x2000;
constexpr unsigned kDllProcessDetach = 0, kDllProcessAttach = 1, kDllThreadAttach = 2;

struct TlsDirectory {  // IMAGE_TLS_DIRECTORY64; the addresses are the image's (bound when the data was linked)
    u64 start, end, index, callbacks;
    u32 zero_fill, characteristics;
};
using TlsCallback = void (*)(void* instance, unsigned int reason, void* reserved);

const TlsDirectory& tls_dir() { return *reinterpret_cast<const TlsDirectory*>(DAT_1806de778); }

thread_local unsigned char* t_teb;

[[noreturn]] void fail(const char* what)
{
    fputs("OpenKami: ", stderr);
    fputs(what, stderr);
    fputs("\n", stderr);
    abort();
}

void put(unsigned char* t, usize off, u64 v)
{
    for (int i = 0; i < 8; i++)
        t[off + i] = static_cast<unsigned char>(v >> (8 * i));
}

// A TEB for the calling thread, gs pointing at it, and a fresh copy of main.dll's TLS block (TLS index 0: the only
// module with implicit TLS in the image's original code).
void enter_thread()
{
    if (t_teb)
        return;
    auto* t = static_cast<unsigned char*>(calloc(1, kTebSize));
    if (!t)
        fail("out of memory (TEB)");
    alignas(16) unsigned char attr[64];  // pthread_attr_t (56 bytes on x86-64 glibc)
    void* stack = nullptr;
    usize stack_size = 0;
    if (pthread_getattr_np(pthread_self(), attr) == 0) {
        pthread_attr_getstack(attr, &stack, &stack_size);
        pthread_attr_destroy(attr);
    }
    put(t, 0x00, ~0ull);                                // ExceptionList: none on x64
    put(t, 0x08, u64(stack) + stack_size);              // StackBase (top)
    put(t, 0x10, u64(stack));                           // StackLimit
    put(t, 0x30, u64(t));                               // Self
    put(t, 0x40, u64(syscall(kSysGetpid)));             // ClientId
    put(t, 0x48, u64(syscall(kSysGettid)));
    const TlsDirectory& d = tls_dir();
    const usize raw = usize(d.end - d.start);
    auto* block = static_cast<unsigned char*>(calloc(1, raw + d.zero_fill + 16));
    auto** slots = static_cast<void**>(calloc(1, sizeof(void*)));
    if (!block || !slots)
        fail("out of memory (TLS)");
    const auto* tmpl = reinterpret_cast<const unsigned char*>(d.start);
    for (usize i = 0; i < raw; i++)
        block[i] = tmpl[i];
    slots[0] = block;
    put(t, 0x58, u64(slots));                           // ThreadLocalStoragePointer
    if (syscall(kSysArchPrctl, kArchSetGs, (long long)t) != 0)
        fail("arch_prctl(ARCH_SET_GS) failed");
    t_teb = t;
}

void run_tls_callbacks(unsigned int reason)
{
    const TlsDirectory& d = tls_dir();
    if (!d.callbacks)
        return;
    for (auto* cb = reinterpret_cast<const TlsCallback*>(d.callbacks); *cb; ++cb)
        (*cb)(__ImageBase, reason, nullptr);
}

}  // namespace

extern "C" {

// The main thread, after the image's own static initializers and before any other game code.
// Process exit, as Windows ends a process that returns from main: the EXE's atexit table, then main.dll's
// DLL_PROCESS_DETACH (TLS callbacks, then _DllMainCRTStartup with lpReserved != NULL: process terminating), which runs
// its CRT's onexit table (the static destructors of main.dll's globals). Registered with the C library after the
// image's own initializers, so it runs before their destructors (the kernel DLL detaches after main.dll on Windows).
static OK_LIBC void process_detach(void*)
{
    ok_crt_run_atexit();
    run_tls_callbacks(kDllProcessDetach);
    __s3_fn_18065d278(__ImageBase, kDllProcessDetach, reinterpret_cast<void*>(1));
}

// The main thread's TEB and TLS block, once main.dll's TLS directory is checked.
static void enter_main_thread(void)
{
    const TlsDirectory& d = tls_dir();
    if (d.end < d.start || d.end - d.start > 0x10000 || d.zero_fill > 0x10000 || !d.index)
        fail("main.dll TLS directory looks wrong (original data not bound?)");
    enter_thread();
}

// flower_kernel.dll's DLL_PROCESS_DETACH (kernelFinalize: input, OS threads, the kernel heap). Windows detaches the
// kernel after main.dll, which imports it: main.dll's static destructors still free into the kernel heap (a block
// they free after kernelFinalize is in unmapped memory: the segfault when the window was closed, 2026-12-06).
static OK_LIBC void kernel_process_detach(void*)
{
    ok_kernel_finalize();
}

// flower_kernel.dll's DLL_PROCESS_ATTACH (kernelInitialize with the save-data root), before main.dll's attach as the
// Windows loader orders a DLL's imports first. The C library runs exit handlers in reverse order of registration, so
// the kernel's detach, registered before main.dll's (ok_main_process_attach), runs after it.
void ok_kernel_process_attach(void)
{
    enter_main_thread();  // the process's main thread has its TEB before any DLL attaches
    ok_kernel_initialize(1, ok_kernel_save_data_root());
    __cxa_atexit(kernel_process_detach, nullptr, &__dso_handle);
}

int ok_main_process_attach(void)
{
    enter_main_thread();
    const TlsDirectory& d = tls_dir();
    *reinterpret_cast<u32*>(d.index) = 0;  // _tls_index: main.dll's block is slot 0
    run_tls_callbacks(kDllProcessAttach);
    const int ok = __s3_fn_18065d278(__ImageBase, kDllProcessAttach, nullptr);
    if (ok)
        __cxa_atexit(process_detach, nullptr, &__dso_handle);
    return ok;
}

// Every thread the game creates, first thing (src/linux/kernel/linux_kernel_win32.cpp, src/linux/linux_crt_iat.cpp).
void ok_game_thread_attach(void)
{
    enter_thread();
    run_tls_callbacks(kDllThreadAttach);
}

}  // extern "C"
