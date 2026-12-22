// SPDX-License-Identifier: GPL-3.0-or-later
// The OS layer under the portable shims (roadmap L2): the only platform-specific code they call. One implementation
// per host: pshim_os_win.cpp (Windows, L2 on Windows first), a POSIX one for Linux. Everything above it (pshim_*.cpp)
// is shared. Keep it small: primitives only, no Win32 semantics (those live in the shims).
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace pel::os {

// High-resolution counter and its frequency (Windows: the real QPC, so values equal what the game saw before L2).
int64_t counter();
int64_t counter_frequency();
// Milliseconds since boot (wraps at 2^32 like GetTickCount).
uint32_t tick_ms();
// Wall clock as a FILETIME (100 ns units since 1601-01-01 UTC).
uint64_t realtime_filetime();

// Sleep(0) semantics for ms == 0 (give up the time slice), else at least ms milliseconds.
void sleep_ms(uint32_t ms);
// Blocks for about us microseconds (Windows: a high-resolution waitable timer per thread; Sleep(1) without one).
void sleep_us(uint32_t us);

uint32_t thread_id();
uint32_t process_id();

// Starts fn(arg) on a new thread with at least stack bytes of stack (0: default). Returns an opaque native handle
// (never null on success). The thread runs immediately; suspension is the shims' business.
void* thread_create(size_t stack, void (*fn)(void*), void* arg);
// Called on every thread thread_create starts, before fn and after it returns (the Linux host gives the thread a TEB
// and sends DLL thread notifications; Windows does both itself, so its OS layer ignores the hooks).
void set_thread_hooks(void (*start)(), void (*end)());
// Ends the calling thread (its start function does not return).
[[noreturn]] void thread_exit(uint32_t code);
// Waits until the thread created by thread_create has completely finished (including the host's thread-detach
// work), at most ms milliseconds (0xFFFFFFFF: forever). True when finished.
bool thread_wait_finished(void* native, uint32_t ms);
// The calling thread's native handle (for the hints below), valid while the thread runs.
void* thread_self();
// Scheduling hints: Win32 priority levels (-15..15), affinity masks, ideal processor. Best effort, never fail.
void thread_set_priority(void* native, int priority);
uint64_t thread_set_affinity(void* native, uint64_t mask);  // returns the previous mask (0 if unknown)
uint32_t thread_set_ideal_processor(void* native, uint32_t cpu);
bool process_affinity(uint64_t* process_mask, uint64_t* system_mask);

// The PE side's last-error value (Windows: the real one; Linux: the TEB field).
void set_last_error(uint32_t code);
uint32_t last_error();

// Handles the shims do not own yet (the single-instance mutex): passed to the host while their groups are
// pass-through.
bool host_close_handle(void* h);
uint32_t host_wait(void* h, uint32_t ms);

// ----------------------------------------------------------------------------------------------------- files ---
// Paths are UTF-8, as the game wrote them (backslashes, any case): the host layer translates them (Windows: as they
// are; POSIX: separators and case-insensitive resolution, risk R4). Errors are the portable kinds below; the shims turn
// them into the Win32 code each API sets.
enum class Err { ok, not_found, path_not_found, exists, access, sharing, not_empty, invalid_name, disk_full, other };
struct FileInfo {
    bool dir = false;
    uint64_t size = 0, allocated = 0;
    uint64_t created = 0, accessed = 0, written = 0;  // FILETIME values
    uint32_t attributes = 0;                          // FILE_ATTRIBUTE_* (POSIX: synthesised)
    uint32_t links = 1;
};
struct DirEntry {
    std::string name;  // UTF-8
    FileInfo info;
};
// disposition: 1 create new, 2 create always, 3 open existing, 4 open always, 5 truncate existing (Win32 numbering);
// share: FILE_SHARE_* bits (honoured where the host has sharing). *existed: the file was there before the call.
void* file_open(const char* path, bool read, bool write, uint32_t share, uint32_t disposition, bool* existed, Err* e);
bool file_read(void* f, void* buf, uint32_t n, uint32_t* got, Err* e);
bool file_write(void* f, const void* buf, uint32_t n, uint32_t* put, Err* e);
bool file_seek(void* f, int64_t offset, int whence, uint64_t* pos, Err* e);  // whence 0 set, 1 current, 2 end
bool file_truncate(void* f, Err* e);  // the end of file becomes the current position
bool file_flush(void* f, Err* e);
bool file_info(void* f, FileInfo* out, Err* e);
void file_close(void* f);
bool path_info(const char* path, FileInfo* out, Err* e);
bool path_delete(const char* path, Err* e);
bool path_rename(const char* from, const char* to, bool replace, bool allow_copy, Err* e);
bool path_copy(const char* from, const char* to, bool fail_if_exists, Err* e);  // data, attributes, write time
bool path_mkdir(const char* path, Err* e);
bool path_rmdir(const char* path, Err* e);
// Every entry of a directory, "." and ".." included, in no particular order.
bool dir_list(const char* dir, std::vector<DirEntry>* out, Err* e);
// A read-only view of the first size bytes of an open file; stays valid after file_close.
void* map_file(void* f, uint64_t size, Err* e);
void unmap_file(void* view, uint64_t size);
bool disk_space(const char* path, uint64_t* avail_to_caller, uint64_t* total, uint64_t* free, Err* e);
// The PE side's ANSI strings (the Windows code page; UTF-8 on POSIX) to UTF-8 and back.
std::string ansi_to_utf8(const char* s);
std::string utf8_to_ansi(const std::string& s);
// The process's standard input, output and error (fd 0..2) as a file of the calls above; null when there is none.
void* std_stream(int fd);

// ---------------------------------------------------------------------------------------------------- system ---
struct SystemInfo {
    uint32_t page_size, alloc_granularity, cpus;
    uint64_t min_address, max_address, active_mask;
    uint16_t level, revision;  // processor level and revision (SYSTEM_INFO numbering)
};
SystemInfo system_info();
bool cpu_feature(uint32_t feature);  // PF_* numbering (POSIX: from cpuid)
bool debugger_present();
void debug_output(const char* text);  // the bytes as given
uint32_t user_geo_id(uint32_t geo_class);  // GetUserGeoID (POSIX: nation from the locale, default 244)
int64_t local_offset();               // local time minus UTC now, in 100 ns units
// A CSIDL folder as a UTF-8 path (create: make it if missing). POSIX: XDG equivalents of the few the game asks for.
bool special_folder(int csidl, bool create, std::string* utf8);
// Code pages: the shims convert UTF-8 themselves; the rest are the host's tables. ansi_code_page is what CP_ACP
// means (POSIX: 65001, so the shims never reach the converters below there).
uint32_t ansi_code_page();
uint32_t oem_code_page();
// MultiByteToWideChar / WideCharToMultiByte for other code pages, with their Win32 results and last errors.
int host_to_utf16(uint32_t cp, uint32_t flags, const char* s, int n, char16_t* out, int cap);
int host_from_utf16(uint32_t cp, uint32_t flags, const char16_t* s, int n, char* out, int cap, const char* def,
                    int* used_def);

// ---------------------------------------------------------------------------------------------------- process ---
// The process's command line as Windows hands it to the CRT (POSIX: argv joined with Windows quoting).
std::u16string command_line();
// Ends the process the host's way (Windows: the host CRT's exit, so the loader's own atexit work runs).
[[noreturn]] void process_exit(int code);
// Virtual memory with Win32 semantics and last errors (POSIX: mmap/mprotect over a region table).
void* vm_alloc(void* addr, size_t size, uint32_t type, uint32_t protect);
bool vm_free(void* addr, size_t size, uint32_t type);
bool vm_protect(void* addr, size_t size, uint32_t protect, uint32_t* old);
size_t vm_query(const void* addr, void* info, size_t len);  // MEMORY_BASIC_INFORMATION, 48 bytes
// A named, process-shared mutex (the single-instance check). The handle goes to host_close_handle / host_wait;
// *existed: it was already there. Null on failure (last error set).
void* named_mutex_create(const char16_t* name, bool initial_owner, const void* security_attributes, bool* existed);
bool mutex_release(void* h);  // last error set on failure
// A lock in one zero-initialised pointer-sized word (all zero = unlocked), exclusive, not recursive (Windows: SRWLOCK;
// Linux: a futex word).
void word_lock(void** word);
void word_unlock(void** word);

}  // namespace pel::os
