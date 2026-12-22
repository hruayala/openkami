// SPDX-License-Identifier: GPL-3.0-or-later
// Import shim table of the PE loader (L1, Windows-hosted).
//
// Policy:
// - an import from a mapped module (the kernel) binds directly to that module's export;
// - every other import binds to a shim: a 32-byte thunk that counts the call and jumps to the implementation, which
//   is an override registered here (behaviour that must differ for mapped images, or a native replacement) or, by
//   default, the real Windows function (pass-through, the L1 starting point; L2 replaces them group by group);
// - a data import (target not in an executable section) binds directly to the real data;
// - an import nobody provides binds to a trap thunk that prints dll!name and exits with PEL_TRAP_EXIT.
#pragma once
#include <cstdint>
#include <cstdio>

#include "peloader.h"

#define PEL_TRAP_EXIT 86

namespace pel::shim {

// Registers an override for dll!name (dll compared case-insensitively without ".dll"; "kernel32" also matches
// kernelbase and api-ms-win-core-*). Call before mapping.
void add_override(const char* dll, const char* name, void* fn);
// The built-in overrides for mapped images (module handles, GetProcAddress, _CxxThrowException, ...).
void install_default_overrides();
// Registers a portable implementation for dll!name (L2: pshim.h; the same code runs on Linux with ms_abi). It wins
// over an override and over pass-through; reports count it as "portable". Call before mapping.
void add_portable(const char* dll, const char* name, void* fn);

// A mapped EXE that stands in for the process image: GetModuleHandle(NULL) and GetModuleFileName(NULL) name it.
void set_main_image(Module* m);

// Called when LoadLibrary* returns a mapped module (as the OS loader runs DllMain on a DLL's first load): the hook
// attaches it (dependencies first); false makes LoadLibrary* fail with ERROR_DLL_INIT_FAILED.
void set_load_hook(bool (*hook)(Module* m));

// pel::LoadOptions callbacks.
void* resolve(void* ctx, const char* dll, const char* name, uint16_t ordinal, const Module* importer);
void* module_handle(void* ctx, const char* dll);

struct Stats {
    unsigned kernel, overridden, passthrough, data, trapped, portable;
};
Stats stats();
// Calls through the shim of dll!name so far (0 if never bound).
uint64_t hits(const char* dll, const char* name);
// One line per bound shim with its kind and hit count, most-called first.
void report(FILE* out, bool only_hit);
// Calls fn once per bound shim (dll as normalised in the table, export name, hit count).
void each(void (*fn)(void* user, const char* dll, const char* name, uint64_t hits), void* user);

}  // namespace pel::shim
