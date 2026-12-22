// SPDX-License-Identifier: GPL-3.0-or-later
// The game host on Linux (roadmap L2; the Windows one is pel_boot.cpp): maps flower_kernel.dll, main.dll and
// OpenKami.exe with peloader_posix.cpp, binds their imports to the mapped modules, the portable shims (pshim.h) and the
// loader's own functions (module handles, GetProcAddress, LoadLibrary of mapped modules), gives each thread a TEB
// (teb_posix.h), then runs the DLLs' attach and the exe's entry point. An import nothing answers yet is bound to a
// trap stub that names it when called (exit code 86).
//
//   pel_boot_linux --game build/run [--main <dll>] [--kernel <dll>] [--exe <exe>] [--map-only]
//
// --attach-only: also run the kernel's and main.dll's attach (CRT startup, static constructors), then exit: no
// window, so it can run over SSH.
// --map-only: map and bind only, then report every import Linux does not answer yet, by DLL
// (<game>/peloader_linux_map.txt); no code of the images runs.
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <set>
#include <string>
#include <sys/mman.h>
#include <unistd.h>
#include <vector>

#include "linux_host.h"
#include "peloader.h"
#include "pshim.h"
#include "pshim_os.h"
#include "teb_posix.h"

namespace pel {
void notify_threads(bool starting);  // peloader_posix.cpp
}  // namespace pel

