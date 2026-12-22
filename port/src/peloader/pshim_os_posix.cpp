// SPDX-License-Identifier: GPL-3.0-or-later
// The OS layer on Linux (see pshim_os.h): the same primitives as pshim_os_win.cpp over POSIX and Linux calls.
// Paths: the game's Windows paths are translated (backslashes, a drive prefix dropped) and resolved without case
// (each missing component is looked up case-insensitively in its directory; risk R4). Files have no Windows sharing
// modes here. Virtual memory keeps a region table so reserve/commit/decommit/release and VirtualQuery keep their
// Windows meaning (64 KB allocation granularity). The single-instance mutex is a lock file (flock). The PE side's
// ANSI code page is UTF-8. Checked by test/pel_ostest_posix.cpp.
#include "pshim_os.h"

#include <algorithm>
#include <cerrno>
#include <chrono>
#include <climits>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <dirent.h>
#include <fcntl.h>
#include <linux/futex.h>
#include <map>
#include <mutex>
#include <pthread.h>
#include <sched.h>
#include <set>
#include <string>
#include <sys/file.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <sys/statvfs.h>
#include <sys/syscall.h>
#include <unistd.h>
#include <vector>

namespace pel::os {

namespace {
constexpr uint64_t kUnixEpochFiletime = 116444736000000000ull;
uint64_t filetime_of(const timespec& t) {
    return kUnixEpochFiletime + uint64_t(t.tv_sec) * 10000000ull + uint64_t(t.tv_nsec) / 100;
}
int64_t mono_ns() {
    timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return int64_t(t.tv_sec) * 1000000000 + t.tv_nsec;
}
}  // namespace

// ----------------------------------------------------------------------------------------------- time ---
int64_t counter() { return mono_ns() / 100; }  // 10 MHz, the usual Windows QPC frequency
int64_t counter_frequency() { return 10000000; }
uint32_t tick_ms() { return uint32_t(mono_ns() / 1000000); }
uint64_t realtime_filetime() {
    timespec t;
    clock_gettime(CLOCK_REALTIME, &t);
    return filetime_of(t);
}
void sleep_ms(uint32_t ms) {
    if (!ms) return void(sched_yield());
    timespec t{time_t(ms / 1000), long(ms % 1000) * 1000000};
    while (nanosleep(&t, &t) == -1 && errno == EINTR) {}
}
void sleep_us(uint32_t us) {
    timespec t{time_t(us / 1000000), long(us % 1000000) * 1000};
    while (nanosleep(&t, &t) == -1 && errno == EINTR) {}
}

// -------------------------------------------------------------------------------------------- threads ---
uint32_t thread_id() { return uint32_t(syscall(SYS_gettid)); }
uint32_t process_id() { return uint32_t(getpid()); }

namespace {
struct Thread {
    pthread_t t{};
    void (*fn)(void*) = nullptr;
    void* arg = nullptr;
    std::mutex m;
    std::condition_variable cv;
    bool done = false;
    pid_t tid = 0;
};
thread_local Thread* t_self;
void (*g_start_hook)();
void (*g_end_hook)();
void mark_done(Thread* th) {
    std::lock_guard<std::mutex> l(th->m);
    th->done = true;
    th->cv.notify_all();
}
void* trampoline(void* p) {
    Thread* th = static_cast<Thread*>(p);
    t_self = th;
    th->tid = pid_t(syscall(SYS_gettid));
    if (g_start_hook) g_start_hook();
    th->fn(th->arg);
    if (g_end_hook) g_end_hook();
    mark_done(th);
    return nullptr;
}
}  // namespace

void set_thread_hooks(void (*start)(), void (*end)()) { g_start_hook = start, g_end_hook = end; }
void* thread_create(size_t stack, void (*fn)(void*), void* arg) {
    Thread* th = new Thread;
    th->fn = fn, th->arg = arg;
    pthread_attr_t a;
    pthread_attr_init(&a);
    constexpr size_t kMin = size_t(2) << 20;  // at least 2 MB: Windows threads reserve 1 MB by default
    size_t size = stack > kMin ? (stack + 0xFFFF) & ~size_t(0xFFFF) : kMin;
    pthread_attr_setstacksize(&a, size);
    pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED);
    int r = pthread_create(&th->t, &a, trampoline, th);
    pthread_attr_destroy(&a);
    if (r) return delete th, nullptr;
    return th;
}
void thread_exit(uint32_t) {
    if (g_end_hook) g_end_hook();
    if (t_self) mark_done(t_self);
    pthread_exit(nullptr);
}
bool thread_wait_finished(void* native, uint32_t ms) {
    Thread* th = static_cast<Thread*>(native);
    std::unique_lock<std::mutex> l(th->m);
    if (ms == 0xFFFFFFFF) return th->cv.wait(l, [&] { return th->done; }), true;
    return th->cv.wait_for(l, std::chrono::milliseconds(ms), [&] { return th->done; });
}
void* thread_self() {
    if (!t_self) {  // a thread we did not create (the main thread, a library's): described once
        t_self = new Thread;
        t_self->t = pthread_self();
        t_self->tid = pid_t(syscall(SYS_gettid));
    }
    return t_self;
}
void thread_set_priority(void*, int) {}  // best effort: Linux needs privileges for real-time priorities
uint64_t thread_set_affinity(void* native, uint64_t mask) {
    Thread* th = static_cast<Thread*>(native);
    cpu_set_t old, s;
    CPU_ZERO(&old);
    CPU_ZERO(&s);
    uint64_t prev = 0;
    if (!sched_getaffinity(th->tid, sizeof old, &old))
        for (int i = 0; i < 64; i++)
            if (CPU_ISSET(i, &old)) prev |= 1ull << i;
    for (int i = 0; i < 64; i++)
        if (mask >> i & 1) CPU_SET(i, &s);
    sched_setaffinity(th->tid, sizeof s, &s);
    return prev;
}
uint32_t thread_set_ideal_processor(void*, uint32_t) { return 0; }
bool process_affinity(uint64_t* process_mask, uint64_t* system_mask) {
    cpu_set_t s;
    CPU_ZERO(&s);
    if (sched_getaffinity(0, sizeof s, &s)) return false;
    uint64_t m = 0;
    for (int i = 0; i < 64; i++)
        if (CPU_ISSET(i, &s)) m |= 1ull << i;
    long n = sysconf(_SC_NPROCESSORS_CONF);
    *process_mask = m;
    *system_mask = n >= 64 ? ~0ull : (1ull << n) - 1;
    return true;
}

