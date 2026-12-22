// SPDX-License-Identifier: GPL-3.0-or-later
// The OS layer on Windows (see pshim_os.h).
#include "pshim_os.h"

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <shlobj.h>

#include <cstdlib>

#pragma comment(lib, "shell32.lib")

namespace pel::os {

int64_t counter() {
    LARGE_INTEGER v;
    QueryPerformanceCounter(&v);
    return v.QuadPart;
}
int64_t counter_frequency() {
    LARGE_INTEGER v;
    QueryPerformanceFrequency(&v);
    return v.QuadPart;
}
uint32_t tick_ms() { return GetTickCount(); }
void set_thread_hooks(void (*)(), void (*)()) {}
uint64_t realtime_filetime() {
    FILETIME ft;
    GetSystemTimeAsFileTime(&ft);
    return (uint64_t(ft.dwHighDateTime) << 32) | ft.dwLowDateTime;
}

void sleep_ms(uint32_t ms) { Sleep(ms); }
void sleep_us(uint32_t us) {
    struct Timer {
        // CREATE_WAITABLE_TIMER_HIGH_RESOLUTION (Windows 10 1803+): sub-millisecond waits without timeBeginPeriod
        HANDLE h = CreateWaitableTimerExW(nullptr, nullptr, 0x2, TIMER_ALL_ACCESS);
        ~Timer() { if (h) CloseHandle(h); }
    };
    thread_local Timer t;
    LARGE_INTEGER due;
    due.QuadPart = -int64_t(us) * 10;  // relative, 100 ns units
    if (!t.h || !SetWaitableTimer(t.h, &due, 0, nullptr, nullptr, FALSE)) return Sleep(us >= 1000 ? us / 1000 : 1);
    WaitForSingleObject(t.h, INFINITE);
}

uint32_t thread_id() { return GetCurrentThreadId(); }
uint32_t process_id() { return GetCurrentProcessId(); }

namespace {
struct Start {
    void (*fn)(void*);
    void* arg;
};
DWORD WINAPI thread_main(LPVOID p) {
    Start s = *static_cast<Start*>(p);
    delete static_cast<Start*>(p);
    s.fn(s.arg);
    return 0;
}
}  // namespace

void* thread_create(size_t stack, void (*fn)(void*), void* arg) {
    auto* s = new Start{fn, arg};
    // STACK_SIZE_PARAM_IS_A_RESERVATION: stack is the reserve size, as _beginthreadex's stack_size is
    HANDLE h = CreateThread(nullptr, stack, thread_main, s, stack ? STACK_SIZE_PARAM_IS_A_RESERVATION : 0, nullptr);
    if (!h) delete s;
    return h;
}
[[noreturn]] void thread_exit(uint32_t code) {
    ExitThread(code);
}
bool thread_wait_finished(void* native, uint32_t ms) { return WaitForSingleObject(native, ms) == WAIT_OBJECT_0; }
void* thread_self() { return GetCurrentThread(); }
void thread_set_priority(void* native, int priority) { SetThreadPriority(native, priority); }
uint64_t thread_set_affinity(void* native, uint64_t mask) { return SetThreadAffinityMask(native, DWORD_PTR(mask)); }
uint32_t thread_set_ideal_processor(void* native, uint32_t cpu) { return SetThreadIdealProcessor(native, cpu); }
bool process_affinity(uint64_t* process_mask, uint64_t* system_mask) {
    DWORD_PTR p = 0, s = 0;
    BOOL ok = GetProcessAffinityMask(GetCurrentProcess(), &p, &s);
    *process_mask = p, *system_mask = s;
    return ok != 0;
}

void set_last_error(uint32_t code) { SetLastError(code); }
uint32_t last_error() { return GetLastError(); }

bool host_close_handle(void* h) { return CloseHandle(h) != 0; }
uint32_t host_wait(void* h, uint32_t ms) { return WaitForSingleObject(h, ms); }

// ----------------------------------------------------------------------------------------------------- files ---
namespace {
std::wstring wide(const char* utf8) {
    int n = MultiByteToWideChar(CP_UTF8, 0, utf8, -1, nullptr, 0);
    std::wstring w(n > 0 ? n - 1 : 0, L'\0');
    if (n > 1) MultiByteToWideChar(CP_UTF8, 0, utf8, -1, &w[0], n);
    return w;
}
std::string narrow(const wchar_t* w, UINT cp = CP_UTF8) {
    int n = WideCharToMultiByte(cp, 0, w, -1, nullptr, 0, nullptr, nullptr);
    std::string s(n > 0 ? n - 1 : 0, '\0');
    if (n > 1) WideCharToMultiByte(cp, 0, w, -1, &s[0], n, nullptr, nullptr);
    return s;
}
Err err_of(DWORD code) {
    switch (code) {
        case ERROR_SUCCESS: return Err::ok;
        case ERROR_FILE_NOT_FOUND: return Err::not_found;
        case ERROR_PATH_NOT_FOUND: case ERROR_BAD_NETPATH: return Err::path_not_found;
        case ERROR_FILE_EXISTS: case ERROR_ALREADY_EXISTS: return Err::exists;
        case ERROR_ACCESS_DENIED: return Err::access;
        case ERROR_SHARING_VIOLATION: case ERROR_LOCK_VIOLATION: return Err::sharing;
        case ERROR_DIR_NOT_EMPTY: return Err::not_empty;
        case ERROR_INVALID_NAME: case ERROR_BAD_PATHNAME: case ERROR_DIRECTORY: return Err::invalid_name;
        case ERROR_DISK_FULL: case ERROR_HANDLE_DISK_FULL: return Err::disk_full;
        default: return Err::other;
    }
}
bool fail(Err* e) {
    *e = err_of(GetLastError());
    return false;
}
uint64_t ft(const FILETIME& f) { return (uint64_t(f.dwHighDateTime) << 32) | f.dwLowDateTime; }
void info_of(const WIN32_FILE_ATTRIBUTE_DATA& d, FileInfo* o) {
    o->dir = (d.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0;
    o->size = (uint64_t(d.nFileSizeHigh) << 32) | d.nFileSizeLow;
    o->allocated = o->size;
    o->created = ft(d.ftCreationTime), o->accessed = ft(d.ftLastAccessTime), o->written = ft(d.ftLastWriteTime);
    o->attributes = d.dwFileAttributes;
    o->links = 1;
}
}  // namespace

void* file_open(const char* path, bool read, bool write, uint32_t share, uint32_t disposition, bool* existed, Err* e) {
    DWORD access = (read ? GENERIC_READ : 0) | (write ? GENERIC_WRITE : 0);
    HANDLE h = CreateFileW(wide(path).c_str(), access, share, nullptr, disposition, FILE_ATTRIBUTE_NORMAL, nullptr);
    DWORD code = GetLastError();
    if (h == INVALID_HANDLE_VALUE) {
        *e = err_of(code);
        return nullptr;
    }
    *existed = (disposition == CREATE_ALWAYS || disposition == OPEN_ALWAYS) ? code == ERROR_ALREADY_EXISTS
                                                                              : disposition != CREATE_NEW;
    *e = Err::ok;
    return h;
}
bool file_read(void* f, void* buf, uint32_t n, uint32_t* got, Err* e) {
    DWORD g = 0;
    BOOL ok = ReadFile(f, buf, n, &g, nullptr);
    *got = g;
    return ok ? (*e = Err::ok, true) : fail(e);
}
bool file_write(void* f, const void* buf, uint32_t n, uint32_t* put, Err* e) {
    DWORD p = 0;
    BOOL ok = WriteFile(f, buf, n, &p, nullptr);
    *put = p;
    return ok ? (*e = Err::ok, true) : fail(e);
}
bool file_seek(void* f, int64_t offset, int whence, uint64_t* pos, Err* e) {
    LARGE_INTEGER d, p;
    d.QuadPart = offset;
    if (!SetFilePointerEx(f, d, &p, DWORD(whence))) return fail(e);
    *pos = uint64_t(p.QuadPart);
    *e = Err::ok;
    return true;
}
bool file_truncate(void* f, Err* e) { return SetEndOfFile(f) ? (*e = Err::ok, true) : fail(e); }
bool file_flush(void* f, Err* e) { return FlushFileBuffers(f) ? (*e = Err::ok, true) : fail(e); }
bool file_info(void* f, FileInfo* o, Err* e) {
    BY_HANDLE_FILE_INFORMATION i;
    if (!GetFileInformationByHandle(f, &i)) return fail(e);
    WIN32_FILE_ATTRIBUTE_DATA d{i.dwFileAttributes, i.ftCreationTime, i.ftLastAccessTime, i.ftLastWriteTime,
                                i.nFileSizeHigh, i.nFileSizeLow};
    info_of(d, o);
    o->links = i.nNumberOfLinks;
    FILE_STANDARD_INFO s;
    if (GetFileInformationByHandleEx(f, FileStandardInfo, &s, sizeof s)) o->allocated = uint64_t(s.AllocationSize.QuadPart);
    *e = Err::ok;
    return true;
}
void file_close(void* f) { CloseHandle(f); }
bool path_info(const char* path, FileInfo* o, Err* e) {
    WIN32_FILE_ATTRIBUTE_DATA d;
    if (!GetFileAttributesExW(wide(path).c_str(), GetFileExInfoStandard, &d)) return fail(e);
    info_of(d, o);
    *e = Err::ok;
    return true;
}
bool path_delete(const char* path, Err* e) { return DeleteFileW(wide(path).c_str()) ? (*e = Err::ok, true) : fail(e); }
bool path_rename(const char* from, const char* to, bool replace, bool allow_copy, Err* e) {
    DWORD flags = (replace ? MOVEFILE_REPLACE_EXISTING : 0) | (allow_copy ? MOVEFILE_COPY_ALLOWED : 0);
    return MoveFileExW(wide(from).c_str(), wide(to).c_str(), flags) ? (*e = Err::ok, true) : fail(e);
}
bool path_copy(const char* from, const char* to, bool fail_if_exists, Err* e) {
    return CopyFileW(wide(from).c_str(), wide(to).c_str(), fail_if_exists) ? (*e = Err::ok, true) : fail(e);
}
bool path_mkdir(const char* path, Err* e) {
    return CreateDirectoryW(wide(path).c_str(), nullptr) ? (*e = Err::ok, true) : fail(e);
}
bool path_rmdir(const char* path, Err* e) {
    return RemoveDirectoryW(wide(path).c_str()) ? (*e = Err::ok, true) : fail(e);
}
bool dir_list(const char* dir, std::vector<DirEntry>* out, Err* e) {
    std::wstring pat = wide(dir);
    if (!pat.empty() && pat.back() != L'\\' && pat.back() != L'/') pat += L'\\';
    pat += L'*';
    WIN32_FIND_DATAW d;
    HANDLE h = FindFirstFileExW(pat.c_str(), FindExInfoBasic, &d, FindExSearchNameMatch, nullptr, 0);
    if (h == INVALID_HANDLE_VALUE) return fail(e);
    do {
        DirEntry x;
        x.name = narrow(d.cFileName);
        WIN32_FILE_ATTRIBUTE_DATA a{d.dwFileAttributes, d.ftCreationTime, d.ftLastAccessTime, d.ftLastWriteTime,
                                    d.nFileSizeHigh, d.nFileSizeLow};
        info_of(a, &x.info);
        out->push_back(std::move(x));
    } while (FindNextFileW(h, &d));
    FindClose(h);
    *e = Err::ok;
    return true;
}
void* map_file(void* f, uint64_t size, Err* e) {
    HANDLE m = CreateFileMappingW(f, nullptr, PAGE_READONLY, DWORD(size >> 32), DWORD(size), nullptr);
    if (!m) return fail(e), nullptr;
    void* v = MapViewOfFile(m, FILE_MAP_READ, 0, 0, SIZE_T(size));
    if (!v) fail(e);
    else *e = Err::ok;
    CloseHandle(m);  // the view keeps the mapping alive
    return v;
}
void unmap_file(void* view, uint64_t) { UnmapViewOfFile(view); }
bool disk_space(const char* path, uint64_t* avail, uint64_t* total, uint64_t* free, Err* e) {
    ULARGE_INTEGER a, t, f;
    if (!GetDiskFreeSpaceExW(wide(path).c_str(), &a, &t, &f)) return fail(e);
    *avail = a.QuadPart, *total = t.QuadPart, *free = f.QuadPart;
    *e = Err::ok;
    return true;
}
std::string ansi_to_utf8(const char* s) {
    int n = MultiByteToWideChar(CP_ACP, 0, s, -1, nullptr, 0);
    std::wstring w(n > 0 ? n - 1 : 0, L'\0');
    if (n > 1) MultiByteToWideChar(CP_ACP, 0, s, -1, &w[0], n);
    return narrow(w.c_str());
}
std::string utf8_to_ansi(const std::string& s) { return narrow(wide(s.c_str()).c_str(), CP_ACP); }
void* std_stream(int fd) {
    HANDLE h = GetStdHandle(fd == 0 ? STD_INPUT_HANDLE : fd == 1 ? STD_OUTPUT_HANDLE : STD_ERROR_HANDLE);
    return h == INVALID_HANDLE_VALUE ? nullptr : h;
}

// ---------------------------------------------------------------------------------------------------- system ---
SystemInfo system_info() {
    SYSTEM_INFO s;
    GetSystemInfo(&s);
    return {s.dwPageSize, s.dwAllocationGranularity, s.dwNumberOfProcessors,
            uint64_t(s.lpMinimumApplicationAddress), uint64_t(s.lpMaximumApplicationAddress),
            uint64_t(s.dwActiveProcessorMask), s.wProcessorLevel, s.wProcessorRevision};
}
bool cpu_feature(uint32_t feature) { return IsProcessorFeaturePresent(feature) != 0; }
bool debugger_present() { return IsDebuggerPresent() != 0; }
void debug_output(const char* text) { OutputDebugStringA(text); }
uint32_t user_geo_id(uint32_t geo_class) { return uint32_t(GetUserGeoID(GEOCLASS(geo_class))); }
int64_t local_offset() {
    FILETIME u, l;
    GetSystemTimeAsFileTime(&u);
    FileTimeToLocalFileTime(&u, &l);  // the current bias, as FileTimeToLocalFileTime applies it to any time
    auto v = [](FILETIME f) { return int64_t(uint64_t(f.dwHighDateTime) << 32 | f.dwLowDateTime); };
    return v(l) - v(u);
}
bool special_folder(int csidl, bool create, std::string* utf8) {
    wchar_t buf[MAX_PATH];
    if (FAILED(SHGetFolderPathW(nullptr, csidl | (create ? CSIDL_FLAG_CREATE : 0), nullptr, SHGFP_TYPE_CURRENT, buf)))
        return false;
    *utf8 = narrow(buf);
    return true;
}
uint32_t ansi_code_page() { return GetACP(); }
uint32_t oem_code_page() { return GetOEMCP(); }
int host_to_utf16(uint32_t cp, uint32_t flags, const char* s, int n, char16_t* out, int cap) {
    return MultiByteToWideChar(cp, flags, s, n, reinterpret_cast<wchar_t*>(out), cap);
}
int host_from_utf16(uint32_t cp, uint32_t flags, const char16_t* s, int n, char* out, int cap, const char* def,
                    int* used_def) {
    return WideCharToMultiByte(cp, flags, reinterpret_cast<const wchar_t*>(s), n, out, cap, def, used_def);
}

// ---------------------------------------------------------------------------------------------------- process ---
std::u16string command_line() { return reinterpret_cast<const char16_t*>(GetCommandLineW()); }
void process_exit(int code) { exit(code); }
void* vm_alloc(void* addr, size_t size, uint32_t type, uint32_t protect) {
    return VirtualAlloc(addr, size, type, protect);
}
bool vm_free(void* addr, size_t size, uint32_t type) { return VirtualFree(addr, size, type) != 0; }
bool vm_protect(void* addr, size_t size, uint32_t protect, uint32_t* old) {
    DWORD o = 0;
    BOOL ok = VirtualProtect(addr, size, protect, &o);
    *old = o;
    return ok != 0;
}
size_t vm_query(const void* addr, void* info, size_t len) {
    return VirtualQuery(addr, static_cast<PMEMORY_BASIC_INFORMATION>(info), len);
}
void* named_mutex_create(const char16_t* name, bool initial_owner, const void* sa, bool* existed) {
    HANDLE h = CreateMutexW(static_cast<LPSECURITY_ATTRIBUTES>(const_cast<void*>(sa)), initial_owner,
                            reinterpret_cast<LPCWSTR>(name));
    *existed = h && GetLastError() == ERROR_ALREADY_EXISTS;
    return h;
}
bool mutex_release(void* h) { return ReleaseMutex(h) != 0; }
void word_lock(void** word) { AcquireSRWLockExclusive(reinterpret_cast<PSRWLOCK>(word)); }
void word_unlock(void** word) { ReleaseSRWLockExclusive(reinterpret_cast<PSRWLOCK>(word)); }

}  // namespace pel::os
