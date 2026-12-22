// SPDX-License-Identifier: GPL-3.0-or-later
// Interface of the TLS slot DLLs (peltls0.dll .. peltls7.dll, built from peltls.cpp).
//
// A manually mapped image cannot get an implicit-TLS index from the OS loader. Each slot DLL is a real DLL that the
// OS loads (LoadLibrary), so it owns a TLS index and a per-thread block of PEL_TLS_CAPACITY bytes that the OS
// allocates for every thread, including threads created later. A mapped module claims one slot: its template is
// copied into the block of the calling thread now and of every new thread (DLL_THREAD_ATTACH of the slot DLL), and
// the module's _tls_index is set to the slot's index, so `gs:[58h][_tls_index]` finds the block.
// The slot DLL also forwards DLL_THREAD_ATTACH/DETACH to the module (its TLS callbacks and DllMain).
// Limitation: threads that already existed when the slot was claimed (other than the claiming thread) get a
// zero-filled block, not the template.
#pragma once
#include <stddef.h>

#define PEL_TLS_SLOTS 8
#define PEL_TLS_CAPACITY 0x10000
#define PEL_TLS_OK 0
#define PEL_TLS_BUSY 1
#define PEL_TLS_TOO_BIG 2

typedef void(__stdcall* PelTlsThreadCb)(void* ctx, unsigned long reason);
typedef int (*PelTlsClaimFn)(const void* tmpl, size_t tmpl_size, size_t zero_fill, PelTlsThreadCb cb, void* ctx,
                             unsigned long* index_out);
typedef void (*PelTlsReleaseFn)(void);
