// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami PE loader: mapper, relocations, import binding, TLS slots, .pdata registration, entry point, exports.
#include "peloader.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include <cstdio>
#include <cstring>
#include <vector>

#include "peltls.h"

namespace pel {

using EntryFn = BOOL(WINAPI*)(HINSTANCE, DWORD, LPVOID);

struct Module {
    std::string name;
    std::wstring path;
    uint8_t* base = nullptr;
    size_t size = 0;
    uint64_t preferred = 0;
    IMAGE_NT_HEADERS64* nt = nullptr;
    EntryFn entry = nullptr;
    bool is_dll = false;
    volatile bool attached = false;
    volatile LONG no_thread_calls = 0;
    // TLS
    std::vector<PIMAGE_TLS_CALLBACK> tls_callbacks;
    HMODULE tls_slot = nullptr;  // the peltlsN.dll serving this module
    uint32_t tls_index = ~0u;
    // unwind
    PRUNTIME_FUNCTION pdata = nullptr;
    Module* next = nullptr;
};

static SRWLOCK g_lock = SRWLOCK_INIT;
// PEL_TRACE=1 in the environment: one line per loader step on stderr.
static bool tracing() {
    static int on = -1;
    if (on < 0) on = GetEnvironmentVariableA("PEL_TRACE", nullptr, 0) ? 1 : 0;
    return on == 1;
}
#define PEL_TRACE(...) (tracing() ? (fprintf(stderr, "peloader: " __VA_ARGS__), fputc('\n', stderr), fflush(stderr)) : 0)
static Module* g_modules = nullptr;

static std::string lower(const char* s) {
    std::string r(s ? s : "");
    for (char& c : r) c = (c >= 'A' && c <= 'Z') ? char(c + 32) : c;
    if (r.size() > 4 && r.compare(r.size() - 4, 4, ".dll") == 0) r.resize(r.size() - 4);
    return r;
}

static bool fail(std::string* err, const std::string& msg) {
    if (err) *err = msg;
    return false;
}

template <class T> static T* at(Module* m, uint32_t rva) { return reinterpret_cast<T*>(m->base + rva); }

static const IMAGE_DATA_DIRECTORY& dir(const Module* m, int i) { return m->nt->OptionalHeader.DataDirectory[i]; }

// Offsets of a damaged file must not lead outside the mapped image: n bytes at rva, and a NUL-terminated name at rva.
static bool inside(const Module* m, uint64_t rva, uint64_t n) { return rva <= m->size && n <= m->size - rva; }
static bool name_inside(const Module* m, uint64_t rva) {
    return rva < m->size && memchr(m->base + rva, 0, size_t(m->size - rva)) != nullptr;
}

// ---------------------------------------------------------------------------------------------------------- map ---

static bool read_file(const wchar_t* path, std::vector<uint8_t>& out) {
    HANDLE h = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER sz{};
    bool ok = GetFileSizeEx(h, &sz) && sz.QuadPart > 0 && sz.QuadPart < (1ll << 31);
    if (ok) {
        out.resize(size_t(sz.QuadPart));
        DWORD got = 0;
        ok = ReadFile(h, out.data(), DWORD(out.size()), &got, nullptr) && got == out.size();
    }
    CloseHandle(h);
    return ok;
}

static bool relocate(Module* m, std::string* err) {
    int64_t delta = int64_t(uintptr_t(m->base)) - int64_t(m->preferred);
    if (delta == 0) return true;
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_BASERELOC);
    if ((m->nt->FileHeader.Characteristics & IMAGE_FILE_RELOCS_STRIPPED) || d.Size == 0)
        return fail(err, "image has no relocations and its preferred base is taken");
    if (!inside(m, d.VirtualAddress, d.Size)) return fail(err, "relocations outside the image");
    uint32_t off = 0;
    while (uint64_t(off) + sizeof(IMAGE_BASE_RELOCATION) <= d.Size) {
        auto* blk = at<IMAGE_BASE_RELOCATION>(m, d.VirtualAddress + off);
        if (blk->SizeOfBlock < sizeof(IMAGE_BASE_RELOCATION) || uint64_t(off) + blk->SizeOfBlock > d.Size)
            return fail(err, "corrupt .reloc block");
        uint32_t n = (blk->SizeOfBlock - sizeof(IMAGE_BASE_RELOCATION)) / 2;
        auto* e = reinterpret_cast<uint16_t*>(blk + 1);
        for (uint32_t i = 0; i < n; i++) {
            uint32_t type = e[i] >> 12, rva = blk->VirtualAddress + (e[i] & 0xFFF);
            if (uint64_t(rva) + 8 > m->size && type != IMAGE_REL_BASED_ABSOLUTE) return fail(err, "relocation outside the image");
            switch (type) {
                case IMAGE_REL_BASED_ABSOLUTE: break;
                case IMAGE_REL_BASED_DIR64: *at<uint64_t>(m, rva) += uint64_t(delta); break;
                case IMAGE_REL_BASED_HIGHLOW: *at<uint32_t>(m, rva) += uint32_t(delta); break;
                default: return fail(err, "unsupported relocation type " + std::to_string(type));
            }
        }
        off += blk->SizeOfBlock;
    }
    m->nt->OptionalHeader.ImageBase = uintptr_t(m->base);
    return true;
}