namespace {

std::string norm_dll(const char* dll) {
    std::string r(dll ? dll : "");
    for (char& c : r) c = char(tolower(uint8_t(c)));
    if (r.size() > 4 && r.compare(r.size() - 4, 4, ".dll") == 0) r.resize(r.size() - 4);
    if (r == "kernelbase" || r.rfind("api-ms-win-core-", 0) == 0) r = "kernel32";
    return r;
}
// UTF-8 (a path from the command line) to the loader's wide paths, which peloader_posix.cpp turns back into UTF-8. A byte
// that is not part of a valid sequence becomes U+FFFD.
std::wstring wide(const std::string& s) {
    std::wstring r;
    for (size_t i = 0; i < s.size();) {
        const uint8_t b = uint8_t(s[i++]);
        const int more = b < 0x80 ? 0 : (b & 0xE0) == 0xC0 ? 1 : (b & 0xF0) == 0xE0 ? 2 : (b & 0xF8) == 0xF0 ? 3 : -1;
        uint32_t c = more <= 0 ? b : b & (0x3Fu >> more);
        bool ok = more >= 0;
        for (int k = 0; ok && k < more; k++) {
            ok = i < s.size() && (uint8_t(s[i]) & 0xC0) == 0x80;
            if (ok) c = c << 6 | (uint8_t(s[i++]) & 0x3F);
        }
        r += wchar_t(ok ? c : 0xFFFD);
    }
    return r;
}

std::map<std::string, void*> g_table;  // "dll!name": portable shims and loader functions
struct Counts {
    unsigned kernel = 0, portable = 0, loader = 0, missing = 0;
} g_counts;
std::map<std::string, std::set<std::string>> g_missing;  // dll -> names

// ---------------------------------------------------------------------------------------------- trap stubs ---
PEL_MSABI void trap(const char* what) {
    fprintf(stderr, "PELOADER: called %s, which Linux does not answer yet\n", what);
    fflush(stderr);
    _exit(86);
}
void* make_trap(const std::string& what) {
    static uint8_t* page;
    static size_t used = 4096;
    if (used + 32 > 4096) {
        page = static_cast<uint8_t*>(mmap(nullptr, 4096, PROT_READ | PROT_WRITE | PROT_EXEC, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0));
        used = 0;
    }
    const char* name = strdup(what.c_str());
    uint8_t* s = page + used;
    uint64_t a = uint64_t(uintptr_t(name)), t = uint64_t(uintptr_t(&trap));
    uint8_t code[22] = {0x48, 0xB9, 0, 0, 0, 0, 0, 0, 0, 0, 0x48, 0xB8, 0, 0, 0, 0, 0, 0, 0, 0, 0xFF, 0xE0};
    memcpy(code + 2, &a, 8), memcpy(code + 12, &t, 8);  // mov rcx, name; mov rax, trap; jmp rax
    memcpy(s, code, sizeof code);
    used += 32;
    return s;
}

// ---------------------------------------------------------------------------------------- loader functions ---
std::string narrow16(const char16_t* w) {
    std::string s;
    for (; w && *w; w++) s += *w < 0x80 ? char(*w) : '?';
    return s;
}
void* module_by_name(const std::string& n) {
    if (pel::Module* m = pel::find_by_name(n.c_str())) return reinterpret_cast<void*>(pel::base(m));
    return nullptr;
}
// System DLLs (kernel32, user32, ...) have no image on Linux: each gets a made-up handle, and GetProcAddress on it
// answers from the import table (the images look functions up by name, e.g. the CRT's condition variables).
std::vector<std::string> g_system_dlls;  // norm_dll names that have table entries
constexpr uintptr_t kSystemHandleBase = 0x00AB0000;
void* system_handle(const std::string& n) {
    for (size_t i = 0; i < g_system_dlls.size(); i++)
        if (g_system_dlls[i] == norm_dll(n.c_str())) return reinterpret_cast<void*>(kSystemHandleBase + 0x10 * (i + 1));
    return nullptr;
}
const std::string* system_dll(void* h) {
    uintptr_t v = uintptr_t(h);
    if (v <= kSystemHandleBase || (v - kSystemHandleBase) % 0x10) return nullptr;
    size_t i = (v - kSystemHandleBase) / 0x10 - 1;
    return i < g_system_dlls.size() ? &g_system_dlls[i] : nullptr;
}
PEL_MSABI void* o_GetModuleHandleA(const char* n) {
    if (!n) return module_by_name("OpenKami.exe");
    void* h = module_by_name(n);
    if (!h) h = system_handle(n);
    if (!h) pel::os::set_last_error(126);  // ERROR_MOD_NOT_FOUND
    return h;
}
PEL_MSABI void* o_GetModuleHandleW(const char16_t* n) { return o_GetModuleHandleA(n ? narrow16(n).c_str() : nullptr); }
PEL_MSABI void* o_LoadLibraryA(const char* n) { return o_GetModuleHandleA(n); }
PEL_MSABI void* o_LoadLibraryW(const char16_t* n) { return o_GetModuleHandleW(n); }
PEL_MSABI void* o_LoadLibraryExA(const char* n, void*, uint32_t) { return o_GetModuleHandleA(n); }
PEL_MSABI void* o_LoadLibraryExW(const char16_t* n, void*, uint32_t) { return o_GetModuleHandleW(n); }
PEL_MSABI int o_FreeLibrary(void*) { return 1; }
PEL_MSABI void* o_GetProcAddress(void* h, const char* n) {
    if (const std::string* dll = system_dll(h)) {
        auto it = uintptr_t(n) < 0x10000 ? g_table.end() : g_table.find(*dll + "!" + n);
        if (it == g_table.end()) return pel::os::set_last_error(127), nullptr;
        return it->second;
    }
    pel::Module* m = pel::find_by_address(h);
    void* p = !m ? nullptr : uintptr_t(n) < 0x10000 ? pel::get_export_ordinal(m, uint16_t(uintptr_t(n))) : pel::get_export(m, n);
    if (!p) pel::os::set_last_error(127);  // ERROR_PROC_NOT_FOUND
    return p;
}
PEL_MSABI int o_DisableThreadLibraryCalls(void* h) {
    if (pel::Module* m = pel::find_by_address(h)) pel::disable_thread_calls(m);
    return 1;
}
PEL_MSABI uint32_t o_GetModuleFileNameA(void* h, char* buf, uint32_t size) {
    pel::Module* m = h ? pel::find_by_address(h) : pel::find_by_name("OpenKami.exe");
    const std::string* sys = system_dll(h);
    std::string p = sys ? "C:\\Windows\\System32\\" + *sys + ".dll"
                        : "C:\\OpenKami\\" + std::string(m ? pel::name(m) : "OpenKami.exe");  // Windows-shaped paths
    if (!size) return 0;
    uint32_t n = uint32_t(p.size()) < size - 1 ? uint32_t(p.size()) : size - 1;
    memcpy(buf, p.data(), n), buf[n] = 0;
    return n;
}
PEL_MSABI uint32_t o_GetModuleFileNameW(void* h, char16_t* buf, uint32_t size) {
    char tmp[512];
    uint32_t n = o_GetModuleFileNameA(h, tmp, sizeof tmp < size ? sizeof tmp : size);
    for (uint32_t i = 0; i <= n && i < size; i++) buf[i] = char16_t(uint8_t(tmp[i]));
    return n;
}

PEL_MSABI uint32_t o_timePeriod(uint32_t) { return 0; }  // TIMERR_NOERROR
// GetEnvironmentVariableA (the language / market settings): the host environment.
PEL_MSABI uint32_t o_GetEnvironmentVariableA(const char* name, char* buf, uint32_t size) {
    const char* v = name ? getenv(name) : nullptr;
    if (!v) return pel::os::set_last_error(203 /* ERROR_ENVVAR_NOT_FOUND */), 0;
    uint32_t n = uint32_t(strlen(v));
    if (n + 1 > size) return n + 1;
    memcpy(buf, v, n + 1);
    return n;
}

void install_table() {
    using Group = const pel::pshim::Entry* (*)(size_t*);
    for (Group g : {pel::pshim::crt_entries, pel::pshim::sync_entries, pel::pshim::file_entries, pel::pshim::sys_entries,
                    pel::pshim::stdio_entries, pel::pshim::rt_entries,
                    pel::linux_host::sdl_entries, pel::linux_host::eh_entries,
                    pel::linux_host::cxxlib_entries, pel::linux_host::window_entries,
                    pel::linux_host::input_entries, pel::linux_host::com_entries}) {
        size_t n = 0;
        const pel::pshim::Entry* e = g(&n);
        for (size_t i = 0; i < n; i++) g_table[norm_dll(e[i].dll) + "!" + e[i].name] = e[i].fn;
    }
    struct {
        const char* name;
        void* fn;
    } loader[] = {{"GetModuleHandleA", (void*)&o_GetModuleHandleA}, {"GetModuleHandleW", (void*)&o_GetModuleHandleW},
                  {"LoadLibraryA", (void*)&o_LoadLibraryA},         {"LoadLibraryW", (void*)&o_LoadLibraryW},
                  {"LoadLibraryExA", (void*)&o_LoadLibraryExA},     {"LoadLibraryExW", (void*)&o_LoadLibraryExW},
                  {"FreeLibrary", (void*)&o_FreeLibrary},           {"GetProcAddress", (void*)&o_GetProcAddress},
                  {"DisableThreadLibraryCalls", (void*)&o_DisableThreadLibraryCalls},
                  {"GetModuleFileNameA", (void*)&o_GetModuleFileNameA}, {"GetModuleFileNameW", (void*)&o_GetModuleFileNameW}};
    for (auto& l : loader) g_table[std::string("kernel32!") + l.name] = l.fn;
    for (const auto& e : g_table) {
        std::string dll = e.first.substr(0, e.first.find('!'));
        if (g_system_dlls.empty() || g_system_dlls.back() != dll) g_system_dlls.push_back(dll);
    }
    // The timer resolution: Linux sleeps are already fine-grained (Windows keeps its own timeBeginPeriod).
    g_table["winmm!timeBeginPeriod"] = (void*)&o_timePeriod;
    g_table["winmm!timeEndPeriod"] = (void*)&o_timePeriod;
    g_table["kernel32!GetEnvironmentVariableA"] = (void*)&o_GetEnvironmentVariableA;
}
std::set<std::string> g_loader_names = {"GetModuleHandleA", "GetModuleHandleW", "LoadLibraryA", "LoadLibraryW",
                                        "LoadLibraryExA", "LoadLibraryExW", "FreeLibrary", "GetProcAddress",
                                        "DisableThreadLibraryCalls", "GetModuleFileNameA", "GetModuleFileNameW"};

void* resolve(void*, const char* dll, const char* name, uint16_t ord, const pel::Module*) {
    if (pel::Module* m = pel::find_by_name(dll)) {
        void* p = name ? pel::get_export(m, name) : pel::get_export_ordinal(m, ord);
        if (p) return g_counts.kernel++, p;
    }
    std::string sym = name ? name : "#" + std::to_string(ord), key = norm_dll(dll) + "!" + sym;
    auto it = g_table.find(key);
    if (it != g_table.end()) {
        (g_loader_names.count(sym) ? g_counts.loader : g_counts.portable)++;
        return it->second;
    }
    g_counts.missing++;
    g_missing[dll].insert(sym);
    return make_trap(std::string(dll) + "!" + sym);
}
void* module_handle(void*, const char* dll) { return module_by_name(dll); }

void thread_start() {
    pel::linux_host::enter_thread_fault_stack();
    pel::teb::enter_thread();
    pel::notify_threads(true);
}
void thread_end() { pel::notify_threads(false); }

}  // namespace