namespace {
thread_local uint32_t t_last_error;
}
void set_last_error(uint32_t code) { t_last_error = code; }
uint32_t last_error() { return t_last_error; }

// ---------------------------------------------------------------------------------------------- files ---
namespace {
Err err_of(int e) {
    switch (e) {
        case 0: return Err::ok;
        case ENOENT: return Err::not_found;
        case ENOTDIR: return Err::path_not_found;
        case EEXIST: return Err::exists;
        case EACCES: case EPERM: case EROFS: case EISDIR: return Err::access;
        case EBUSY: case ETXTBSY: return Err::sharing;
        case ENOTEMPTY: return Err::not_empty;
        case ENAMETOOLONG: case EINVAL: return Err::invalid_name;
        case ENOSPC: case EDQUOT: return Err::disk_full;
        default: return Err::other;
    }
}
bool fail(Err* e) { return *e = err_of(errno), false; }
int fd_of(void* f) { return int(reinterpret_cast<intptr_t>(f)) - 1; }
void* handle_of(int fd) { return reinterpret_cast<void*>(intptr_t(fd) + 1); }

// A Windows path as a POSIX one: separators, a drive prefix dropped. Then each component that does not exist as
// written is looked up without case in its directory. *missing_dir: a directory on the way is missing (not only
// the last component).
std::string translate(const char* path, bool* missing_dir = nullptr) {
    std::string p = path;
    for (char& c : p)
        if (c == '\\') c = '/';
    if (p.size() >= 2 && p[1] == ':' && isalpha(uint8_t(p[0]))) p.erase(0, 2);
    if (missing_dir) *missing_dir = false;
    std::string out = p.size() && p[0] == '/' ? "/" : "";
    size_t i = out.size();
    struct stat st;
    while (i < p.size()) {
        size_t j = p.find('/', i);
        if (j == std::string::npos) j = p.size();
        std::string comp = p.substr(i, j - i);
        i = j + 1;
        if (comp.empty()) continue;
        std::string tryp = out + comp;
        if (comp != "." && comp != ".." && lstat(tryp.c_str(), &st) != 0) {
            std::string dir = out.empty() ? "." : out;
            if (DIR* d = opendir(dir.c_str())) {
                while (dirent* e = readdir(d))
                    if (strcasecmp(e->d_name, comp.c_str()) == 0) {
                        comp = e->d_name;
                        break;
                    }
                closedir(d);
            }
            tryp = out + comp;
            if (j < p.size() && lstat(tryp.c_str(), &st) != 0 && missing_dir) *missing_dir = true;
        }
        out = tryp;
        if (j < p.size()) out += '/';
    }
    return out.empty() ? "." : out;
}
// ENOENT for a missing directory on the way is Windows' ERROR_PATH_NOT_FOUND.
bool fail_path(Err* e, bool missing_dir) {
    *e = errno == ENOENT && missing_dir ? Err::path_not_found : err_of(errno);
    return false;
}
void info_of(const struct stat& s, const char* name, FileInfo* o) {
    o->dir = S_ISDIR(s.st_mode);
    o->size = o->dir ? 0 : uint64_t(s.st_size);
    o->allocated = uint64_t(s.st_blocks) * 512;
    o->accessed = filetime_of(s.st_atim);
    o->written = filetime_of(s.st_mtim);
    o->created = o->written < filetime_of(s.st_ctim) ? o->written : filetime_of(s.st_ctim);
    constexpr uint32_t kReadOnly = 0x1, kHidden = 0x2, kDirectory = 0x10, kArchive = 0x20;
    o->attributes = (o->dir ? kDirectory : kArchive) | ((s.st_mode & S_IWUSR) ? 0 : kReadOnly);
    if (name) {
        const char* base = strrchr(name, '/');
        base = base ? base + 1 : name;
        if (base[0] == '.' && strcmp(base, ".") && strcmp(base, "..")) o->attributes |= kHidden;
    }
    o->links = uint32_t(s.st_nlink);
}
}  // namespace