static bool bind_thunks(Module* m, const char* dll, uint32_t name_rva, uint32_t iat_rva, const LoadOptions& opt,
                        std::string* err) {
    auto* names = at<uint64_t>(m, name_rva ? name_rva : iat_rva);
    auto* iat = at<uint64_t>(m, iat_rva);
    for (size_t i = 0;; i++) {
        if (!inside(m, uint64_t(name_rva ? name_rva : iat_rva) + i * 8, 8) || !inside(m, uint64_t(iat_rva) + i * 8, 8))
            return fail(err, "import table outside the image");
        if (!names[i]) break;
        const char* fn = nullptr;
        uint16_t ord = 0;
        if (names[i] & IMAGE_ORDINAL_FLAG64) ord = uint16_t(names[i] & 0xFFFF);
        else if (!name_inside(m, uint64_t(uint32_t(names[i])) + 2)) return fail(err, "import name outside the image");
        else fn = reinterpret_cast<const char*>(at<IMAGE_IMPORT_BY_NAME>(m, uint32_t(names[i]))->Name);
        void* p = opt.resolve ? opt.resolve(opt.ctx, dll, fn, ord, m) : nullptr;
        if (!p) return fail(err, std::string("unresolved import ") + dll + "!" + (fn ? fn : "#" + std::to_string(ord)));
        iat[i] = uint64_t(uintptr_t(p));
    }
    return true;
}

static bool bind_imports(Module* m, const LoadOptions& opt, std::string* err) {
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_IMPORT);
    if (d.Size)
        for (auto* imp = at<IMAGE_IMPORT_DESCRIPTOR>(m, d.VirtualAddress);; imp++) {
            if (!inside(m, reinterpret_cast<uint8_t*>(imp) - m->base, sizeof *imp)) return fail(err, "imports outside the image");
            if (!imp->Name) break;
            if (!name_inside(m, imp->Name)) return fail(err, "import name outside the image");
            if (!bind_thunks(m, at<char>(m, imp->Name), imp->OriginalFirstThunk, imp->FirstThunk, opt, err)) return false;
        }
    // Delay imports are bound eagerly (the image's __delayLoadHelper2 never runs), or with opt.lazy_delay_imports only
    // checked: the helper then loads the DLL on first call, through the importer's LoadLibraryExA/GetProcAddress.
    const auto& dd = dir(m, IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT);
    if (dd.Size)
        for (auto* di = at<IMAGE_DELAYLOAD_DESCRIPTOR>(m, dd.VirtualAddress);; di++) {
            if (!inside(m, reinterpret_cast<uint8_t*>(di) - m->base, sizeof *di))
                return fail(err, "delay imports outside the image");
            if (!di->DllNameRVA) break;
            if (!name_inside(m, di->DllNameRVA) || !inside(m, di->ModuleHandleRVA, 8))
                return fail(err, "delay import outside the image");
            if (!(di->Attributes.RvaBased)) return fail(err, "old-style (VA) delay import descriptor");
            const char* dll = at<char>(m, di->DllNameRVA);
            if (opt.lazy_delay_imports) {
                auto* names = at<uint64_t>(m, di->ImportNameTableRVA);
                for (size_t i = 0;; i++) {
                    if (!inside(m, uint64_t(di->ImportNameTableRVA) + i * 8, 8))
                        return fail(err, "delay import table outside the image");
                    if (!names[i]) break;
                    bool ord = (names[i] & IMAGE_ORDINAL_FLAG64) != 0;
                    if (!ord && !name_inside(m, uint64_t(uint32_t(names[i])) + 2))
                        return fail(err, "delay import name outside the image");
                    const char* fn = ord ? nullptr : reinterpret_cast<const char*>(
                                                         at<IMAGE_IMPORT_BY_NAME>(m, uint32_t(names[i]))->Name);
                    if (!opt.resolve || !opt.resolve(opt.ctx, dll, fn, ord ? uint16_t(names[i] & 0xFFFF) : 0, m))
                        return fail(err, std::string("unresolved delay import ") + dll + "!" + (fn ? fn : "#ordinal"));
                }
                continue;
            }
            if (!bind_thunks(m, dll, di->ImportNameTableRVA, di->ImportAddressTableRVA, opt, err)) return false;
            if (di->ModuleHandleRVA) {
                void* h = opt.handle ? opt.handle(opt.ctx, dll) : nullptr;
                *at<void*>(m, di->ModuleHandleRVA) = h ? h : reinterpret_cast<void*>(m->base);
            }
        }
    return true;
}

