// SPDX-License-Identifier: GPL-3.0-or-later
// Import shim table, Windows-hosted (L1): counting thunks, pass-through to the real functions, overrides for the
// behaviour that must differ for manually mapped images. See shims.h.
#include "shims.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#pragma comment(lib, "user32.lib")

#include <algorithm>
#include <cstring>
#include <map>
#include <string>
#include <vector>

namespace pel::shim {

namespace {

enum Kind { K_OVERRIDE, K_PASS, K_DATA, K_TRAP, K_PORTABLE };
const char* const kKindName[] = {"override", "pass", "data", "trap", "portable"};

struct Record {
    std::string dll, name;
    Kind kind;
    void* target;
    uint8_t* thunk;
    int counter;  // index into the counter array, -1 for data
};

constexpr size_t kThunk = 32, kCode = 1 << 20, kCounters = kCode / kThunk * 8;
SRWLOCK g_lock = SRWLOCK_INIT;
uint8_t* g_arena;  // [code (kCode) | counters (kCounters)]
size_t g_used;
std::vector<Record*> g_records;
std::map<std::string, Record*> g_by_key;
std::map<std::string, void*> g_overrides;  // "group!name"
std::map<std::string, void*> g_portable;   // "group!name": portable implementations (L2, pshim.h), before overrides
unsigned g_kernel;

std::string norm_dll(const char* dll) {
    std::string r(dll ? dll : "");
    for (char& c : r) c = char(tolower(uint8_t(c)));
    if (r.size() > 4 && r.compare(r.size() - 4, 4, ".dll") == 0) r.resize(r.size() - 4);
    if (r == "kernelbase" || r.rfind("api-ms-win-core-", 0) == 0) r = "kernel32";
    return r;
}

std::string sym(const char* name, uint16_t ord) { return name ? std::string(name) : "#" + std::to_string(ord); }

uint64_t* counters() { return reinterpret_cast<uint64_t*>(g_arena + kCode); }

bool arena() {
    if (!g_arena)
        g_arena = static_cast<uint8_t*>(VirtualAlloc(nullptr, kCode + kCounters, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
    return g_arena != nullptr;
}

void write_code(uint8_t* at, const uint8_t* bytes, size_t n) {
    DWORD old = 0;
    VirtualProtect(at, kThunk, PAGE_READWRITE, &old);
    memset(at, 0xCC, kThunk);
    memcpy(at, bytes, n);
    VirtualProtect(at, kThunk, PAGE_EXECUTE_READ, &old);
    FlushInstructionCache(GetCurrentProcess(), at, kThunk);
}

[[noreturn]] void trap(const char* desc) {
    fprintf(stderr, "PELOADER TRAP: unbound import %s was called\n", desc);
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), PEL_TRAP_EXIT);
    for (;;) Sleep(INFINITE);
}

// Caller holds g_lock exclusively.
Record* make(const std::string& key, const char* dll, const std::string& name, Kind kind, void* target) {
    auto* r = new Record{dll, name, kind, target, nullptr, -1};
    if (kind != K_DATA) {
        if (!arena() || g_used + kThunk > kCode) return delete r, nullptr;
        r->thunk = g_arena + g_used;
        r->counter = int(g_used / kThunk);
        g_used += kThunk;
        uint8_t b[kThunk];
        size_t n = 0;
        if (kind == K_TRAP) {
            const char* desc = _strdup((r->dll + "!" + r->name).c_str());
            b[n++] = 0x48, b[n++] = 0xB9;  // mov rcx, desc
            memcpy(b + n, &desc, 8), n += 8;
            void* fn = reinterpret_cast<void*>(&trap);
            b[n++] = 0x48, b[n++] = 0xB8;  // mov rax, trap
            memcpy(b + n, &fn, 8), n += 8;
            b[n++] = 0xFF, b[n++] = 0xE0;  // jmp rax
        } else {
            // lock inc qword [rip+disp32] ; jmp qword [rip+0] ; dq target   (no register is touched)
            int32_t disp = int32_t(reinterpret_cast<uint8_t*>(&counters()[r->counter]) - (r->thunk + 8));
            b[n++] = 0xF0, b[n++] = 0x48, b[n++] = 0xFF, b[n++] = 0x05;
            memcpy(b + n, &disp, 4), n += 4;
            b[n++] = 0xFF, b[n++] = 0x25, b[n++] = 0, b[n++] = 0, b[n++] = 0, b[n++] = 0;
            memcpy(b + n, &target, 8), n += 8;
        }
        write_code(r->thunk, b, n);
    }
    g_records.push_back(r);
    g_by_key[key] = r;
    return r;
}

// True if addr lies in an executable section of the (real, OS-loaded) module holding it.
bool is_code(const void* addr) {
    HMODULE h = nullptr;
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                            static_cast<LPCWSTR>(addr), &h))
        return true;
    auto* b = reinterpret_cast<uint8_t*>(h);
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS*>(b + reinterpret_cast<IMAGE_DOS_HEADER*>(b)->e_lfanew);
    auto* s = IMAGE_FIRST_SECTION(nt);
    size_t rva = static_cast<const uint8_t*>(addr) - b;
    for (int i = 0; i < nt->FileHeader.NumberOfSections; i++)
        if (rva >= s[i].VirtualAddress && rva < s[i].VirtualAddress + std::max(s[i].Misc.VirtualSize, s[i].SizeOfRawData))
            return (s[i].Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0;
    return true;
}

// Binds dll!name to a shim. allow_trap=false returns null for an unknown import (GetProcAddress semantics).
void* bind(const char* dll, const char* name, uint16_t ord, bool allow_trap) {
    if (Module* m = find_by_name(dll)) {  // kernel-to-kernel: the mapped module's export, no shim
        InterlockedIncrement(reinterpret_cast<volatile LONG*>(&g_kernel));
        return name ? get_export(m, name) : get_export_ordinal(m, ord);
    }
    std::string group = norm_dll(dll), s = sym(name, ord), key = group + "!" + s;
    AcquireSRWLockExclusive(&g_lock);
    void* out = nullptr;
    auto it = g_by_key.find(key);
    if (it != g_by_key.end()) {
        Record* r = it->second;
        out = r->kind == K_DATA ? r->target : (r->kind == K_TRAP && !allow_trap ? nullptr : r->thunk);
    } else {
        Record* r = nullptr;
        auto po = g_portable.find(key);
        auto ov = g_overrides.find(key);
        if (po != g_portable.end()) {
            r = make(key, dll, s, K_PORTABLE, po->second);
        } else if (ov != g_overrides.end()) {
            r = make(key, dll, s, K_OVERRIDE, ov->second);
        } else {
            HMODULE h = LoadLibraryA(dll);
            void* real = h ? reinterpret_cast<void*>(GetProcAddress(h, name ? name : MAKEINTRESOURCEA(ord))) : nullptr;
            if (real) r = make(key, dll, s, is_code(real) ? K_PASS : K_DATA, real);
            else if (allow_trap) r = make(key, dll, s, K_TRAP, nullptr);
        }
        if (r) out = r->kind == K_DATA ? r->target : r->thunk;
    }
    ReleaseSRWLockExclusive(&g_lock);
    return out;
}

// ------------------------------------------------------------------------------------------------- overrides ---

std::string base_name(const char* n) {
    std::string s(n);
    size_t p = s.find_last_of("\\/");
    return p == std::string::npos ? s : s.substr(p + 1);
}
std::wstring base_wname(const wchar_t* n) {
    std::wstring s(n);
    size_t p = s.find_last_of(L"\\/");
    return p == std::wstring::npos ? s : s.substr(p + 1);
}
Module* g_main_image;  // a mapped EXE standing in for the process image (GetModuleHandle(NULL))

// The mapped module a handle names; null names the main image when one is set.
Module* mapped_handle(HMODULE h) {
    if (!h) return g_main_image;
    Module* m = find_by_address(h);
    return m && base(m) == uintptr_t(h) ? m : nullptr;
}

HMODULE WINAPI o_GetModuleHandleW(LPCWSTR n) {
    if (Module* m = n ? find_by_wname(base_wname(n).c_str()) : g_main_image) return HMODULE(base(m));
    return GetModuleHandleW(n);
}
HMODULE WINAPI o_GetModuleHandleA(LPCSTR n) {
    if (Module* m = n ? find_by_name(base_name(n).c_str()) : g_main_image) return HMODULE(base(m));
    return GetModuleHandleA(n);
}
BOOL WINAPI o_GetModuleHandleExW(DWORD f, LPCWSTR n, HMODULE* out) {
    Module* m = (f & GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS) ? find_by_address(n)
                                                             : (n ? find_by_wname(base_wname(n).c_str()) : g_main_image);
    if (m) return *out = HMODULE(base(m)), TRUE;
    return GetModuleHandleExW(f, n, out);
}
BOOL WINAPI o_GetModuleHandleExA(DWORD f, LPCSTR n, HMODULE* out) {
    Module* m = (f & GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS) ? find_by_address(n)
                                                             : (n ? find_by_name(base_name(n).c_str()) : g_main_image);
    if (m) return *out = HMODULE(base(m)), TRUE;
    return GetModuleHandleExA(f, n, out);
}

// Resources of a mapped image: USER32/KERNEL32 only find resources in modules the OS loaded, so a mapped module's
// handle is swapped for a resource-only view of the same file (LOAD_LIBRARY_AS_IMAGE_RESOURCE), opened once.
std::map<Module*, HMODULE> g_res;
HMODULE res_handle(HINSTANCE h) {
    Module* m = h ? mapped_handle(h) : nullptr;
    if (!m) return h;
    AcquireSRWLockExclusive(&g_lock);
    HMODULE& r = g_res[m];
    if (!r) r = LoadLibraryExW(path(m), nullptr, LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE);
    HMODULE out = r;
    ReleaseSRWLockExclusive(&g_lock);
    return out;
}
int WINAPI o_LoadStringW(HINSTANCE h, UINT id, LPWSTR b, int n) { return LoadStringW(res_handle(h), id, b, n); }
int WINAPI o_LoadStringA(HINSTANCE h, UINT id, LPSTR b, int n) { return LoadStringA(res_handle(h), id, b, n); }
HICON WINAPI o_LoadIconW(HINSTANCE h, LPCWSTR n) { return LoadIconW(res_handle(h), n); }
HICON WINAPI o_LoadIconA(HINSTANCE h, LPCSTR n) { return LoadIconA(res_handle(h), n); }
HCURSOR WINAPI o_LoadCursorW(HINSTANCE h, LPCWSTR n) { return LoadCursorW(res_handle(h), n); }
HCURSOR WINAPI o_LoadCursorA(HINSTANCE h, LPCSTR n) { return LoadCursorA(res_handle(h), n); }
HANDLE WINAPI o_LoadImageW(HINSTANCE h, LPCWSTR n, UINT t, int cx, int cy, UINT f) {
    return LoadImageW(res_handle(h), n, t, cx, cy, f);
}
HANDLE WINAPI o_LoadImageA(HINSTANCE h, LPCSTR n, UINT t, int cx, int cy, UINT f) {
    return LoadImageA(res_handle(h), n, t, cx, cy, f);
}
HRSRC WINAPI o_FindResourceW(HMODULE h, LPCWSTR n, LPCWSTR t) { return FindResourceW(res_handle(h), n, t); }
HRSRC WINAPI o_FindResourceA(HMODULE h, LPCSTR n, LPCSTR t) { return FindResourceA(res_handle(h), n, t); }
HRSRC WINAPI o_FindResourceExW(HMODULE h, LPCWSTR t, LPCWSTR n, WORD l) { return FindResourceExW(res_handle(h), t, n, l); }
HGLOBAL WINAPI o_LoadResource(HMODULE h, HRSRC r) { return LoadResource(res_handle(h), r); }
DWORD WINAPI o_SizeofResource(HMODULE h, HRSRC r) { return SizeofResource(res_handle(h), r); }
FARPROC WINAPI o_GetProcAddress(HMODULE h, LPCSTR n) {
    bool by_ord = IS_INTRESOURCE(n);
    if (Module* m = mapped_handle(h)) {
        void* p = by_ord ? get_export_ordinal(m, uint16_t(uintptr_t(n))) : get_export(m, n);
        if (!p) SetLastError(ERROR_PROC_NOT_FOUND);
        return reinterpret_cast<FARPROC>(p);
    }
    char file[MAX_PATH];
    if (!h || !GetModuleFileNameA(h, file, MAX_PATH)) return GetProcAddress(h, n);
    void* p = bind(base_name(file).c_str(), by_ord ? nullptr : n, by_ord ? uint16_t(uintptr_t(n)) : 0, false);
    if (!p) SetLastError(ERROR_PROC_NOT_FOUND);
    return reinterpret_cast<FARPROC>(p);
}
DWORD WINAPI o_GetModuleFileNameW(HMODULE h, LPWSTR buf, DWORD size) {
    Module* m = mapped_handle(h);
    if (!m) return GetModuleFileNameW(h, buf, size);
    size_t len = wcslen(path(m));
    if (!size) return SetLastError(ERROR_INSUFFICIENT_BUFFER), 0;
    size_t n = std::min<size_t>(len, size - 1);
    memcpy(buf, path(m), n * 2);
    buf[n] = 0;
    if (n < len) return SetLastError(ERROR_INSUFFICIENT_BUFFER), size;
    return DWORD(n);
}
DWORD WINAPI o_GetModuleFileNameA(HMODULE h, LPSTR buf, DWORD size) {
    Module* m = mapped_handle(h);
    if (!m) return GetModuleFileNameA(h, buf, size);
    if (!size) return SetLastError(ERROR_INSUFFICIENT_BUFFER), 0;
    int n = WideCharToMultiByte(CP_ACP, 0, path(m), -1, buf, int(size), nullptr, nullptr);
    if (!n) return buf[size - 1] = 0, SetLastError(ERROR_INSUFFICIENT_BUFFER), size;
    return DWORD(n - 1);
}
bool (*g_load_hook)(Module*);
// A mapped module returned by LoadLibrary*: attached on its first load (the hook), as the OS loader runs DllMain.
HMODULE loaded(Module* m) {
    if (g_load_hook && !g_load_hook(m)) return SetLastError(ERROR_DLL_INIT_FAILED), nullptr;
    return HMODULE(base(m));
}
HMODULE WINAPI o_LoadLibraryW(LPCWSTR n) {
    if (Module* m = find_by_wname(base_wname(n).c_str())) return loaded(m);
    return LoadLibraryW(n);
}
HMODULE WINAPI o_LoadLibraryA(LPCSTR n) {
    if (Module* m = find_by_name(base_name(n).c_str())) return loaded(m);
    return LoadLibraryA(n);
}
HMODULE WINAPI o_LoadLibraryExW(LPCWSTR n, HANDLE f, DWORD fl) {
    if (Module* m = find_by_wname(base_wname(n).c_str())) return loaded(m);
    return LoadLibraryExW(n, f, fl);
}
HMODULE WINAPI o_LoadLibraryExA(LPCSTR n, HANDLE f, DWORD fl) {
    if (Module* m = find_by_name(base_name(n).c_str())) return loaded(m);
    return LoadLibraryExA(n, f, fl);
}
// DirectInput validates its instance handle with the OS loader, which does not know mapped images: the kernel passes
// GetModuleHandle(NULL) (the mapped okami.exe), DirectInput8Create failed, ControllerManager::Initialize gave up and
// GetDevice read a null device list (boot 4 through pel_boot, 2026-11-17). A mapped handle becomes the process's own.
using DI8CreateFn = HRESULT(WINAPI*)(HINSTANCE, DWORD, const GUID&, void**, void*);
HRESULT WINAPI o_DirectInput8Create(HINSTANCE h, DWORD ver, const GUID& iid, void** out, void* outer) {
    static auto real = reinterpret_cast<DI8CreateFn>(GetProcAddress(LoadLibraryW(L"dinput8.dll"), "DirectInput8Create"));
    if (!h || mapped_handle(h)) h = GetModuleHandleW(nullptr);
    return real ? real(h, ver, iid, out, outer) : E_FAIL;
}
BOOL WINAPI o_FreeLibrary(HMODULE h) { return mapped_handle(h) ? TRUE : FreeLibrary(h); }
BOOL WINAPI o_DisableThreadLibraryCalls(HMODULE h) {
    if (Module* m = mapped_handle(h)) return disable_thread_calls(m), TRUE;
    return DisableThreadLibraryCalls(h);
}
using RtlPcToFileHeaderFn = PVOID(NTAPI*)(PVOID, PVOID*);
PVOID NTAPI o_RtlPcToFileHeader(PVOID pc, PVOID* out) {
    if (Module* m = find_by_address(pc)) return *out = reinterpret_cast<PVOID>(base(m));
    static auto real = reinterpret_cast<RtlPcToFileHeaderFn>(GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "RtlPcToFileHeader"));
    return real(pc, out);
}