void* file_open(const char* path, bool read, bool write, uint32_t, uint32_t disposition, bool* existed, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    struct stat st;
    bool was = stat(p.c_str(), &st) == 0;
    if (was && S_ISDIR(st.st_mode)) return *e = Err::access, nullptr;
    int flags = (read && write) ? O_RDWR : write ? O_WRONLY : O_RDONLY;
    switch (disposition) {
        case 1: flags |= O_CREAT | O_EXCL; break;   // create new
        case 2: flags |= O_CREAT | O_TRUNC; break;  // create always
        case 4: flags |= O_CREAT; break;            // open always
        case 5: flags |= O_TRUNC; break;            // truncate existing
        default: break;                             // 3: open existing
    }
    if ((flags & O_TRUNC) && !write) flags = (flags & ~O_RDONLY) | O_RDWR;
    int fd = open(p.c_str(), flags | O_CLOEXEC, 0644);
    if (fd < 0) return fail_path(e, missing_dir), nullptr;
    *existed = was;
    *e = Err::ok;
    return handle_of(fd);
}
bool file_read(void* f, void* buf, uint32_t n, uint32_t* got, Err* e) {
    ssize_t r;
    while ((r = read(fd_of(f), buf, n)) < 0 && errno == EINTR) {}
    if (r < 0) return *got = 0, fail(e);
    *got = uint32_t(r);
    return *e = Err::ok, true;
}
bool file_write(void* f, const void* buf, uint32_t n, uint32_t* put, Err* e) {
    size_t done = 0;
    while (done < n) {
        ssize_t r = write(fd_of(f), static_cast<const char*>(buf) + done, n - done);
        if (r < 0) {
            if (errno == EINTR) continue;
            *put = uint32_t(done);
            return fail(e);
        }
        done += size_t(r);
    }
    *put = n;
    return *e = Err::ok, true;
}
bool file_seek(void* f, int64_t offset, int whence, uint64_t* pos, Err* e) {
    off_t r = lseek(fd_of(f), offset, whence == 0 ? SEEK_SET : whence == 1 ? SEEK_CUR : SEEK_END);
    if (r < 0) return fail(e);
    *pos = uint64_t(r);
    return *e = Err::ok, true;
}
bool file_truncate(void* f, Err* e) {
    off_t at = lseek(fd_of(f), 0, SEEK_CUR);
    if (at < 0 || ftruncate(fd_of(f), at) != 0) return fail(e);
    return *e = Err::ok, true;
}
bool file_flush(void* f, Err* e) { return fsync(fd_of(f)) == 0 ? (*e = Err::ok, true) : fail(e); }
bool file_info(void* f, FileInfo* out, Err* e) {
    struct stat s;
    if (fstat(fd_of(f), &s) != 0) return fail(e);
    info_of(s, nullptr, out);
    return *e = Err::ok, true;
}
void file_close(void* f) {
    if (f && fd_of(f) > 2) close(fd_of(f));
}
bool path_info(const char* path, FileInfo* out, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    struct stat s;
    if (stat(p.c_str(), &s) != 0) return fail_path(e, missing_dir);
    info_of(s, p.c_str(), out);
    return *e = Err::ok, true;
}
bool path_delete(const char* path, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    struct stat s;
    if (stat(p.c_str(), &s) == 0 && S_ISDIR(s.st_mode)) return *e = Err::access, false;
    return unlink(p.c_str()) == 0 ? (*e = Err::ok, true) : fail_path(e, missing_dir);
}
bool path_copy(const char* from, const char* to, bool fail_if_exists, Err* e) {
    bool md1, md2;
    std::string a = translate(from, &md1), b = translate(to, &md2);
    int in = open(a.c_str(), O_RDONLY | O_CLOEXEC);
    if (in < 0) return fail_path(e, md1);
    struct stat s;
    fstat(in, &s);
    int out = open(b.c_str(), O_WRONLY | O_CREAT | O_CLOEXEC | (fail_if_exists ? O_EXCL : O_TRUNC), s.st_mode & 0777);
    if (out < 0) {
        int keep = errno;
        close(in);
        errno = keep;
        return fail_path(e, md2);
    }
    std::vector<char> buf(1 << 16);
    ssize_t r;
    bool ok = true;
    while ((r = read(in, buf.data(), buf.size())) > 0)
        if (write(out, buf.data(), size_t(r)) != r) ok = false;
    if (r < 0) ok = false;
    timespec times[2] = {s.st_atim, s.st_mtim};
    futimens(out, times);
    int keep = errno;
    close(in), close(out);
    errno = keep;
    return ok ? (*e = Err::ok, true) : fail(e);
}
bool path_rename(const char* from, const char* to, bool replace, bool allow_copy, Err* e) {
    bool md1, md2;
    std::string a = translate(from, &md1), b = translate(to, &md2);
    struct stat s;
    if (stat(a.c_str(), &s) != 0) return fail_path(e, md1);
    if (!replace && stat(b.c_str(), &s) == 0) return *e = Err::exists, false;
    if (rename(a.c_str(), b.c_str()) == 0) return *e = Err::ok, true;
    if (errno == EXDEV && allow_copy) {
        if (!path_copy(from, to, !replace, e)) return false;
        return path_delete(from, e);
    }
    return fail_path(e, md2);
}
bool path_mkdir(const char* path, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    return mkdir(p.c_str(), 0755) == 0 ? (*e = Err::ok, true) : fail_path(e, missing_dir);
}
bool path_rmdir(const char* path, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    return rmdir(p.c_str()) == 0 ? (*e = Err::ok, true) : fail_path(e, missing_dir);
}
bool dir_list(const char* dir, std::vector<DirEntry>* out, Err* e) {
    bool missing_dir;
    std::string p = translate(dir, &missing_dir);
    DIR* d = opendir(p.c_str());
    if (!d) return fail_path(e, missing_dir);
    out->clear();
    while (dirent* x = readdir(d)) {
        DirEntry de;
        de.name = x->d_name;
        std::string full = p + "/" + de.name;
        struct stat s;
        if (stat(full.c_str(), &s) == 0) info_of(s, full.c_str(), &de.info);
        out->push_back(de);
    }
    closedir(d);
    return *e = Err::ok, true;
}
void* map_file(void* f, uint64_t size, Err* e) {
    void* v = mmap(nullptr, size_t(size), PROT_READ, MAP_PRIVATE, fd_of(f), 0);
    if (v == MAP_FAILED) return fail(e), nullptr;
    *e = Err::ok;
    return v;
}
void unmap_file(void* view, uint64_t size) { munmap(view, size_t(size)); }
bool disk_space(const char* path, uint64_t* avail_to_caller, uint64_t* total, uint64_t* free_bytes, Err* e) {
    bool missing_dir;
    std::string p = translate(path, &missing_dir);
    struct statvfs s;
    if (statvfs(p.c_str(), &s) != 0) return fail_path(e, missing_dir);
    *avail_to_caller = uint64_t(s.f_bavail) * s.f_frsize;
    *total = uint64_t(s.f_blocks) * s.f_frsize;
    *free_bytes = uint64_t(s.f_bfree) * s.f_frsize;
    return *e = Err::ok, true;
}
std::string ansi_to_utf8(const char* s) { return s; }
std::string utf8_to_ansi(const std::string& s) { return s; }
void* std_stream(int fd) { return fd >= 0 && fd <= 2 ? handle_of(fd) : nullptr; }