// TLS slot DLL serving thread notifications for one module (DLL_THREAD_ATTACH/DETACH from the OS loader).
static void WINAPI module_thread_cb(void* ctx, DWORD reason) {
    auto* m = static_cast<Module*>(ctx);
    if (!m->attached) return;  // like the OS loader: no thread notifications before PROCESS_ATTACH completed
    for (auto cb : m->tls_callbacks) cb(m->base, reason, nullptr);
    if (m->entry && m->is_dll && !m->no_thread_calls) m->entry(HINSTANCE(m->base), reason, nullptr);
}

static bool claim_tls_slot(Module* m, const LoadOptions& opt, std::string* err) {
    const void* tmpl = nullptr;
    size_t tsize = 0, zfill = 0;
    ULONG* index_addr = nullptr;
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_TLS);
    if (d.Size) {
        if (!inside(m, d.VirtualAddress, sizeof(IMAGE_TLS_DIRECTORY64))) return fail(err, "TLS directory outside the image");
        auto* t = at<IMAGE_TLS_DIRECTORY64>(m, d.VirtualAddress);  // fields are VAs, already relocated
        const uint64_t image = uintptr_t(m->base);
        if ((t->EndAddressOfRawData != t->StartAddressOfRawData &&
             !inside(m, t->StartAddressOfRawData - image, t->EndAddressOfRawData - t->StartAddressOfRawData)) ||
            (t->AddressOfIndex && !inside(m, t->AddressOfIndex - image, 4)))
            return fail(err, "TLS data outside the image");
        uint32_t align_bits = (t->Characteristics >> 20) & 0xF;
        if (align_bits > 5) return fail(err, "TLS alignment above 16 bytes is not supported");
        tmpl = reinterpret_cast<const void*>(t->StartAddressOfRawData);
        tsize = size_t(t->EndAddressOfRawData - t->StartAddressOfRawData);
        zfill = t->SizeOfZeroFill;
        index_addr = reinterpret_cast<ULONG*>(t->AddressOfIndex);
        if (t->AddressOfCallBacks)
            for (auto* cb = reinterpret_cast<PIMAGE_TLS_CALLBACK*>(t->AddressOfCallBacks);; cb++) {
                if (!inside(m, uintptr_t(cb) - image, 8)) return fail(err, "TLS callbacks outside the image");
                if (!*cb) break;
                m->tls_callbacks.push_back(*cb);
            }
    } else if (!m->entry || !m->is_dll) {
        return true;  // nothing to notify
    }
    wchar_t dirbuf[MAX_PATH];
    if (opt.tls_slot_dir) {
        wcsncpy_s(dirbuf, opt.tls_slot_dir, _TRUNCATE);
    } else {
        GetModuleFileNameW(nullptr, dirbuf, MAX_PATH);
        if (wchar_t* s = wcsrchr(dirbuf, L'\\')) s[0] = 0;
    }
    for (int i = 0; i < PEL_TLS_SLOTS; i++) {
        wchar_t p[MAX_PATH];
        swprintf_s(p, L"%s\\peltls%d.dll", dirbuf, i);
        HMODULE h = LoadLibraryW(p);
        PEL_TRACE("%s: TLS slot DLL %d at %p", m->name.c_str(), i, (void*)h);
        if (!h) return fail(err, "cannot load TLS slot DLL peltls" + std::to_string(i) + ".dll");
        auto claim = reinterpret_cast<PelTlsClaimFn>(GetProcAddress(h, "pel_tls_claim"));
        ULONG index = 0;
        int r = claim ? claim(tmpl, tsize, zfill, module_thread_cb, m, &index) : -1;
        PEL_TRACE("%s: claim -> %d, index %lu (template %zu + %zu)", m->name.c_str(), r, index, tsize, zfill);
        if (r == PEL_TLS_OK) {
            m->tls_slot = h;
            m->tls_index = index;
            if (index_addr) *index_addr = index;
            return true;
        }
        FreeLibrary(h);
        if (r == PEL_TLS_TOO_BIG) return fail(err, "TLS template larger than a slot");
        if (r != PEL_TLS_BUSY) return fail(err, "TLS slot DLL rejected the claim");
    }
    return fail(err, "all TLS slots are in use");
}

