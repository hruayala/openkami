// SPDX-License-Identifier: GPL-3.0-or-later
// Portable shims, group 3: files and directories (see pshim.h). Win32 semantics (dispositions and their last errors,
// SetFilePointer's split offsets, find scans with DOS wildcards in NTFS order, the find data layout, read-only file
// mappings) over the OS layer's POSIX-shaped primitives (pshim_os.h). Paths reach the OS layer as UTF-8, unchanged
// otherwise; translating them (separators, case) is the host layer's job. Checked against Win32 by
// test/pel_filetest.cpp.
#include "pshim.h"
#include "pshim_internal.h"
#include "pshim_os.h"

#include <algorithm>
#include <cstring>
#include <map>
#include <mutex>
#include <string>
#include <vector>

namespace pel::pshim {
namespace {

using namespace detail;
using Handle = void*;
using os::Err;
const Handle kInvalidHandle = reinterpret_cast<Handle>(intptr_t(-1));
constexpr uint32_t kGenericRead = 0x80000000, kGenericWrite = 0x40000000;
constexpr uint32_t kInvalidSetFilePointer = 0xFFFFFFFF, kInvalidFileSize = 0xFFFFFFFF, kInvalidAttributes = 0xFFFFFFFF;
constexpr uint32_t kOk = 0, kErrFileNotFound = 2, kErrPathNotFound = 3, kErrAccessDenied = 5, kErrInvalidHandle = 6,
                   kErrBadLength = 24, kErrSharing = 32, kErrFileExists = 80, kErrInvalidParameter = 87,
                   kErrDiskFull = 112, kErrInvalidName = 123, kErrNegativeSeek = 131, kErrDirNotEmpty = 145,
                   kErrAlreadyExists = 183, kErrFileInvalid = 1006, kErrNotSupported = 50;

// The Win32 code for an OS layer error; exists is 80 or 183 depending on the API.
uint32_t code_of(Err e, uint32_t exists = kErrAlreadyExists) {
    switch (e) {
        case Err::ok: return kOk;
        case Err::not_found: return kErrFileNotFound;
        case Err::path_not_found: return kErrPathNotFound;
        case Err::exists: return exists;
        case Err::access: return kErrAccessDenied;
        case Err::sharing: return kErrSharing;
        case Err::not_empty: return kErrDirNotEmpty;
        case Err::invalid_name: return kErrInvalidName;
        case Err::disk_full: return kErrDiskFull;
        default: return kErrAccessDenied;
    }
}
int failed(Err e, uint32_t exists = kErrAlreadyExists) {
    os::set_last_error(code_of(e, exists));
    return 0;
}

std::string from_utf16(const char16_t* s) {
    std::string out;
    for (; *s; s++) {
        uint32_t c = *s;
        if (c >= 0xD800 && c < 0xDC00 && s[1] >= 0xDC00 && s[1] < 0xE000) c = 0x10000 + ((c - 0xD800) << 10) + (*++s - 0xDC00);
        if (c < 0x80) out += char(c);
        else if (c < 0x800) out += char(0xC0 | c >> 6), out += char(0x80 | (c & 0x3F));
        else if (c < 0x10000) out += char(0xE0 | c >> 12), out += char(0x80 | (c >> 6 & 0x3F)), out += char(0x80 | (c & 0x3F));
        else out += char(0xF0 | c >> 18), out += char(0x80 | (c >> 12 & 0x3F)), out += char(0x80 | (c >> 6 & 0x3F)),
             out += char(0x80 | (c & 0x3F));
    }
    return out;
}
std::string path_a(const char* p) { return os::ansi_to_utf8(p); }

// ---------------------------------------------------------------------------------------------- file handles ---

struct File : Object {
    void* f;
    File(void* native) : Object(T_FILE), f(native) {}
    void on_close() override { os::file_close(f); }
};
File* file_of(Handle h) { return static_cast<File*>(lookup(h, T_FILE)); }

Handle create_file(const std::string& path, uint32_t access, uint32_t share, uint32_t disposition) {
    if (disposition < 1 || disposition > 5) {
        os::set_last_error(kErrInvalidParameter);
        return kInvalidHandle;
    }
    bool existed = false;
    Err e;
    void* f = os::file_open(path.c_str(), (access & kGenericRead) != 0, (access & kGenericWrite) != 0, share,
                            disposition, &existed, &e);
    if (!f) {
        failed(e, kErrFileExists);  // CREATE_NEW on an existing file: ERROR_FILE_EXISTS
        return kInvalidHandle;
    }
    // CREATE_ALWAYS / OPEN_ALWAYS report an existing file; every other success clears the last error
    os::set_last_error((disposition == 2 || disposition == 4) && existed ? kErrAlreadyExists : kOk);
    Handle h = make_handle(new File(f));
    return h ? h : kInvalidHandle;
}
PEL_MSABI Handle p_CreateFileA(const char* path, uint32_t access, uint32_t share, void*, uint32_t disposition,
                               uint32_t, Handle) {
    return create_file(path_a(path), access, share, disposition);
}
PEL_MSABI Handle p_CreateFileW(const char16_t* path, uint32_t access, uint32_t share, void*, uint32_t disposition,
                               uint32_t, Handle) {
    return create_file(from_utf16(path), access, share, disposition);
}
PEL_MSABI int p_ReadFile(Handle h, void* buf, uint32_t n, uint32_t* got, void* overlapped) {
    File* fl = file_of(h);
    if (!fl) return 0;
    if (overlapped) {
        os::set_last_error(kErrNotSupported);
        return 0;
    }
    uint32_t g = 0;
    Err e;
    bool ok = os::file_read(fl->f, buf, n, &g, &e);
    if (got) *got = g;
    return ok ? 1 : failed(e);
}
PEL_MSABI int p_WriteFile(Handle h, const void* buf, uint32_t n, uint32_t* put, void* overlapped) {
    File* fl = file_of(h);
    if (!fl) return 0;
    if (overlapped) {
        os::set_last_error(kErrNotSupported);
        return 0;
    }
    uint32_t p = 0;
    Err e;
    bool ok = os::file_write(fl->f, buf, n, &p, &e);
    if (put) *put = p;
    return ok ? 1 : failed(e);
}
// The new position for a seek, or false (ERROR_NEGATIVE_SEEK) when it would lie before the start.
bool seek_to(File* fl, int64_t distance, uint32_t method, uint64_t* pos) {
    Err e;
    if (method > 2) {
        os::set_last_error(kErrInvalidParameter);
        return false;
    }
    uint64_t base = 0;
    if (method == 1 && !os::file_seek(fl->f, 0, 1, &base, &e)) return failed(e);
    if (method == 2) {
        os::FileInfo i;
        if (!os::file_info(fl->f, &i, &e)) return failed(e);
        base = i.size;
    }
    int64_t target = int64_t(base) + distance;
    if (target < 0) {
        os::set_last_error(kErrNegativeSeek);
        return false;
    }
    if (!os::file_seek(fl->f, target, 0, pos, &e)) return failed(e);
    return true;
}
PEL_MSABI uint32_t p_SetFilePointer(Handle h, int32_t low, int32_t* high, uint32_t method) {
    File* fl = file_of(h);
    if (!fl) return kInvalidSetFilePointer;
    int64_t distance = high ? int64_t((uint64_t(uint32_t(*high)) << 32) | uint32_t(low)) : int64_t(low);
    uint64_t pos;
    if (!seek_to(fl, distance, method, &pos)) return kInvalidSetFilePointer;
    if (high) *high = int32_t(pos >> 32);
    // success leaves the last error alone, except when the low part looks like INVALID_SET_FILE_POINTER: then callers
    // tell success by NO_ERROR
    if (uint32_t(pos) == kInvalidSetFilePointer) os::set_last_error(kOk);
    return uint32_t(pos);
}
PEL_MSABI int p_SetFilePointerEx(Handle h, int64_t distance, int64_t* newpos, uint32_t method) {
    File* fl = file_of(h);
    if (!fl) return 0;
    uint64_t pos;
    if (!seek_to(fl, distance, method, &pos)) return 0;
    if (newpos) *newpos = int64_t(pos);
    return 1;
}
PEL_MSABI uint32_t p_GetFileSize(Handle h, uint32_t* high) {
    File* fl = file_of(h);
    if (!fl) return kInvalidFileSize;
    os::FileInfo i;
    Err e;
    if (!os::file_info(fl->f, &i, &e)) return failed(e), kInvalidFileSize;
    if (high) *high = uint32_t(i.size >> 32);
    os::set_last_error(kOk);
    return uint32_t(i.size);
}
PEL_MSABI int p_GetFileSizeEx(Handle h, int64_t* size) {
    File* fl = file_of(h);
    if (!fl) return 0;
    os::FileInfo i;
    Err e;
    if (!os::file_info(fl->f, &i, &e)) return failed(e);
    *size = int64_t(i.size);
    return 1;
}
PEL_MSABI int p_SetEndOfFile(Handle h) {
    File* fl = file_of(h);
    if (!fl) return 0;
    Err e;
    return os::file_truncate(fl->f, &e) ? 1 : failed(e);
}
PEL_MSABI int p_FlushFileBuffers(Handle h) {
    File* fl = file_of(h);
    if (!fl) return 0;
    Err e;
    return os::file_flush(fl->f, &e) ? 1 : failed(e);
}
struct StandardInfo {  // FILE_STANDARD_INFO
    int64_t allocation_size, end_of_file;
    uint32_t links;
    uint8_t delete_pending, directory;
};
struct BasicInfo {  // FILE_BASIC_INFO
    int64_t created, accessed, written, changed;
    uint32_t attributes;
};
PEL_MSABI int p_GetFileInformationByHandleEx(Handle h, int info_class, void* buf, uint32_t size) {
    File* fl = file_of(h);
    if (!fl) return 0;
    constexpr int kFileBasicInfo = 0, kFileStandardInfo = 1;
    size_t need = info_class == kFileBasicInfo ? sizeof(BasicInfo) : info_class == kFileStandardInfo ? sizeof(StandardInfo) : 0;
    if (!need) {
        os::set_last_error(kErrInvalidParameter);
        return 0;
    }
    if (size < need) {  // checked before anything else, as Windows does
        os::set_last_error(kErrBadLength);
        return 0;
    }
    os::FileInfo i;
    Err e;
    if (!os::file_info(fl->f, &i, &e)) return failed(e);
    if (info_class == kFileBasicInfo) {
        BasicInfo b{};
        b.created = int64_t(i.created), b.accessed = int64_t(i.accessed), b.written = int64_t(i.written);
        b.changed = int64_t(i.written);  // the host's metadata-change time is not kept; the game reads none of these
        b.attributes = i.attributes;
        memcpy(buf, &b, sizeof b);
        return 1;
    }
    StandardInfo s{};
    s.allocation_size = int64_t(i.allocated), s.end_of_file = int64_t(i.size), s.links = i.links;
    s.delete_pending = 0, s.directory = i.dir;
    memcpy(buf, &s, sizeof s);
    return 1;
}

// ------------------------------------------------------------------------------------------------- paths ---

uint32_t attributes(const std::string& p) {
    os::FileInfo i;
    Err e;
    if (!os::path_info(p.c_str(), &i, &e)) return failed(e), kInvalidAttributes;
    return i.attributes;
}
PEL_MSABI uint32_t p_GetFileAttributesA(const char* p) { return attributes(path_a(p)); }
PEL_MSABI uint32_t p_GetFileAttributesW(const char16_t* p) { return attributes(from_utf16(p)); }
int delete_file(const std::string& p) {
    Err e;
    return os::path_delete(p.c_str(), &e) ? 1 : failed(e);
}
PEL_MSABI int p_DeleteFileA(const char* p) { return delete_file(path_a(p)); }
PEL_MSABI int p_DeleteFileW(const char16_t* p) { return delete_file(from_utf16(p)); }
int move_file(const std::string& a, const std::string& b, uint32_t flags) {
    constexpr uint32_t kReplace = 1, kCopyAllowed = 2;
    Err e;
    return os::path_rename(a.c_str(), b.c_str(), (flags & kReplace) != 0, (flags & kCopyAllowed) != 0, &e) ? 1
                                                                                                          : failed(e);
}
PEL_MSABI int p_MoveFileA(const char* a, const char* b) { return move_file(path_a(a), path_a(b), 2); }
PEL_MSABI int p_MoveFileW(const char16_t* a, const char16_t* b) { return move_file(from_utf16(a), from_utf16(b), 2); }
PEL_MSABI int p_MoveFileExW(const char16_t* a, const char16_t* b, uint32_t flags) {
    return move_file(from_utf16(a), from_utf16(b), flags);
}
PEL_MSABI int p_CopyFileA(const char* a, const char* b, int fail_if_exists) {
    Err e;
    return os::path_copy(path_a(a).c_str(), path_a(b).c_str(), fail_if_exists != 0, &e) ? 1 : failed(e, kErrFileExists);
}
int make_dir(const std::string& p) {
    Err e;
    return os::path_mkdir(p.c_str(), &e) ? 1 : failed(e);
}
PEL_MSABI int p_CreateDirectoryA(const char* p, void*) { return make_dir(path_a(p)); }
PEL_MSABI int p_CreateDirectoryW(const char16_t* p, void*) { return make_dir(from_utf16(p)); }
PEL_MSABI int p_RemoveDirectoryA(const char* p) {
    Err e;
    return os::path_rmdir(path_a(p).c_str(), &e) ? 1 : failed(e);
}
PEL_MSABI int p_GetDiskFreeSpaceExA(const char* p, uint64_t* avail, uint64_t* total, uint64_t* free) {
    uint64_t a, t, f;
    Err e;
    if (!os::disk_space(p ? path_a(p).c_str() : ".", &a, &t, &f, &e)) return failed(e);
    if (avail) *avail = a;
    if (total) *total = t;
    if (free) *free = f;
    return 1;
}

// ------------------------------------------------------------------------------------------------ find scans ---

char upper(char c) { return c >= 'a' && c <= 'z' ? char(c - 32) : c; }
// DOS wildcards, case-insensitive: '*' any run, '?' one character; "*.*" is "*" (the classic API maps it so).
// Not emulated: matches through 8.3 short names ("*.dat" also finding "abc.data" via ABC~1.DAT). Windows does that
// only on volumes with short names enabled, so the game cannot depend on it; Linux has none.
bool match(const char* p, const char* s) {
    for (; *p; p++, s++) {
        if (*p == '*') {
            while (p[1] == '*') p++;
            if (!p[1]) return true;
            for (; *s; s++)
                if (match(p + 1, s)) return true;
            return false;
        }
        if (!*s || (*p != '?' && upper(*p) != upper(*s))) return false;
    }
    return !*s;
}
#pragma pack(push, 4)
struct FindDataPacked {  // WIN32_FIND_DATAA: FILETIMEs are two 32-bit halves, so the struct is 4-byte aligned
    uint32_t attributes;
    uint32_t times[6];
    uint32_t size_high, size_low, reserved0, reserved1;
    char name[260];
    char alternate[14];
};
#pragma pack(pop)
static_assert(sizeof(FindDataPacked) == 320, "WIN32_FIND_DATAA is 320 bytes");
struct Find : Object {
    std::vector<os::DirEntry> entries;
    size_t next = 0;
    Find() : Object(T_FIND) {}
};
void fill(const os::DirEntry& d, void* out) {
    FindDataPacked f;
    memset(&f, 0, sizeof f);
    f.attributes = d.info.attributes;
    uint64_t t[3] = {d.info.created, d.info.accessed, d.info.written};
    for (int i = 0; i < 3; i++) f.times[2 * i] = uint32_t(t[i]), f.times[2 * i + 1] = uint32_t(t[i] >> 32);
    f.size_high = uint32_t(d.info.size >> 32), f.size_low = uint32_t(d.info.size);
    std::string a = os::utf8_to_ansi(d.name);
    memcpy(f.name, a.c_str(), std::min<size_t>(a.size(), 259));
    memcpy(out, &f, sizeof f);
}
PEL_MSABI Handle p_FindFirstFileA(const char* pattern, void* data) {
    std::string p = path_a(pattern);
    size_t cut = p.find_last_of("\\/");
    std::string dir = cut == std::string::npos ? "." : p.substr(0, cut + 1), name = cut == std::string::npos ? p : p.substr(cut + 1);
    if (name == "*.*") name = "*";
    if (name.empty()) {  // "dir\" names no file
        os::set_last_error(kErrFileNotFound);
        return kInvalidHandle;
    }
    std::vector<os::DirEntry> all;
    Err e;
    uint32_t saved = os::last_error();  // the host's listing leaves its own last error (Windows: no more files)
    if (!os::dir_list(dir.c_str(), &all, &e)) {
        failed(e == Err::not_found ? Err::path_not_found : e);
        return kInvalidHandle;
    }
    auto* f = new Find;
    for (auto& d : all)
        if (match(name.c_str(), d.name.c_str())) f->entries.push_back(std::move(d));
    // NTFS order: "." and ".." first, then by upper-cased name (the host may list in any order)
    auto key = [](const os::DirEntry& d) { return d.name == "." ? 0 : d.name == ".." ? 1 : 2; };
    std::sort(f->entries.begin(), f->entries.end(), [&](const os::DirEntry& a, const os::DirEntry& b) {
        if (key(a) != key(b)) return key(a) < key(b);
        size_t n = std::min(a.name.size(), b.name.size());
        for (size_t i = 0; i < n; i++) {
            unsigned char x = uint8_t(upper(a.name[i])), y = uint8_t(upper(b.name[i]));
            if (x != y) return x < y;
        }
        return a.name.size() < b.name.size();
    });
    if (f->entries.empty()) {
        os::set_last_error(kErrFileNotFound);
        return kInvalidHandle;
    }
    fill(f->entries[0], data);
    f->next = 1;
    os::set_last_error(saved);  // success leaves the caller's last error alone
    Handle h = make_handle(f);
    return h ? h : kInvalidHandle;
}
PEL_MSABI int p_FindNextFileA(Handle h, void* data) {
    auto* f = static_cast<Find*>(lookup(h, T_FIND));
    if (!f) return 0;
    if (f->next >= f->entries.size()) {
        constexpr uint32_t kErrNoMoreFiles = 18;
        os::set_last_error(kErrNoMoreFiles);
        return 0;
    }
    fill(f->entries[f->next++], data);
    return 1;
}
PEL_MSABI int p_FindClose(Handle h) { return close_handle(h, T_FIND); }

// --------------------------------------------------------------------------------- read-only file mappings ---

struct Mapping : Object {
    File* file;
    uint64_t size;
    Mapping(File* f, uint64_t s) : Object(T_MAPPING), file(f), size(s) {}
};
std::mutex g_views_lock;
std::map<void*, uint64_t> g_views;
PEL_MSABI Handle p_CreateFileMappingA(Handle h, void*, uint32_t protect, uint32_t max_high, uint32_t max_low,
                                      const char* name) {
    constexpr uint32_t kPageReadonly = 2;
    File* fl = file_of(h);
    if (!fl) return nullptr;
    if (protect != kPageReadonly || name) {  // the game maps its archives read-only and unnamed
        os::set_last_error(kErrNotSupported);
        return nullptr;
    }
    uint64_t size = (uint64_t(max_high) << 32) | max_low;
    if (!size) {
        os::FileInfo i;
        Err e;
        if (!os::file_info(fl->f, &i, &e)) return failed(e), nullptr;
        size = i.size;
    }
    if (!size) {
        os::set_last_error(kErrFileInvalid);
        return nullptr;
    }
    os::set_last_error(kOk);
    return make_handle(new Mapping(fl, size));
}
PEL_MSABI void* p_MapViewOfFile(Handle h, uint32_t access, uint32_t off_high, uint32_t off_low, size_t bytes) {
    auto* m = static_cast<Mapping*>(lookup(h, T_MAPPING));
    if (!m) return nullptr;
    constexpr uint32_t kFileMapRead = 4;
    if ((access & ~kFileMapRead) || off_high || off_low || bytes > m->size) {
        os::set_last_error(kErrInvalidParameter);
        return nullptr;
    }
    uint64_t size = bytes ? bytes : m->size;
    Err e;
    void* v = os::map_file(m->file->f, size, &e);
    if (!v) return failed(e), nullptr;
    std::lock_guard<std::mutex> l(g_views_lock);
    g_views[v] = size;
    return v;
}
PEL_MSABI int p_UnmapViewOfFile(void* v) {
    uint64_t size;
    {
        std::lock_guard<std::mutex> l(g_views_lock);
        auto it = g_views.find(v);
        if (it == g_views.end()) {
            constexpr uint32_t kErrInvalidAddress = 487;
            os::set_last_error(kErrInvalidAddress);
            return 0;
        }
        size = it->second;
        g_views.erase(it);
    }
    os::unmap_file(v, size);
    return 1;
}

#define E(name, fn) {"kernel32", name, reinterpret_cast<void*>(&fn)}
const Entry kEntries[] = {
    E("CreateFileA", p_CreateFileA), E("CreateFileW", p_CreateFileW), E("ReadFile", p_ReadFile),
    E("WriteFile", p_WriteFile), E("SetFilePointer", p_SetFilePointer), E("SetFilePointerEx", p_SetFilePointerEx),
    E("GetFileSize", p_GetFileSize), E("GetFileSizeEx", p_GetFileSizeEx), E("SetEndOfFile", p_SetEndOfFile),
    E("FlushFileBuffers", p_FlushFileBuffers), E("GetFileInformationByHandleEx", p_GetFileInformationByHandleEx),
    E("GetFileAttributesA", p_GetFileAttributesA), E("GetFileAttributesW", p_GetFileAttributesW),
    E("DeleteFileA", p_DeleteFileA), E("DeleteFileW", p_DeleteFileW), E("MoveFileA", p_MoveFileA),
    E("MoveFileW", p_MoveFileW), E("MoveFileExW", p_MoveFileExW), E("CopyFileA", p_CopyFileA),
    E("CreateDirectoryA", p_CreateDirectoryA), E("CreateDirectoryW", p_CreateDirectoryW),
    E("RemoveDirectoryA", p_RemoveDirectoryA), E("GetDiskFreeSpaceExA", p_GetDiskFreeSpaceExA),
    E("FindFirstFileA", p_FindFirstFileA), E("FindNextFileA", p_FindNextFileA), E("FindClose", p_FindClose),
    E("CreateFileMappingA", p_CreateFileMappingA), E("MapViewOfFile", p_MapViewOfFile),
    E("UnmapViewOfFile", p_UnmapViewOfFile),
};
#undef E

}  // namespace

const Entry* file_entries(size_t* n) {
    *n = sizeof kEntries / sizeof kEntries[0];
    return kEntries;
}

}  // namespace pel::pshim
