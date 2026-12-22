// SPDX-License-Identifier: GPL-3.0-or-later
// Loader test: a stand-in for flower_kernel.dll. Mapped by the loader; pel_testdll imports from it directly
// (kernel-to-kernel binding): a C function, data, a C++ class with a vtable, a throwing function, and its own TLS.
#include "pel_kern.h"

#include <cstring>

extern "C" {
PEL_KERN_API int kern_flag = 0x600DF1A6;
PEL_KERN_API int kern_dtor_seen = 0;
PEL_KERN_API int kern_add(int a, int b) { return a + b; }
}

thread_local int kern_tls = 0x4B544C53;  // nonzero template: a zeroed block would be caught
PEL_KERN_API int kern_tls_get() { return kern_tls; }
PEL_KERN_API void kern_tls_set(int v) { kern_tls = v; }

KernObj::KernObj(int v) : value_(v) {}
KernObj::~KernObj() {}
int KernObj::twice() const { return value_ * 2; }
int KernObj::virt() const { return value_ + 1000; }

KernError::KernError(int c) : code(c) {}

PEL_KERN_API void kern_throw(int code) { throw KernError(code); }
