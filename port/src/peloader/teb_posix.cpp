// SPDX-License-Identifier: GPL-3.0-or-later
// TEBs on Linux (see teb_posix.h).
#include "teb_posix.h"

#include <asm/prctl.h>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <pthread.h>
#include <sys/syscall.h>
#include <unistd.h>
#include <vector>

namespace pel::teb {
namespace {

struct Tls {
    const void* tmpl;
    size_t size, zero_fill;
};
std::mutex g_lock;
std::vector<Tls> g_tls;
ThreadHook g_hook;
uint8_t g_peb[0x400];  // a zeroed PEB: BeingDebugged 0, no loader data (nothing in the images walks it)
thread_local uint8_t* t_teb;

constexpr size_t kTebSize = 0x2000;

}  // namespace

uint32_t register_tls(const void* tmpl, size_t size, size_t zero_fill) {
    std::lock_guard<std::mutex> l(g_lock);
    g_tls.push_back({tmpl, size, zero_fill});
    return uint32_t(g_tls.size() - 1);
}

void enter_thread() {
    if (t_teb) return;
    auto* t = static_cast<uint8_t*>(aligned_alloc(4096, kTebSize));
    memset(t, 0, kTebSize);
    auto put = [&](size_t off, uint64_t v) { memcpy(t + off, &v, 8); };
    pthread_attr_t a;
    void* stack = nullptr;
    size_t stack_size = 0;
    if (pthread_getattr_np(pthread_self(), &a) == 0) {
        pthread_attr_getstack(&a, &stack, &stack_size);
        pthread_attr_destroy(&a);
    }
    put(0x00, ~0ull);                                    // ExceptionList: none (x64 does not use it)
    put(0x08, uint64_t(uintptr_t(stack)) + stack_size);  // StackBase (top)
    put(0x10, uint64_t(uintptr_t(stack)));               // StackLimit
    put(0x30, uint64_t(uintptr_t(t)));                   // Self
    put(0x40, uint64_t(getpid()));                       // ClientId
    put(0x48, uint64_t(syscall(SYS_gettid)));
    put(0x60, uint64_t(uintptr_t(g_peb)));               // ProcessEnvironmentBlock
    {
        std::lock_guard<std::mutex> l(g_lock);
        auto** arr = static_cast<void**>(calloc(g_tls.size() + 1, sizeof(void*)));
        for (size_t i = 0; i < g_tls.size(); i++) {
            size_t n = (g_tls[i].size + g_tls[i].zero_fill + 15) & ~size_t(15);
            auto* b = static_cast<uint8_t*>(aligned_alloc(16, n ? n : 16));
            memcpy(b, g_tls[i].tmpl, g_tls[i].size);
            memset(b + g_tls[i].size, 0, n - g_tls[i].size);
            arr[i] = b;
        }
        put(0x58, uint64_t(uintptr_t(arr)));  // ThreadLocalStoragePointer
    }
    syscall(SYS_arch_prctl, ARCH_SET_GS, uintptr_t(t));
    t_teb = t;
}

void* current() { return t_teb; }
void set_thread_hook(ThreadHook hook) { g_hook = hook; }
void run_thread_hook(bool starting) {
    if (starting) enter_thread();
    if (g_hook) g_hook(starting);
}

}  // namespace pel::teb