// vcruntime's _CxxThrowException finds the ThrowInfo's image base with RtlPcToFileHeader, which only knows modules
// the OS loaded: for a ThrowInfo inside a mapped image it would pass base 0 and the catch side would read garbage.
// Same exception record as vcruntime (x64: magic, object, ThrowInfo, image base), with the mapped image's base.
using CxxThrowFn = void(__stdcall*)(void*, void*);
[[noreturn]] void __stdcall o_CxxThrowException(void* obj, void* ti) {
    if (Module* m = ti ? find_by_address(ti) : nullptr) {
        constexpr DWORD kCxxCode = 0xE06D7363, kTiIsPure = 0x8;
        ULONG_PTR params[4] = {(*static_cast<DWORD*>(ti) & kTiIsPure) ? 0x01994000u : 0x19930520u, ULONG_PTR(obj),
                               ULONG_PTR(ti), ULONG_PTR(base(m))};
        RaiseException(kCxxCode, EXCEPTION_NONCONTINUABLE, 4, params);
    }
    static auto real = reinterpret_cast<CxxThrowFn>(GetProcAddress(LoadLibraryW(L"vcruntime140.dll"), "_CxxThrowException"));
    real(obj, ti);  // rethrow (ti == null) or a ThrowInfo of an OS-loaded module
    for (;;) Sleep(INFINITE);
}

}  // namespace