// --------------------------------------------------------------------------------------------- system ---
SystemInfo system_info() {
    SystemInfo s{};
    long n = sysconf(_SC_NPROCESSORS_ONLN);
    s.page_size = 4096, s.alloc_granularity = 65536, s.cpus = uint32_t(n > 0 ? n : 1);
    s.min_address = 0x10000, s.max_address = 0x7FFFFFFEFFFFull;
    s.active_mask = s.cpus >= 64 ? ~0ull : (1ull << s.cpus) - 1;
    unsigned a, b, c, d;
    __asm__("cpuid" : "=a"(a), "=b"(b), "=c"(c), "=d"(d) : "a"(1), "c"(0));
    unsigned family = (a >> 8) & 15, model = (a >> 4) & 15, stepping = a & 15;
    if (family == 15) family += (a >> 20) & 0xFF;
    if (family == 6 || family >= 15) model |= ((a >> 16) & 15) << 4;
    s.level = uint16_t(family), s.revision = uint16_t(model << 8 | stepping);
    return s;
}
bool cpu_feature(uint32_t f) {
    __builtin_cpu_init();
    switch (f) {
        case 2: case 3: case 6: case 8: case 9: case 10: case 12: case 14: case 23: return true;  // cmpxchg8b,
            // MMX, SSE, RDTSC, PAE, SSE2, NX, cmpxchg16b, fast fail
        case 13: return __builtin_cpu_supports("sse3");
        case 17: return true;  // XSAVE (every x86-64 CPU that runs the game's AVX-free code paths has it)
        case 36: return __builtin_cpu_supports("ssse3");
        case 37: return __builtin_cpu_supports("sse4.1");
        case 38: return __builtin_cpu_supports("sse4.2");
        case 39: return __builtin_cpu_supports("avx");
        case 40: return __builtin_cpu_supports("avx2");
        case 41: return __builtin_cpu_supports("avx512f");
        default: return false;
    }
}
bool debugger_present() {
    FILE* f = fopen("/proc/self/status", "r");
    if (!f) return false;
    char line[256];
    int pid = 0;
    while (fgets(line, sizeof line, f))
        if (sscanf(line, "TracerPid: %d", &pid) == 1) break;
    fclose(f);
    return pid != 0;
}
void debug_output(const char* text) { fputs(text, stderr); }
uint32_t user_geo_id(uint32_t geo_class) {
    constexpr uint32_t kNation = 16;
    if (geo_class != kNation) return 0xFFFFFFFF;
    const char* l = getenv("LC_ALL");
    if (!l || !*l) l = getenv("LANG");
    static const struct {
        const char* cc;
        uint32_t geo;
    } table[] = {{"US", 244}, {"GB", 242}, {"JP", 122}, {"FR", 84}, {"DE", 94}, {"CA", 39}, {"AU", 12},
                 {"ES", 217}, {"IT", 118}, {"NL", 176}, {"BR", 32}, {"MX", 166}, {"KR", 134}, {"CN", 45}};
    if (l)
        if (const char* u = strchr(l, '_'))
            for (const auto& t : table)
                if (strncmp(u + 1, t.cc, 2) == 0) return t.geo;
    return 244;
}
int64_t local_offset() {
    time_t now = time(nullptr);
    tm lt;
    localtime_r(&now, &lt);
    return int64_t(lt.tm_gmtoff) * 10000000;
}
bool special_folder(int csidl, bool create, std::string* utf8) {
    const char* home = getenv("HOME");
    std::string h = home ? home : ".";
    std::string p;
    switch (csidl & 0xFF) {
        case 0x1a: case 0x1c: {  // AppData (roaming, local): the XDG data folder
            const char* x = getenv("XDG_DATA_HOME");
            p = x && *x ? x : h + "/.local/share";
            break;
        }
        case 0x05: p = h + "/Documents"; break;  // My Documents
        case 0x00: case 0x10: p = h + "/Desktop"; break;
        default: return false;
    }
    if (create) {
        Err e;
        for (size_t i = 1; i <= p.size(); i++)
            if (i == p.size() || p[i] == '/') path_mkdir(p.substr(0, i).c_str(), &e);
    }
    *utf8 = p;
    return true;
}
uint32_t ansi_code_page() { return 65001; }
uint32_t oem_code_page() { return 65001; }
int host_to_utf16(uint32_t, uint32_t, const char*, int, char16_t*, int) {
    set_last_error(87);  // only UTF-8 here, which the shims convert themselves
    return 0;
}
int host_from_utf16(uint32_t, uint32_t, const char16_t*, int, char*, int, const char*, int*) {
    set_last_error(87);
    return 0;
}