static DWORD section_protect(uint32_t ch) {
    bool x = ch & IMAGE_SCN_MEM_EXECUTE, r = ch & IMAGE_SCN_MEM_READ, w = ch & IMAGE_SCN_MEM_WRITE;
    if (x) return w ? PAGE_EXECUTE_READWRITE : (r ? PAGE_EXECUTE_READ : PAGE_EXECUTE);
    if (w) return PAGE_READWRITE;
    return r ? PAGE_READONLY : PAGE_NOACCESS;
}

static bool check_exports(Module* m, std::string* err) {
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_EXPORT);
    if (!d.Size) return true;
    if (!inside(m, d.VirtualAddress, sizeof(IMAGE_EXPORT_DIRECTORY))) return fail(err, "export directory outside the image");
    auto* e = at<IMAGE_EXPORT_DIRECTORY>(m, d.VirtualAddress);
    if (!inside(m, e->AddressOfNames, uint64_t(e->NumberOfNames) * 4) ||
        !inside(m, e->AddressOfNameOrdinals, uint64_t(e->NumberOfNames) * 2) ||
        !inside(m, e->AddressOfFunctions, uint64_t(e->NumberOfFunctions) * 4))
        return fail(err, "export tables outside the image");
    auto* names = at<uint32_t>(m, e->AddressOfNames);
    for (uint32_t i = 0; i < e->NumberOfNames; i++)
        if (!name_inside(m, names[i])) return fail(err, "export name outside the image");
    return true;
}

static void free_module(Module* m) {
    if (m->base) VirtualFree(m->base, 0, MEM_RELEASE);
    delete m;
}