void set_main_image(Module* m) { g_main_image = m; }

void set_load_hook(bool (*hook)(Module* m)) { g_load_hook = hook; }

void add_override(const char* dll, const char* name, void* fn) { g_overrides[norm_dll(dll) + "!" + name] = fn; }

void add_portable(const char* dll, const char* name, void* fn) { g_portable[norm_dll(dll) + "!" + name] = fn; }

void install_default_overrides() {
    struct { const char* dll; const char* name; void* fn; } const t[] = {
        {"kernel32", "GetModuleHandleW", reinterpret_cast<void*>(&o_GetModuleHandleW)},
        {"kernel32", "GetModuleHandleA", reinterpret_cast<void*>(&o_GetModuleHandleA)},
        {"kernel32", "GetModuleHandleExW", reinterpret_cast<void*>(&o_GetModuleHandleExW)},
        {"kernel32", "GetModuleHandleExA", reinterpret_cast<void*>(&o_GetModuleHandleExA)},
        {"kernel32", "GetProcAddress", reinterpret_cast<void*>(&o_GetProcAddress)},
        {"kernel32", "GetModuleFileNameW", reinterpret_cast<void*>(&o_GetModuleFileNameW)},
        {"kernel32", "GetModuleFileNameA", reinterpret_cast<void*>(&o_GetModuleFileNameA)},
        {"kernel32", "LoadLibraryW", reinterpret_cast<void*>(&o_LoadLibraryW)},
        {"kernel32", "LoadLibraryA", reinterpret_cast<void*>(&o_LoadLibraryA)},
        {"kernel32", "LoadLibraryExW", reinterpret_cast<void*>(&o_LoadLibraryExW)},
        {"kernel32", "LoadLibraryExA", reinterpret_cast<void*>(&o_LoadLibraryExA)},
        {"kernel32", "FreeLibrary", reinterpret_cast<void*>(&o_FreeLibrary)},
        {"kernel32", "DisableThreadLibraryCalls", reinterpret_cast<void*>(&o_DisableThreadLibraryCalls)},
        {"kernel32", "RtlPcToFileHeader", reinterpret_cast<void*>(&o_RtlPcToFileHeader)},
        {"ntdll", "RtlPcToFileHeader", reinterpret_cast<void*>(&o_RtlPcToFileHeader)},
        {"vcruntime140", "_CxxThrowException", reinterpret_cast<void*>(&o_CxxThrowException)},
        {"user32", "LoadStringW", reinterpret_cast<void*>(&o_LoadStringW)},
        {"user32", "LoadStringA", reinterpret_cast<void*>(&o_LoadStringA)},
        {"user32", "LoadIconW", reinterpret_cast<void*>(&o_LoadIconW)},
        {"user32", "LoadIconA", reinterpret_cast<void*>(&o_LoadIconA)},
        {"user32", "LoadCursorW", reinterpret_cast<void*>(&o_LoadCursorW)},
        {"user32", "LoadCursorA", reinterpret_cast<void*>(&o_LoadCursorA)},
        {"user32", "LoadImageW", reinterpret_cast<void*>(&o_LoadImageW)},
        {"user32", "LoadImageA", reinterpret_cast<void*>(&o_LoadImageA)},
        {"kernel32", "FindResourceW", reinterpret_cast<void*>(&o_FindResourceW)},
        {"kernel32", "FindResourceA", reinterpret_cast<void*>(&o_FindResourceA)},
        {"kernel32", "FindResourceExW", reinterpret_cast<void*>(&o_FindResourceExW)},
        {"kernel32", "LoadResource", reinterpret_cast<void*>(&o_LoadResource)},
        {"kernel32", "SizeofResource", reinterpret_cast<void*>(&o_SizeofResource)},
        {"dinput8", "DirectInput8Create", reinterpret_cast<void*>(&o_DirectInput8Create)},
    };
    for (const auto& e : t) add_override(e.dll, e.name, e.fn);
}