// -------------------------------------------------------------------------------------------- process ---
std::u16string command_line() {
    std::string raw;
    if (FILE* f = fopen("/proc/self/cmdline", "rb")) {
        char b[4096];
        size_t n;
        while ((n = fread(b, 1, sizeof b, f)) > 0) raw.append(b, n);
        fclose(f);
    }
    std::string line;  // Windows quoting: arguments with blanks or quotes in double quotes
    size_t i = 0;
    while (i < raw.size()) {
        std::string a = raw.c_str() + i;
        i += a.size() + 1;
        if (!line.empty()) line += ' ';
        if (a.empty() || a.find_first_of(" \t\"") != std::string::npos) {
            line += '"';
            for (char c : a) line += c == '"' ? std::string("\\\"") : std::string(1, c);
            line += '"';
        } else {
            line += a;
        }
    }
    std::u16string w;
    for (size_t k = 0; k < line.size();) {  // UTF-8 to UTF-16 (well-formed input from the kernel)
        uint32_t c = uint8_t(line[k++]);
        int extra = c >= 0xF0 ? 3 : c >= 0xE0 ? 2 : c >= 0xC0 ? 1 : 0;
        c &= extra == 3 ? 0x07 : extra == 2 ? 0x0F : extra == 1 ? 0x1F : 0x7F;
        while (extra-- && k < line.size()) c = c << 6 | (uint8_t(line[k++]) & 0x3F);
        if (c >= 0x10000) w += char16_t(0xD800 + ((c - 0x10000) >> 10)), w += char16_t(0xDC00 + (c & 0x3FF));
        else w += char16_t(c);
    }
    return w;
}
void process_exit(int code) { exit(code); }