Module* map(const wchar_t* path, const char* modname, const LoadOptions& opt, std::string* err) {
    std::vector<uint8_t> file;
    if (!read_file(path, file)) return fail(err, "cannot read file"), nullptr;
    auto* dos = reinterpret_cast<IMAGE_DOS_HEADER*>(file.data());
    if (file.size() < sizeof(*dos) || dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew < 0 ||
        size_t(dos->e_lfanew) + sizeof(IMAGE_NT_HEADERS64) > file.size())
        return fail(err, "not a PE file"), nullptr;
    auto* nt = reinterpret_cast<IMAGE_NT_HEADERS64*>(file.data() + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE || nt->FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64 ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC)
        return fail(err, "not an x64 PE image"), nullptr;
    const auto& oh = nt->OptionalHeader;
    if (oh.SizeOfHeaders > file.size() || oh.SizeOfImage < oh.SizeOfHeaders ||
        size_t(dos->e_lfanew) + sizeof(IMAGE_NT_HEADERS64) > oh.SizeOfHeaders ||
        size_t(dos->e_lfanew) + offsetof(IMAGE_NT_HEADERS64, OptionalHeader) + nt->FileHeader.SizeOfOptionalHeader +
                size_t(nt->FileHeader.NumberOfSections) * sizeof(IMAGE_SECTION_HEADER) > oh.SizeOfHeaders ||
        oh.AddressOfEntryPoint >= oh.SizeOfImage)
        return fail(err, "bad headers"), nullptr;

    auto* m = new Module;
    m->name = modname;
    m->path = path;
    m->size = oh.SizeOfImage;
    m->preferred = oh.ImageBase;
    void* block = nullptr;
    if (opt.force_relocate)  // hold the preferred range so the image cannot land there
        block = VirtualAlloc(reinterpret_cast<void*>(oh.ImageBase), oh.SizeOfImage, MEM_RESERVE, PAGE_NOACCESS);
    else
        m->base = static_cast<uint8_t*>(VirtualAlloc(reinterpret_cast<void*>(oh.ImageBase), oh.SizeOfImage,
                                                     MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
    if (!m->base)
        m->base = static_cast<uint8_t*>(VirtualAlloc(nullptr, oh.SizeOfImage, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE));
    if (block) VirtualFree(block, 0, MEM_RELEASE);
    if (!m->base) return fail(err, "cannot reserve the image range"), free_module(m), nullptr;

    memcpy(m->base, file.data(), oh.SizeOfHeaders);
    m->nt = reinterpret_cast<IMAGE_NT_HEADERS64*>(m->base + dos->e_lfanew);
    auto* sec = IMAGE_FIRST_SECTION(m->nt);
    for (int i = 0; i < m->nt->FileHeader.NumberOfSections; i++) {
        size_t vs = sec[i].Misc.VirtualSize ? sec[i].Misc.VirtualSize : sec[i].SizeOfRawData;
        size_t raw = sec[i].SizeOfRawData < vs ? sec[i].SizeOfRawData : vs;
        if (size_t(sec[i].VirtualAddress) + vs > m->size || size_t(sec[i].PointerToRawData) + raw > file.size())
            return fail(err, "section outside the image or file"), free_module(m), nullptr;
        memcpy(m->base + sec[i].VirtualAddress, file.data() + sec[i].PointerToRawData, raw);
    }
    m->is_dll = (m->nt->FileHeader.Characteristics & IMAGE_FILE_DLL) != 0;
    if (m->nt->OptionalHeader.AddressOfEntryPoint)
        m->entry = reinterpret_cast<EntryFn>(m->base + m->nt->OptionalHeader.AddressOfEntryPoint);

    // Register before binding: a resolver may bind imports between mapped modules, even of the module itself.
    AcquireSRWLockExclusive(&g_lock);
    m->next = g_modules;
    g_modules = m;
    ReleaseSRWLockExclusive(&g_lock);
    auto undo = [&](void) -> Module* {
        AcquireSRWLockExclusive(&g_lock);
        for (Module** p = &g_modules; *p; p = &(*p)->next)
            if (*p == m) { *p = m->next; break; }
        ReleaseSRWLockExclusive(&g_lock);
        if (m->tls_slot) {
            reinterpret_cast<PelTlsReleaseFn>(GetProcAddress(m->tls_slot, "pel_tls_release"))();
            FreeLibrary(m->tls_slot);
        }
        free_module(m);
        return nullptr;
    };

    PEL_TRACE("%s: mapped at %p (preferred %llx)", modname, m->base, (unsigned long long)m->preferred);
    if (!relocate(m, err) || !check_exports(m, err)) return undo();
    PEL_TRACE("%s: relocated", modname);
    if (!bind_imports(m, opt, err)) return undo();
    PEL_TRACE("%s: imports bound", modname);

    const auto& pd = dir(m, IMAGE_DIRECTORY_ENTRY_EXCEPTION);
    if (pd.Size) {
        if (!inside(m, pd.VirtualAddress, pd.Size)) return fail(err, ".pdata outside the image"), undo();
        m->pdata = at<RUNTIME_FUNCTION>(m, pd.VirtualAddress);
        if (!RtlAddFunctionTable(m->pdata, DWORD(pd.Size / sizeof(RUNTIME_FUNCTION)), DWORD64(uintptr_t(m->base)))) {
            m->pdata = nullptr;
            fail(err, "RtlAddFunctionTable failed");
            return undo();
        }
    }
    PEL_TRACE("%s: .pdata registered", modname);
    if (!claim_tls_slot(m, opt, err)) {
        if (m->pdata) RtlDeleteFunctionTable(m->pdata);
        return undo();
    }

    DWORD old = 0;
    VirtualProtect(m->base, m->nt->OptionalHeader.SizeOfHeaders, PAGE_READONLY, &old);
    for (int i = 0; i < m->nt->FileHeader.NumberOfSections; i++) {
        size_t vs = sec[i].Misc.VirtualSize ? sec[i].Misc.VirtualSize : sec[i].SizeOfRawData;
        if (vs) VirtualProtect(m->base + sec[i].VirtualAddress, vs, section_protect(sec[i].Characteristics), &old);
    }
    FlushInstructionCache(GetCurrentProcess(), m->base, m->size);
    PEL_TRACE("%s: TLS slot %u, protections set", modname, m->tls_index);
    return m;
}

bool attach(Module* m) {
    PEL_TRACE("%s: %zu TLS callbacks", m->name.c_str(), m->tls_callbacks.size());
    for (auto cb : m->tls_callbacks) cb(m->base, DLL_PROCESS_ATTACH, nullptr);
    PEL_TRACE("%s: entry point", m->name.c_str());
    if (m->entry && m->is_dll && !m->entry(HINSTANCE(m->base), DLL_PROCESS_ATTACH, nullptr)) return false;
    m->attached = true;
    return true;
}

void process_exit(Module* m) {
    if (!m->attached) return;
    m->attached = false;
    if (m->entry && m->is_dll) m->entry(HINSTANCE(m->base), DLL_PROCESS_DETACH, reinterpret_cast<LPVOID>(1));
    for (auto cb : m->tls_callbacks) cb(m->base, DLL_PROCESS_DETACH, reinterpret_cast<LPVOID>(1));
}

void* entry_point(const Module* m) { return reinterpret_cast<void*>(m->entry); }
bool is_dll(const Module* m) { return m->is_dll; }

void unload(Module* m) {
    if (m->attached) {
        m->attached = false;
        if (m->entry && m->is_dll) m->entry(HINSTANCE(m->base), DLL_PROCESS_DETACH, nullptr);
        for (auto cb : m->tls_callbacks) cb(m->base, DLL_PROCESS_DETACH, nullptr);
    }
    if (m->tls_slot) {  // no more thread notifications into the image
        reinterpret_cast<PelTlsReleaseFn>(GetProcAddress(m->tls_slot, "pel_tls_release"))();
        FreeLibrary(m->tls_slot);
    }
    if (m->pdata) RtlDeleteFunctionTable(m->pdata);
    AcquireSRWLockExclusive(&g_lock);
    for (Module** p = &g_modules; *p; p = &(*p)->next)
        if (*p == m) { *p = m->next; break; }
    ReleaseSRWLockExclusive(&g_lock);
    free_module(m);
}

// ------------------------------------------------------------------------------------------------------ exports ---

static void* export_rva(const Module* m, uint32_t rva) {
    if (rva >= m->size) return nullptr;
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_EXPORT);
    if (rva >= d.VirtualAddress && rva < uint64_t(d.VirtualAddress) + d.Size) {
        if (!name_inside(m, rva)) return nullptr;
        // Forwarder "DLL.Name" or "DLL.#ord": resolve through the module registry (mapped modules only).
        std::string fwd(reinterpret_cast<const char*>(m->base + rva));
        size_t dot = fwd.find('.');
        if (dot == std::string::npos) return nullptr;
        Module* target = find_by_name(fwd.substr(0, dot).c_str());
        if (!target) {
            HMODULE h = LoadLibraryA((fwd.substr(0, dot) + ".dll").c_str());
            if (!h) return nullptr;
            std::string sym = fwd.substr(dot + 1);
            return reinterpret_cast<void*>(sym[0] == '#' ? GetProcAddress(h, MAKEINTRESOURCEA(atoi(sym.c_str() + 1)))
                                                          : GetProcAddress(h, sym.c_str()));
        }
        std::string sym = fwd.substr(dot + 1);
        return sym[0] == '#' ? get_export_ordinal(target, uint16_t(atoi(sym.c_str() + 1)))
                             : get_export(target, sym.c_str());
    }
    return m->base + rva;
}

void* get_export(const Module* m, const char* fn) {
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_EXPORT);
    if (!d.Size || !fn) return nullptr;
    auto* e = reinterpret_cast<IMAGE_EXPORT_DIRECTORY*>(m->base + d.VirtualAddress);
    auto* names = reinterpret_cast<uint32_t*>(m->base + e->AddressOfNames);
    auto* ords = reinterpret_cast<uint16_t*>(m->base + e->AddressOfNameOrdinals);
    auto* funcs = reinterpret_cast<uint32_t*>(m->base + e->AddressOfFunctions);
    size_t lo = 0, hi = e->NumberOfNames;
    while (lo < hi) {  // the name table is sorted (lexical byte order)
        size_t mid = (lo + hi) / 2;
        int c = strcmp(fn, reinterpret_cast<const char*>(m->base + names[mid]));
        if (c == 0) return ords[mid] < e->NumberOfFunctions && funcs[ords[mid]] ? export_rva(m, funcs[ords[mid]]) : nullptr;
        if (c < 0) hi = mid; else lo = mid + 1;
    }
    return nullptr;
}