int main(int argc, char** argv) {
    std::string game = "build/run", main_dll, kernel, exe;
    bool map_only = false, attach_only = false;
    for (int i = 1; i < argc; i++) {
        std::string a = argv[i];
        if (a == "--game" && i + 1 < argc) game = argv[++i];
        else if (a == "--main" && i + 1 < argc) main_dll = argv[++i];
        else if (a == "--kernel" && i + 1 < argc) kernel = argv[++i];
        else if (a == "--exe" && i + 1 < argc) exe = argv[++i];
        else if (a == "--map-only") map_only = true;
        else if (a == "--attach-only") attach_only = true;
        else return fprintf(stderr, "unknown argument %s\n", argv[i]), 2;
    }
    if (main_dll.empty()) main_dll = game + "/main.dll";
    if (kernel.empty()) kernel = game + "/flower_kernel.dll";
    if (exe.empty()) {  // ours is OpenKami.exe; a run folder of the original game has its okami.exe
        exe = game + "/OpenKami.exe";
        if (FILE* f = fopen(exe.c_str(), "rb")) fclose(f);
        else exe = game + "/okami.exe";
    }
    install_table();
    pel::LoadOptions opt;
    opt.resolve = resolve, opt.handle = module_handle;
    std::string err;
    pel::Module* mods[3] = {};
    const char* names[3] = {"flower_kernel.dll", "main.dll", "OpenKami.exe"};
    std::string paths[3] = {kernel, main_dll, exe};
    for (int i = 0; i < 3; i++) {
        mods[i] = pel::map(wide(paths[i]).c_str(), names[i], opt, &err);
        if (!mods[i]) return fprintf(stderr, "map %s FAILED: %s\n", names[i], err.c_str()), 2;
        printf("mapped %s at %#lx (%s, %zu bytes, TLS index %d)\n", names[i], (unsigned long)pel::base(mods[i]),
               pel::relocated(mods[i]) ? "relocated" : "preferred base", pel::image_size(mods[i]), int(pel::tls_index(mods[i])));
    }
    printf("bound: kernel/module %u, portable %u, loader %u, not answered yet %u\n", g_counts.kernel, g_counts.portable,
           g_counts.loader, g_counts.missing);
    std::string rep = game + "/peloader_linux_map.txt";
    if (FILE* f = fopen(rep.c_str(), "w")) {
        fprintf(f, "# imports Linux does not answer yet (%u), by DLL\n", g_counts.missing);
        for (const auto& d : g_missing) {
            fprintf(f, "%s (%zu):", d.first.c_str(), d.second.size());
            for (const auto& s : d.second) fprintf(f, " %s", s.c_str());
            fprintf(f, "\n");
        }
        fclose(f);
    }
    for (const auto& d : g_missing) printf("  %-36s %zu\n", d.first.c_str(), d.second.size());
    if (map_only) return printf("map-only: OK (no code of the images ran; list in %s)\n", rep.c_str()), 0;

    pel::os::set_thread_hooks(thread_start, thread_end);
    pel::linux_host::install_fault_handler();
    pel::linux_host::enter_thread_fault_stack();
    pel::teb::enter_thread();
    if (chdir(game.c_str()) != 0) return fprintf(stderr, "cannot enter %s\n", game.c_str()), 2;
    for (int i = 0; i < 2; i++)
        if (!pel::attach(mods[i])) return fprintf(stderr, "attach %s FAILED\n", names[i]), 3;
    if (attach_only) return printf("attach-only: OK (kernel and main.dll attached; no window, the exe did not start)\n"), 0;
    pel::attach(mods[2]);  // the exe's TLS callbacks
    using ExeEntry = int(PEL_MSABI*)();
    printf("starting OpenKami.exe\n");
    fflush(stdout);
    int code = reinterpret_cast<ExeEntry>(pel::entry_point(mods[2]))();
    pel::os::process_exit(code);
}