void* resolve(void*, const char* dll, const char* name, uint16_t ordinal, const Module*) {
    return bind(dll, name, ordinal, true);
}

void* module_handle(void*, const char* dll) {
    if (Module* m = find_by_name(dll)) return reinterpret_cast<void*>(base(m));
    return LoadLibraryA(dll);
}

Stats stats() {
    Stats s{g_kernel, 0, 0, 0, 0, 0};
    AcquireSRWLockShared(&g_lock);
    for (Record* r : g_records) (r->kind == K_OVERRIDE ? s.overridden : r->kind == K_PASS ? s.passthrough
                                 : r->kind == K_DATA ? s.data : r->kind == K_PORTABLE ? s.portable : s.trapped)++;
    ReleaseSRWLockShared(&g_lock);
    return s;
}

uint64_t hits(const char* dll, const char* name) {
    AcquireSRWLockShared(&g_lock);
    auto it = g_by_key.find(norm_dll(dll) + "!" + name);
    uint64_t n = it != g_by_key.end() && it->second->counter >= 0 ? counters()[it->second->counter] : 0;
    ReleaseSRWLockShared(&g_lock);
    return n;
}

void each(void (*fn)(void* user, const char* dll, const char* name, uint64_t hits), void* user) {
    AcquireSRWLockShared(&g_lock);
    std::vector<Record*> v(g_records);
    ReleaseSRWLockShared(&g_lock);
    for (const Record* r : v) fn(user, r->dll.c_str(), r->name.c_str(), r->counter >= 0 ? counters()[r->counter] : 0);
}

void report(FILE* out, bool only_hit) {
    AcquireSRWLockShared(&g_lock);
    std::vector<Record*> v(g_records);
    ReleaseSRWLockShared(&g_lock);
    auto n = [](const Record* r) { return r->counter >= 0 ? counters()[r->counter] : 0; };
    std::stable_sort(v.begin(), v.end(), [&](const Record* a, const Record* b) { return n(a) > n(b); });
    for (const Record* r : v)
        if (!only_hit || n(r)) fprintf(out, "%10llu  %-8s %s!%s\n", (unsigned long long)n(r), kKindName[r->kind],
                                       r->dll.c_str(), r->name.c_str());
}

}  // namespace pel::shim
