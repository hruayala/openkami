// SPDX-License-Identifier: GPL-3.0-or-later
// The Windows thread environment the PE images expect, on Linux: every thread
// that runs PE code has a TEB reached through gs (arch_prctl ARCH_SET_GS; glibc keeps its own TLS in fs), with the
// self pointer at +0x30, the stack bounds at +0x08/+0x10, the ids at +0x40/+0x48, the implicit-TLS array at +0x58
// (one block per module, indexed by the module's _tls_index), a PEB at +0x60 and the last error at +0x68.
#pragma once
#include <cstddef>
#include <cstdint>

namespace pel::teb {

// A module's implicit TLS: its template (copied into every thread's block) and zero fill. Returns the TLS index.
// Register before the first thread that needs it starts (the loader maps everything before running code).
uint32_t register_tls(const void* tmpl, size_t size, size_t zero_fill);
// Gives the calling thread a TEB (once) and points gs at it. Idempotent.
void enter_thread();
// The calling thread's TEB, or null.
void* current();
// Called at the start and the end of every thread the OS layer creates (thread attach/detach notifications).
using ThreadHook = void (*)(bool starting);
void set_thread_hook(ThreadHook hook);
void run_thread_hook(bool starting);

}  // namespace pel::teb
