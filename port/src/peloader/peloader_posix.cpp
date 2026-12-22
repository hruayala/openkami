// SPDX-License-Identifier: GPL-3.0-or-later
// The PE loader on Linux (peloader.h; the Windows one is peloader.cpp). Same mapping and binding as there: the image
// is read and copied section by section into memory at its preferred base when free (else anywhere, then relocated),
// imports are bound through the caller's resolver (delay imports eagerly), implicit TLS gets an index in the TEB
// emulation (teb_posix.h), sections get their protections. Exceptions: the image's .pdata is kept for the loader's
// own unwinder. Entry points and TLS callbacks are called with the MS x64 convention.
#include "peloader.h"

#include "pe_format.h"
#include "pshim.h"
#include "teb_posix.h"

#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <sys/mman.h>
#include <vector>

namespace pel {

using namespace pe;
using EntryFn = int(PEL_MSABI*)(void* instance, uint32_t reason, void* reserved);
using TlsCallback = void(PEL_MSABI*)(void* instance, uint32_t reason, void* reserved);

struct Module {
    std::string name;
    std::wstring path;
    uint8_t* base = nullptr;
    size_t size = 0;
    uint64_t preferred = 0;
    NtHeaders64* nt = nullptr;
    EntryFn entry = nullptr;
    bool is_dll = false;
    bool attached = false;
    bool no_thread_calls = false;
    std::vector<TlsCallback> tls_callbacks;
    uint32_t tls_index = ~0u;
    const RuntimeFunction* pdata = nullptr;
    size_t pdata_count = 0;
    Module* next = nullptr;
};

namespace {
std::mutex g_lock;
Module* g_modules;

std::string lower(const char* s) {
    std::string r(s ? s : "");
    for (char& c : r) c = (c >= 'A' && c <= 'Z') ? char(c + 32) : c;
    if (r.size() > 4 && r.compare(r.size() - 4, 4, ".dll") == 0) r.resize(r.size() - 4);
    return r;
}
bool fail(std::string* err, const std::string& msg) {
    if (err) *err = msg;
    return false;
}
template <class T> T* at(const Module* m, uint32_t rva) { return reinterpret_cast<T*>(m->base + rva); }
const ImageDataDirectory& dir(const Module* m, int i) { return m->nt->OptionalHeader.DataDirectory[i]; }
// Offsets of a damaged file must not lead outside the mapped image: n bytes at rva, and a NUL-terminated name at rva.
bool inside(const Module* m, uint64_t rva, uint64_t n) { return rva <= m->size && n <= m->size - rva; }
bool name_inside(const Module* m, uint64_t rva) {
    return rva < m->size && memchr(m->base + rva, 0, size_t(m->size - rva)) != nullptr;
}
std::string utf8(const wchar_t* w) {
    std::string s;
    for (; w && *w; w++) {
        uint32_t c = uint32_t(*w);
        if (c < 0x80) s += char(c);
        else if (c < 0x800) s += char(0xC0 | c >> 6), s += char(0x80 | (c & 0x3F));
        else if (c < 0x10000) s += char(0xE0 | c >> 12), s += char(0x80 | (c >> 6 & 0x3F)), s += char(0x80 | (c & 0x3F));
        else s += char(0xF0 | c >> 18), s += char(0x80 | (c >> 12 & 0x3F)), s += char(0x80 | (c >> 6 & 0x3F)),
             s += char(0x80 | (c & 0x3F));
    }
    return s;
}
bool read_file(const std::string& path, std::vector<uint8_t>& out) {
    FILE* f = fopen(path.c_str(), "rb");
    if (!f) return false;
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    bool ok = n > 0 && n < (1l << 31);
    if (ok) out.resize(size_t(n)), ok = fread(out.data(), 1, out.size(), f) == out.size();
    fclose(f);
    return ok;
}

bool relocate(Module* m, std::string* err) {
    int64_t delta = int64_t(uintptr_t(m->base)) - int64_t(m->preferred);
    if (delta == 0) return true;
    const auto& d = dir(m, kDirBaseReloc);
    if ((m->nt->FileHeader.Characteristics & kRelocsStripped) || d.Size == 0)
        return fail(err, "image has no relocations and its preferred base is taken");
    if (!inside(m, d.VirtualAddress, d.Size)) return fail(err, "relocations outside the image");
    uint32_t off = 0;
    while (uint64_t(off) + sizeof(BaseRelocation) <= d.Size) {
        auto* blk = at<BaseRelocation>(m, d.VirtualAddress + off);
        if (blk->SizeOfBlock < sizeof(BaseRelocation) || uint64_t(off) + blk->SizeOfBlock > d.Size) return fail(err, "corrupt .reloc block");
        uint32_t n = (blk->SizeOfBlock - sizeof(BaseRelocation)) / 2;
        auto* e = reinterpret_cast<uint16_t*>(blk + 1);
        for (uint32_t i = 0; i < n; i++) {
            uint32_t type = e[i] >> 12, rva = blk->VirtualAddress + (e[i] & 0xFFF);
            if (type == 0) continue;
            if (uint64_t(rva) + 8 > m->size) return fail(err, "relocation outside the image");
            if (type == 10) *at<uint64_t>(m, rva) += uint64_t(delta);       // DIR64
            else if (type == 3) *at<uint32_t>(m, rva) += uint32_t(delta);   // HIGHLOW
            else return fail(err, "unsupported relocation type " + std::to_string(type));
        }
        off += blk->SizeOfBlock;
    }
    m->nt->OptionalHeader.ImageBase = uintptr_t(m->base);
    return true;
}
bool bind_thunks(Module* m, const char* dll, uint32_t name_rva, uint32_t iat_rva, const LoadOptions& opt,
                 std::string* err) {
    auto* names = at<uint64_t>(m, name_rva ? name_rva : iat_rva);
    auto* iat = at<uint64_t>(m, iat_rva);
    for (size_t i = 0;; i++) {
        if (!inside(m, uint64_t(name_rva ? name_rva : iat_rva) + i * 8, 8) || !inside(m, uint64_t(iat_rva) + i * 8, 8))
            return fail(err, "import table outside the image");
        if (!names[i]) break;
        const char* fn = nullptr;
        uint16_t ord = 0;
        if (names[i] & kOrdinalFlag) ord = uint16_t(names[i] & 0xFFFF);
        else if (!name_inside(m, uint64_t(uint32_t(names[i])) + 2)) return fail(err, "import name outside the image");
        else fn = at<const char>(m, uint32_t(names[i]) + 2);  // IMAGE_IMPORT_BY_NAME: hint, then the name
        void* p = opt.resolve ? opt.resolve(opt.ctx, dll, fn, ord, m) : nullptr;
        if (!p) return fail(err, std::string("unresolved import ") + dll + "!" + (fn ? fn : "#" + std::to_string(ord)));
        iat[i] = uint64_t(uintptr_t(p));
    }
    return true;
}
bool bind_imports(Module* m, const LoadOptions& opt, std::string* err) {
    const auto& d = dir(m, kDirImport);
    if (d.Size)
        for (auto* imp = at<ImportDescriptor>(m, d.VirtualAddress);; imp++) {
            if (!inside(m, reinterpret_cast<uint8_t*>(imp) - m->base, sizeof *imp)) return fail(err, "imports outside the image");
            if (!imp->Name) break;
            if (!name_inside(m, imp->Name)) return fail(err, "import name outside the image");
            if (!bind_thunks(m, at<char>(m, imp->Name), imp->OriginalFirstThunk, imp->FirstThunk, opt, err)) return false;
        }
    const auto& dd = dir(m, kDirDelayImport);  // bound eagerly: the image's __delayLoadHelper2 never runs
    if (dd.Size)
        for (auto* di = at<DelayLoadDescriptor>(m, dd.VirtualAddress);; di++) {
            if (!inside(m, reinterpret_cast<uint8_t*>(di) - m->base, sizeof *di))
                return fail(err, "delay imports outside the image");
            if (!di->DllNameRVA) break;
            if (!name_inside(m, di->DllNameRVA) || !inside(m, di->ModuleHandleRVA, 8))
                return fail(err, "delay import outside the image");
            if (!(di->Attributes & 1)) return fail(err, "old-style (VA) delay import descriptor");
            const char* dll = at<char>(m, di->DllNameRVA);
            if (!bind_thunks(m, dll, di->ImportNameTableRVA, di->ImportAddressTableRVA, opt, err)) return false;
            if (di->ModuleHandleRVA) {
                void* h = opt.handle ? opt.handle(opt.ctx, dll) : nullptr;
                *at<void*>(m, di->ModuleHandleRVA) = h ? h : static_cast<void*>(m->base);
            }
        }
    return true;
}
bool claim_tls(Module* m, std::string* err) {
    const auto& d = dir(m, kDirTls);
    if (!d.Size) return true;
    if (!inside(m, d.VirtualAddress, sizeof(TlsDirectory64))) return fail(err, "TLS directory outside the image");
    auto* t = at<TlsDirectory64>(m, d.VirtualAddress);  // fields are VAs, already relocated
    const uint64_t image = uintptr_t(m->base);
    if ((t->EndAddressOfRawData != t->StartAddressOfRawData &&
         !inside(m, t->StartAddressOfRawData - image, t->EndAddressOfRawData - t->StartAddressOfRawData)) ||
        (t->AddressOfIndex && !inside(m, t->AddressOfIndex - image, 4)))
        return fail(err, "TLS data outside the image");
    if (((t->Characteristics >> 20) & 0xF) > 5) return fail(err, "TLS alignment above 16 bytes is not supported");
    m->tls_index = teb::register_tls(reinterpret_cast<const void*>(t->StartAddressOfRawData),
                                     size_t(t->EndAddressOfRawData - t->StartAddressOfRawData), t->SizeOfZeroFill);
    if (t->AddressOfIndex) *reinterpret_cast<uint32_t*>(t->AddressOfIndex) = m->tls_index;
    if (t->AddressOfCallBacks)
        for (auto* cb = reinterpret_cast<TlsCallback*>(t->AddressOfCallBacks);; cb++) {
            if (!inside(m, uintptr_t(cb) - image, 8)) return fail(err, "TLS callbacks outside the image");
            if (!*cb) break;
            m->tls_callbacks.push_back(*cb);
        }
    return true;
}
bool check_exports(Module* m, std::string* err) {
    const auto& d = dir(m, kDirExport);
    if (!d.Size) return true;
    if (!inside(m, d.VirtualAddress, sizeof(ExportDirectory))) return fail(err, "export directory outside the image");
    auto* e = at<ExportDirectory>(m, d.VirtualAddress);
    if (!inside(m, e->AddressOfNames, uint64_t(e->NumberOfNames) * 4) ||
        !inside(m, e->AddressOfNameOrdinals, uint64_t(e->NumberOfNames) * 2) ||
        !inside(m, e->AddressOfFunctions, uint64_t(e->NumberOfFunctions) * 4))
        return fail(err, "export tables outside the image");
    auto* names = at<uint32_t>(m, e->AddressOfNames);
    for (uint32_t i = 0; i < e->NumberOfNames; i++)
        if (!name_inside(m, names[i])) return fail(err, "export name outside the image");
    return true;
}
int section_prot(uint32_t ch) {
    return ((ch & kScnRead) ? PROT_READ : 0) | ((ch & kScnWrite) ? PROT_WRITE : 0) | ((ch & kScnExecute) ? PROT_EXEC : 0);
}
}  // namespace

Module* map(const wchar_t* wpath, const char* modname, const LoadOptions& opt, std::string* err) {
    std::string path = utf8(wpath);
    std::vector<uint8_t> file;
    if (!read_file(path, file)) return fail(err, "cannot read " + path), nullptr;
    auto* dos = reinterpret_cast<DosHeader*>(file.data());
    if (file.size() < sizeof(DosHeader) || dos->e_magic != 0x5A4D || dos->e_lfanew < 0 ||
        size_t(dos->e_lfanew) + sizeof(NtHeaders64) > file.size())
        return fail(err, "not a PE file"), nullptr;
    auto* nt = reinterpret_cast<NtHeaders64*>(file.data() + dos->e_lfanew);
    if (nt->Signature != 0x4550 || nt->FileHeader.Machine != 0x8664 || nt->OptionalHeader.Magic != 0x20B)
        return fail(err, "not an x64 PE image"), nullptr;
    const auto& oh = nt->OptionalHeader;
    if (oh.SizeOfHeaders > file.size() || oh.SizeOfImage < oh.SizeOfHeaders ||
        size_t(dos->e_lfanew) + sizeof(NtHeaders64) > oh.SizeOfHeaders ||
        size_t(dos->e_lfanew) + offsetof(NtHeaders64, OptionalHeader) + nt->FileHeader.SizeOfOptionalHeader +
                size_t(nt->FileHeader.NumberOfSections) * sizeof(SectionHeader) > oh.SizeOfHeaders ||
        oh.AddressOfEntryPoint >= oh.SizeOfImage)
        return fail(err, "bad headers"), nullptr;
    auto* m = new Module;
    m->name = modname, m->path = wpath, m->preferred = oh.ImageBase, m->size = oh.SizeOfImage;
    m->is_dll = (nt->FileHeader.Characteristics & kDllFlag) != 0;
    void* p = MAP_FAILED;
    if (!opt.force_relocate)
        p = mmap(reinterpret_cast<void*>(oh.ImageBase), m->size, PROT_READ | PROT_WRITE,
                 MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED_NOREPLACE, -1, 0);
    if (p == MAP_FAILED || p != reinterpret_cast<void*>(oh.ImageBase)) {
        if (p != MAP_FAILED) munmap(p, m->size);
        p = mmap(nullptr, m->size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    }
    if (p == MAP_FAILED) return fail(err, "cannot reserve the image"), delete m, nullptr;
    m->base = static_cast<uint8_t*>(p);
    memcpy(m->base, file.data(), oh.SizeOfHeaders);
    m->nt = reinterpret_cast<NtHeaders64*>(m->base + dos->e_lfanew);
    auto* sec = reinterpret_cast<SectionHeader*>(reinterpret_cast<uint8_t*>(&m->nt->OptionalHeader) +
                                                 m->nt->FileHeader.SizeOfOptionalHeader);
    for (int i = 0; i < m->nt->FileHeader.NumberOfSections; i++) {
        size_t vs = sec[i].VirtualSize ? sec[i].VirtualSize : sec[i].SizeOfRawData;
        size_t raw = sec[i].SizeOfRawData < vs ? sec[i].SizeOfRawData : vs;
        if (size_t(sec[i].VirtualAddress) + vs > m->size || size_t(sec[i].PointerToRawData) + raw > file.size())
            return fail(err, "section outside the image"), munmap(m->base, m->size), delete m, nullptr;
        memcpy(m->base + sec[i].VirtualAddress, file.data() + sec[i].PointerToRawData, raw);
    }
    const auto& pd = dir(m, kDirException);
    if (pd.Size && !inside(m, pd.VirtualAddress, pd.Size))
        return fail(err, ".pdata outside the image"), munmap(m->base, m->size), delete m, nullptr;
    if (!relocate(m, err) || !check_exports(m, err) || !bind_imports(m, opt, err) || !claim_tls(m, err))
        return munmap(m->base, m->size), delete m, nullptr;
    if (oh.AddressOfEntryPoint) m->entry = reinterpret_cast<EntryFn>(m->base + oh.AddressOfEntryPoint);
    if (pd.Size) m->pdata = at<RuntimeFunction>(m, pd.VirtualAddress), m->pdata_count = pd.Size / sizeof(RuntimeFunction);
    mprotect(m->base, m->nt->OptionalHeader.SizeOfHeaders, PROT_READ);
    for (int i = 0; i < m->nt->FileHeader.NumberOfSections; i++) {
        size_t vs = sec[i].VirtualSize ? sec[i].VirtualSize : sec[i].SizeOfRawData;
        uintptr_t lo = uintptr_t(m->base) + sec[i].VirtualAddress, hi = (lo + vs + 4095) & ~uintptr_t(4095);
        if (vs) mprotect(reinterpret_cast<void*>(lo & ~uintptr_t(4095)), hi - (lo & ~uintptr_t(4095)), section_prot(sec[i].Characteristics));
    }
    std::lock_guard<std::mutex> l(g_lock);
    m->next = g_modules, g_modules = m;
    return m;
}

bool attach(Module* m) {
    teb::enter_thread();
    for (auto cb : m->tls_callbacks) cb(m->base, kDllProcessAttach, nullptr);
    if (m->entry && m->is_dll && !m->entry(m->base, kDllProcessAttach, nullptr)) return false;
    m->attached = true;
    return true;
}
void process_exit(Module* m) {
    if (!m->attached) return;
    m->attached = false;
    if (m->entry && m->is_dll) m->entry(m->base, kDllProcessDetach, reinterpret_cast<void*>(1));
    for (auto cb : m->tls_callbacks) cb(m->base, kDllProcessDetach, reinterpret_cast<void*>(1));
}
void unload(Module* m) {
    if (m->attached) {
        m->attached = false;
        if (m->entry && m->is_dll) m->entry(m->base, kDllProcessDetach, nullptr);
        for (auto cb : m->tls_callbacks) cb(m->base, kDllProcessDetach, nullptr);
    }
    {
        std::lock_guard<std::mutex> l(g_lock);
        for (Module** p = &g_modules; *p; p = &(*p)->next)
            if (*p == m) {
                *p = m->next;
                break;
            }
    }
    munmap(m->base, m->size);
    delete m;
}
void* entry_point(const Module* m) { return reinterpret_cast<void*>(m->entry); }
bool is_dll(const Module* m) { return m->is_dll; }

// Thread attach/detach notifications for every attached module (the OS loader's job on Windows).
void notify_threads(bool starting) {
    std::vector<Module*> mods;
    {
        std::lock_guard<std::mutex> l(g_lock);
        for (Module* m = g_modules; m; m = m->next) mods.push_back(m);
    }
    uint32_t reason = starting ? kDllThreadAttach : kDllThreadDetach;
    for (auto it = mods.rbegin(); it != mods.rend(); ++it) {
        Module* m = *it;
        if (!m->attached) continue;
        for (auto cb : m->tls_callbacks) cb(m->base, reason, nullptr);
        if (m->entry && m->is_dll && !m->no_thread_calls) m->entry(m->base, reason, nullptr);
    }
}

// ------------------------------------------------------------------------------------------------------ exports ---
namespace {
void* export_rva(const Module* m, uint32_t rva) {
    if (rva >= m->size) return nullptr;
    const auto& d = dir(m, kDirExport);
    if (rva >= d.VirtualAddress && rva < uint64_t(d.VirtualAddress) + d.Size) {  // forwarder "DLL.Name" / "DLL.#ord"
        if (!name_inside(m, rva)) return nullptr;
        std::string fwd(reinterpret_cast<const char*>(m->base + rva));
        size_t dot = fwd.find('.');
        Module* target = dot == std::string::npos ? nullptr : find_by_name(fwd.substr(0, dot).c_str());
        if (!target) return nullptr;
        std::string sym = fwd.substr(dot + 1);
        return sym[0] == '#' ? get_export_ordinal(target, uint16_t(atoi(sym.c_str() + 1))) : get_export(target, sym.c_str());
    }
    return m->base + rva;
}
}  // namespace
void* get_export(const Module* m, const char* fn) {
    const auto& d = dir(m, kDirExport);
    if (!d.Size || !fn) return nullptr;
    auto* e = reinterpret_cast<ExportDirectory*>(m->base + d.VirtualAddress);
    auto* names = reinterpret_cast<uint32_t*>(m->base + e->AddressOfNames);
    auto* ords = reinterpret_cast<uint16_t*>(m->base + e->AddressOfNameOrdinals);
    auto* funcs = reinterpret_cast<uint32_t*>(m->base + e->AddressOfFunctions);
    size_t lo = 0, hi = e->NumberOfNames;
    while (lo < hi) {
        size_t mid = (lo + hi) / 2;
        int c = strcmp(fn, reinterpret_cast<const char*>(m->base + names[mid]));
        if (c == 0) return ords[mid] < e->NumberOfFunctions && funcs[ords[mid]] ? export_rva(m, funcs[ords[mid]]) : nullptr;
        if (c < 0) hi = mid;
        else lo = mid + 1;
    }
    return nullptr;
}
void* get_export_ordinal(const Module* m, uint16_t ordinal) {
    const auto& d = dir(m, kDirExport);
    if (!d.Size) return nullptr;
    auto* e = reinterpret_cast<ExportDirectory*>(m->base + d.VirtualAddress);
    uint32_t i = uint32_t(ordinal) - e->Base;
    auto* funcs = reinterpret_cast<uint32_t*>(m->base + e->AddressOfFunctions);
    return i < e->NumberOfFunctions && funcs[i] ? export_rva(m, funcs[i]) : nullptr;
}

uintptr_t base(const Module* m) { return uintptr_t(m->base); }
size_t image_size(const Module* m) { return m->size; }
const char* name(const Module* m) { return m->name.c_str(); }
const wchar_t* path(const Module* m) { return m->path.c_str(); }
bool relocated(const Module* m) { return uintptr_t(m->base) != m->preferred; }
uint32_t tls_index(const Module* m) { return m->tls_index; }
void disable_thread_calls(Module* m) { m->no_thread_calls = true; }
Module* find_by_name(const char* n) {
    std::string key = lower(n);
    if (const char* s = strrchr(key.c_str(), '\\')) key = s + 1;
    if (const char* s = strrchr(key.c_str(), '/')) key = s + 1;
    std::lock_guard<std::mutex> l(g_lock);
    for (Module* m = g_modules; m; m = m->next)
        if (lower(m->name.c_str()) == key) return m;
    return nullptr;
}
Module* find_by_wname(const wchar_t* n) { return n ? find_by_name(utf8(n).c_str()) : nullptr; }
Module* find_by_address(const void* a) {
    auto p = static_cast<const uint8_t*>(a);
    std::lock_guard<std::mutex> l(g_lock);
    for (Module* m = g_modules; m; m = m->next)
        if (p >= m->base && p < m->base + m->size) return m;
    return nullptr;
}

}  // namespace pel