// ------------------------------------------------------------------------------------- virtual memory ---
namespace {
constexpr uint32_t kMemCommit = 0x1000, kMemReserve = 0x2000, kMemDecommit = 0x4000, kMemRelease = 0x8000,
                   kMemFree = 0x10000, kMemPrivate = 0x20000, kMemImage = 0x1000000, kMemReset = 0x80000;
constexpr uint32_t kErrInvalidParameter = 87, kErrInvalidAddress = 487, kErrNotEnoughMemory = 8;
constexpr size_t kPage = 4096, kGran = 65536;
struct Region {
    size_t size;
    uint32_t alloc_protect;
    std::vector<uint32_t> prot;  // per page: 0 = reserved only, else the committed Windows protection
};
std::mutex g_vm;
std::map<uintptr_t, Region> g_regions;  // reservation base -> region
int posix_prot(uint32_t p) {
    switch (p & 0xFF) {
        case 0x02: return PROT_READ;
        case 0x04: case 0x08: return PROT_READ | PROT_WRITE;
        case 0x10: return PROT_EXEC;
        case 0x20: return PROT_READ | PROT_EXEC;
        case 0x40: case 0x80: return PROT_READ | PROT_WRITE | PROT_EXEC;
        default: return PROT_NONE;  // 0x01 PAGE_NOACCESS
    }
}
bool valid_prot(uint32_t p) {
    switch (p & 0xFF) {
        case 0x01: case 0x02: case 0x04: case 0x08: case 0x10: case 0x20: case 0x40: case 0x80: return true;
        default: return false;
    }
}
std::map<uintptr_t, Region>::iterator region_at(uintptr_t a) {
    auto it = g_regions.upper_bound(a);
    if (it == g_regions.begin()) return g_regions.end();
    --it;
    return a < it->first + it->second.size ? it : g_regions.end();
}
// A 64 KB-aligned PROT_NONE reservation of size bytes, at want if given.
void* reserve(uintptr_t want, size_t size) {
    if (want) {
        void* p = mmap(reinterpret_cast<void*>(want), size, PROT_NONE,
                       MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE | MAP_FIXED_NOREPLACE, -1, 0);
        return p == MAP_FAILED ? nullptr : p;
    }
    void* p = mmap(nullptr, size + kGran, PROT_NONE, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0);
    if (p == MAP_FAILED) return nullptr;
    uintptr_t a = reinterpret_cast<uintptr_t>(p), al = (a + kGran - 1) & ~(kGran - 1);
    if (al > a) munmap(p, al - a);
    if (a + kGran > al) munmap(reinterpret_cast<void*>(al + size), a + kGran - al);
    return reinterpret_cast<void*>(al);
}
}  // namespace

