// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami PE loader (roadmap L1).
//
// Maps an x64 PE DLL without the OS loader: copies sections, applies base relocations, binds imports through a
// caller-supplied resolver, gives implicit TLS a real slot (TLS slot DLLs, see peltls.cpp), registers .pdata with
// RtlAddFunctionTable so C++ exceptions and SEH unwind through the mapped code, runs TLS callbacks and the entry
// point, and looks up exports (with forwarders). Windows-hosted for L1; the mapping/binding part is OS-neutral.
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>

namespace pel {

struct Module;

// Resolves one import. dll is the name as written in the importer ("KERNEL32.dll"); name is null for an import
// by ordinal. Return null for "cannot bind" (load fails with an error naming dll!name).
using ResolveFn = void* (*)(void* ctx, const char* dll, const char* name, uint16_t ordinal, const Module* importer);
// Module handle stored into a delay-import descriptor when its imports are bound eagerly.
using HandleFn = void* (*)(void* ctx, const char* dll);

struct LoadOptions {
    ResolveFn resolve = nullptr;
    HandleFn handle = nullptr;
    void* ctx = nullptr;
    bool force_relocate = false;  // never map at the preferred base (tests the .reloc path)
    // Delay imports left to the image's own __delayLoadHelper2, as under the OS loader: each name is only checked to
    // resolve; the IAT and module-handle slots stay as linked, so the DLL is loaded (LoadLibraryExA, and with it its
    // DllMain) on the first call. Otherwise they are bound eagerly.
    bool lazy_delay_imports = false;
    const wchar_t* tls_slot_dir = nullptr;  // folder holding peltls0..7.dll (default: the exe's folder)
};

// Maps and binds; does not run code. On failure returns null and sets *err.
Module* map(const wchar_t* path, const char* name, const LoadOptions& opt, std::string* err);
// TLS callbacks + entry point with DLL_PROCESS_ATTACH. false if the entry point returned FALSE.
bool attach(Module* m);
// Entry point + TLS callbacks with DLL_PROCESS_DETACH, then unregisters and frees the image.
void unload(Module* m);
// Process exit as the OS does it (other threads already gone): DLL_PROCESS_DETACH with lpReserved != null, nothing
// freed. For a DLL that was attached.
void process_exit(Module* m);
// The image's entry point (for an EXE: mainCRTStartup/WinMainCRTStartup, called by the host), or null.
void* entry_point(const Module* m);
bool is_dll(const Module* m);

void* get_export(const Module* m, const char* name);
void* get_export_ordinal(const Module* m, uint16_t ordinal);

uintptr_t base(const Module* m);
size_t image_size(const Module* m);
const char* name(const Module* m);
const wchar_t* path(const Module* m);
bool relocated(const Module* m);  // mapped away from its preferred base
uint32_t tls_index(const Module* m);  // ~0u when the module has no slot

// Registry of mapped modules (thread-safe). Names compare case-insensitively, ".dll" optional.
Module* find_by_name(const char* name);
Module* find_by_wname(const wchar_t* name);
Module* find_by_address(const void* addr);
// DisableThreadLibraryCalls for a mapped module: no DllMain thread notifications (TLS callbacks still run).
void disable_thread_calls(Module* m);

}  // namespace pel
