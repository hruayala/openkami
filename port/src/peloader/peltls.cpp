// SPDX-License-Identifier: GPL-3.0-or-later
// TLS slot DLL (see peltls.h). Built without the CRT (/NODEFAULTLIB): its TLS directory is defined here, so the
// slot's per-thread block is exactly PEL_TLS_CAPACITY bytes and starts with the bytes a mapped module uses.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <intrin.h>

#include "peltls.h"

extern "C" {

ULONG _tls_index = 0;

// The whole capacity is raw template data, not SizeOfZeroFill: measured 2026-11-17 (Windows 11), the per-thread
// block the OS allocates for a LoadLibrary'd DLL was smaller than raw + SizeOfZeroFill (zero-filling it corrupted
// the heap). 64 KB of zero bytes in the file are the price.
#pragma section(".tls", read, write)
__declspec(allocate(".tls")) char pel_tls_raw[PEL_TLS_CAPACITY] = {1};

static void NTAPI pel_tls_callback(PVOID, DWORD reason, PVOID);
static const PIMAGE_TLS_CALLBACK pel_tls_callbacks[] = {pel_tls_callback, nullptr};

// The linker points the TLS data directory at the symbol named _tls_used.
extern const IMAGE_TLS_DIRECTORY64 _tls_used = {
    (ULONGLONG)pel_tls_raw, (ULONGLONG)(pel_tls_raw + sizeof pel_tls_raw), (ULONGLONG)&_tls_index,
    (ULONGLONG)pel_tls_callbacks, 0, 0};

static SRWLOCK g_lock = SRWLOCK_INIT;
static const unsigned char* g_tmpl;
static size_t g_tsize, g_zfill;
static PelTlsThreadCb g_cb;
static void* g_ctx;
static bool g_claimed;

static unsigned char* block() { return ((unsigned char**)__readgsqword(0x58))[_tls_index]; }

static void fill() {
    unsigned char* b = block();
    if (g_tsize) __movsb(b, g_tmpl, g_tsize);
    __stosb(b + g_tsize, 0, PEL_TLS_CAPACITY - g_tsize);
}

static void NTAPI pel_tls_callback(PVOID, DWORD reason, PVOID) {
    if (reason != DLL_THREAD_ATTACH && reason != DLL_THREAD_DETACH) return;
    AcquireSRWLockShared(&g_lock);
    if (g_claimed) {
        if (reason == DLL_THREAD_ATTACH) fill();
        if (g_cb) g_cb(g_ctx, reason);
    }
    ReleaseSRWLockShared(&g_lock);
}

__declspec(dllexport) int pel_tls_claim(const void* tmpl, size_t tsize, size_t zfill, PelTlsThreadCb cb, void* ctx,
                                        unsigned long* index_out) {
    if (tsize + zfill > PEL_TLS_CAPACITY) return PEL_TLS_TOO_BIG;
    AcquireSRWLockExclusive(&g_lock);
    if (g_claimed) {
        ReleaseSRWLockExclusive(&g_lock);
        return PEL_TLS_BUSY;
    }
    g_tmpl = (const unsigned char*)tmpl;
    g_tsize = tsize;
    g_zfill = zfill;
    g_cb = cb;
    g_ctx = ctx;
    g_claimed = true;
    fill();
    *index_out = _tls_index;
    ReleaseSRWLockExclusive(&g_lock);
    return PEL_TLS_OK;
}

__declspec(dllexport) void pel_tls_release(void) {
    AcquireSRWLockExclusive(&g_lock);
    g_claimed = false;
    g_cb = nullptr;
    ReleaseSRWLockExclusive(&g_lock);
}

BOOL WINAPI pel_tls_entry(HINSTANCE, DWORD, LPVOID) { return TRUE; }

}  // extern "C"