void* vm_alloc(void* addr, size_t size, uint32_t type, uint32_t protect) {
    std::lock_guard<std::mutex> l(g_vm);
    if (!size || !valid_prot(protect) || !(type & (kMemCommit | kMemReserve | kMemReset)))
        return set_last_error(kErrInvalidParameter), nullptr;
    uintptr_t a = reinterpret_cast<uintptr_t>(addr);
    if (type & kMemReset) return addr;  // contents may be discarded: keeping them is allowed
    if (type & kMemReserve) {
        uintptr_t base = a & ~(kGran - 1);
        size_t len = ((a + size + kPage - 1) & ~(kPage - 1)) - base;
        void* p = reserve(base, len);
        if (!p) return set_last_error(a ? kErrInvalidAddress : kErrNotEnoughMemory), nullptr;
        Region r{len, protect, std::vector<uint32_t>(len / kPage, 0)};
        uintptr_t b = reinterpret_cast<uintptr_t>(p);
        if (type & kMemCommit) {
            mprotect(p, len, posix_prot(protect));
            std::fill(r.prot.begin(), r.prot.end(), protect);
        }
        g_regions[b] = std::move(r);
        return p;
    }
    // commit inside a reservation; without an address: reserve and commit
    if (!a) {
        size_t len = (size + kPage - 1) & ~(kPage - 1);
        void* p = reserve(0, len);
        if (!p) return set_last_error(kErrNotEnoughMemory), nullptr;
        mprotect(p, len, posix_prot(protect));
        g_regions[reinterpret_cast<uintptr_t>(p)] = Region{len, protect, std::vector<uint32_t>(len / kPage, protect)};
        return p;
    }
    uintptr_t lo = a & ~(kPage - 1), hi = (a + size + kPage - 1) & ~(kPage - 1);
    auto it = region_at(lo);
    if (it == g_regions.end() || hi > it->first + it->second.size) return set_last_error(kErrInvalidAddress), nullptr;
    if (mprotect(reinterpret_cast<void*>(lo), hi - lo, posix_prot(protect)) != 0)
        return set_last_error(kErrInvalidAddress), nullptr;
    for (uintptr_t p = lo; p < hi; p += kPage) it->second.prot[(p - it->first) / kPage] = protect;
    return reinterpret_cast<void*>(lo);
}
bool vm_free(void* addr, size_t size, uint32_t type) {
    std::lock_guard<std::mutex> l(g_vm);
    uintptr_t a = reinterpret_cast<uintptr_t>(addr);
    if (type == kMemRelease) {
        auto it = g_regions.find(a);
        if (size != 0) return set_last_error(kErrInvalidParameter), false;
        if (it == g_regions.end()) return set_last_error(kErrInvalidAddress), false;
        munmap(addr, it->second.size);
        g_regions.erase(it);
        return true;
    }
    if (type != kMemDecommit) return set_last_error(kErrInvalidParameter), false;
    auto it = region_at(a);
    if (it == g_regions.end()) return set_last_error(kErrInvalidAddress), false;
    uintptr_t lo = a & ~(kPage - 1);
    uintptr_t hi = size ? (a + size + kPage - 1) & ~(kPage - 1) : it->first + it->second.size;
    if (hi > it->first + it->second.size) return set_last_error(kErrInvalidAddress), false;
    madvise(reinterpret_cast<void*>(lo), hi - lo, MADV_DONTNEED);
    mprotect(reinterpret_cast<void*>(lo), hi - lo, PROT_NONE);
    for (uintptr_t p = lo; p < hi; p += kPage) it->second.prot[(p - it->first) / kPage] = 0;
    return true;
}
bool vm_protect(void* addr, size_t size, uint32_t protect, uint32_t* old) {
    std::lock_guard<std::mutex> l(g_vm);
    uintptr_t a = reinterpret_cast<uintptr_t>(addr), lo = a & ~(kPage - 1), hi = (a + size + kPage - 1) & ~(kPage - 1);
    if (!valid_prot(protect) || !size) return set_last_error(kErrInvalidParameter), false;
    auto it = region_at(lo);
    if (it == g_regions.end()) {  // memory outside our table (a mapped image): change it, report read-write
        if (mprotect(reinterpret_cast<void*>(lo), hi - lo, posix_prot(protect)) != 0)
            return set_last_error(kErrInvalidAddress), false;
        *old = 0x04;
        return true;
    }
    if (hi > it->first + it->second.size) return set_last_error(kErrInvalidAddress), false;
    for (uintptr_t p = lo; p < hi; p += kPage)
        if (!it->second.prot[(p - it->first) / kPage]) return set_last_error(kErrInvalidAddress), false;
    *old = it->second.prot[(lo - it->first) / kPage];
    mprotect(reinterpret_cast<void*>(lo), hi - lo, posix_prot(protect));
    for (uintptr_t p = lo; p < hi; p += kPage) it->second.prot[(p - it->first) / kPage] = protect;
    return true;
}
size_t vm_query(const void* addr, void* info, size_t len) {
    struct Mbi {  // MEMORY_BASIC_INFORMATION, 48 bytes
        uint64_t base, alloc_base;
        uint32_t alloc_protect;
        uint16_t partition, pad1;
        uint64_t size;
        uint32_t state, protect, type, pad2;
    };
    static_assert(sizeof(Mbi) == 48, "MEMORY_BASIC_INFORMATION");
    if (len < sizeof(Mbi)) return set_last_error(24 /* ERROR_BAD_LENGTH */), 0;
    std::lock_guard<std::mutex> l(g_vm);
    uintptr_t a = reinterpret_cast<uintptr_t>(addr) & ~(kPage - 1);
    Mbi m{};
    m.base = a;
    auto it = region_at(a);
    if (it != g_regions.end()) {
        const Region& r = it->second;
        size_t i = (a - it->first) / kPage, k = i;
        while (k < r.prot.size() && r.prot[k] == r.prot[i]) k++;
        m.alloc_base = it->first, m.alloc_protect = r.alloc_protect, m.size = (k - i) * kPage;
        m.state = r.prot[i] ? kMemCommit : kMemReserve, m.protect = r.prot[i], m.type = kMemPrivate;
    } else {  // not ours: /proc/self/maps decides between mapped (committed, an image) and free
        uintptr_t next = 0x7FFFFFFF0000ull;
        bool found = false;
        if (FILE* f = fopen("/proc/self/maps", "r")) {
            char line[512];
            while (fgets(line, sizeof line, f)) {
                unsigned long lo, hi;
                char perm[5] = {};
                if (sscanf(line, "%lx-%lx %4s", &lo, &hi, perm) != 3) continue;
                if (a >= lo && a < hi) {
                    uint32_t p = perm[2] == 'x' ? (perm[1] == 'w' ? 0x40 : 0x20) : perm[1] == 'w' ? 0x04
                                 : perm[0] == 'r' ? 0x02 : 0x01;
                    m.alloc_base = lo, m.alloc_protect = p, m.size = hi - a, m.state = kMemCommit, m.protect = p;
                    m.type = kMemImage;
                    found = true;
                    break;
                }
                if (lo > a && lo < next) next = lo;
            }
            fclose(f);
        }
        if (!found) m.size = next - a, m.state = kMemFree, m.protect = 0x01;
    }
    memcpy(info, &m, sizeof m);
    return sizeof m;
}