void* get_export_ordinal(const Module* m, uint16_t ordinal) {
    const auto& d = dir(m, IMAGE_DIRECTORY_ENTRY_EXPORT);
    if (!d.Size) return nullptr;
    auto* e = reinterpret_cast<IMAGE_EXPORT_DIRECTORY*>(m->base + d.VirtualAddress);
    uint32_t i = uint32_t(ordinal) - e->Base;
    auto* funcs = reinterpret_cast<uint32_t*>(m->base + e->AddressOfFunctions);
    return i < e->NumberOfFunctions && funcs[i] ? export_rva(m, funcs[i]) : nullptr;
}

// ---------------------------------------------------------------------------------------------------- registry ---

uintptr_t base(const Module* m) { return uintptr_t(m->base); }
size_t image_size(const Module* m) { return m->size; }
const char* name(const Module* m) { return m->name.c_str(); }
const wchar_t* path(const Module* m) { return m->path.c_str(); }
bool relocated(const Module* m) { return uintptr_t(m->base) != m->preferred; }
uint32_t tls_index(const Module* m) { return m->tls_index; }
void disable_thread_calls(Module* m) { InterlockedExchange(&m->no_thread_calls, 1); }

Module* find_by_name(const char* n) {
    std::string key = lower(n);
    if (const char* s = strrchr(key.c_str(), '\\')) key = s + 1;
    if (const char* s = strrchr(key.c_str(), '/')) key = s + 1;
    AcquireSRWLockShared(&g_lock);
    Module* r = nullptr;
    for (Module* m = g_modules; m && !r; m = m->next)
        if (lower(m->name.c_str()) == key) r = m;
    ReleaseSRWLockShared(&g_lock);
    return r;
}

Module* find_by_wname(const wchar_t* n) {
    if (!n) return nullptr;
    char buf[MAX_PATH];
    if (!WideCharToMultiByte(CP_UTF8, 0, n, -1, buf, sizeof buf, nullptr, nullptr)) return nullptr;
    return find_by_name(buf);
}

Module* find_by_address(const void* a) {
    auto p = reinterpret_cast<const uint8_t*>(a);
    AcquireSRWLockShared(&g_lock);
    Module* r = nullptr;
    for (Module* m = g_modules; m && !r; m = m->next)
        if (p >= m->base && p < m->base + m->size) r = m;
    ReleaseSRWLockShared(&g_lock);
    return r;
}

}  // namespace pel