// ------------------------------------------------------------------------------ single-instance mutex ---
namespace {
struct NamedMutex {
    int fd = -1;
    long owner = 0;
    int count = 0;
    std::recursive_mutex inproc;
};
std::mutex g_nm;
std::set<NamedMutex*> g_named;
}  // namespace

void* named_mutex_create(const char16_t* name, bool initial_owner, const void*, bool* existed) {
    auto* m = new NamedMutex;
    *existed = false;
    if (name) {
        std::string n;
        for (const char16_t* c = name; *c; c++) n += (*c < 0x80 && (isalnum(int(*c)) || *c == '-' || *c == '_')) ? char(*c) : '_';
        const char* dir = getenv("XDG_RUNTIME_DIR");
        std::string path = std::string(dir && *dir ? dir : "/tmp") + "/openkami-" + n + ".lock";
        m->fd = open(path.c_str(), O_RDWR | O_CREAT | O_CLOEXEC, 0600);
        if (m->fd >= 0 && flock(m->fd, LOCK_EX | LOCK_NB) != 0) *existed = true;  // another process holds it
    }
    if (initial_owner) m->owner = long(thread_id()), m->count = 1, m->inproc.lock();
    std::lock_guard<std::mutex> l(g_nm);
    g_named.insert(m);
    set_last_error(*existed ? 183 : 0);
    return m;
}
bool mutex_release(void* h) {
    auto* m = static_cast<NamedMutex*>(h);
    {
        std::lock_guard<std::mutex> l(g_nm);
        if (!g_named.count(m)) return set_last_error(6 /* ERROR_INVALID_HANDLE */), false;
    }
    if (m->owner != long(thread_id()) || m->count == 0) return set_last_error(288 /* ERROR_NOT_OWNER */), false;
    if (--m->count == 0) m->owner = 0;
    m->inproc.unlock();
    return true;
}
bool host_close_handle(void* h) {
    std::lock_guard<std::mutex> l(g_nm);
    auto* m = static_cast<NamedMutex*>(h);
    if (!g_named.erase(m)) return set_last_error(6), false;
    if (m->fd >= 0) close(m->fd);  // releases the flock
    return true;                  // the object stays allocated: a late release finds no owner, as on Windows
}
uint32_t host_wait(void* h, uint32_t ms) {
    auto* m = static_cast<NamedMutex*>(h);
    {
        std::lock_guard<std::mutex> l(g_nm);
        if (!g_named.count(m)) return set_last_error(6), 0xFFFFFFFF;  // WAIT_FAILED
    }
    uint64_t end = uint64_t(mono_ns()) + uint64_t(ms) * 1000000;
    while (!m->inproc.try_lock()) {
        if (ms != 0xFFFFFFFF && uint64_t(mono_ns()) >= end) return 0x102;  // WAIT_TIMEOUT
        sleep_ms(1);
    }
    m->owner = long(thread_id()), m->count++;
    return 0;  // WAIT_OBJECT_0
}

// ----------------------------------------------------------------------------------------- word lock ---
// Drepper's three-state futex mutex in the word's first 4 bytes: 0 free, 1 locked, 2 locked with waiters.
namespace {
int futex(uint32_t* w, int op, uint32_t v) { return int(syscall(SYS_futex, w, op | FUTEX_PRIVATE_FLAG, v, nullptr, nullptr, 0)); }
}
void word_lock(void** word) {
    auto* w = reinterpret_cast<uint32_t*>(word);
    uint32_t c = 0;
    if (__atomic_compare_exchange_n(w, &c, 1u, false, __ATOMIC_ACQUIRE, __ATOMIC_RELAXED)) return;
    if (c != 2) c = __atomic_exchange_n(w, 2u, __ATOMIC_ACQUIRE);
    while (c != 0) {
        futex(w, FUTEX_WAIT, 2);
        c = __atomic_exchange_n(w, 2u, __ATOMIC_ACQUIRE);
    }
}
void word_unlock(void** word) {
    auto* w = reinterpret_cast<uint32_t*>(word);
    if (__atomic_fetch_sub(w, 1u, __ATOMIC_RELEASE) != 1) {
        __atomic_store_n(w, 0u, __ATOMIC_RELEASE);
        futex(w, FUTEX_WAKE, 1);
    }
}

}  // namespace pel::os
