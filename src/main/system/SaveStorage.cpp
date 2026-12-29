// The save data's file storage: plain files under the user's data folder.
//
// main.dll keeps its saves through a PS3-style save-data layer (PARAM.SFO, results 0x8002b4xx: 0x180150730 load,
// 0x180150af0 save, 0x180151070 list, 0x18014f7a0 scan). Underneath it sit a few file primitives on a storage of
// named files "<dir>/<file>"; the original kept them in an online store's cloud storage. Here they are files in
// <data>/saves/<dir>/<file>, <data> = m2::GetLocalUserDataRootDirectory() (the folder of the game's settings).
// Results follow the original primitives. Saves of older folders are copied in
// once by the kernel.
#include <new>
#include <stdio.h>
#include <string.h>
#if defined(__linux__)
#include <stdlib.h>
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "auto/d2auto.h"
#include "hx/String.h"
#include "m2/Platform.h"
#include "openkami/Settings.h"

namespace ext {
void FUN_18014e5a0();  // the kind of a stored file name (0/1 data, 2..5 the save's icon/picture/sound files)
void FUN_180150170();  // the entry list's reserve
void FUN_18014f150();  // the entry list's post-processing of a save directory listing
void FUN_180150730();  // save data: load
void FUN_180150af0();  // save data: save
void FUN_180151070();  // save data: list
void FUN_1801516b0();  // (empty)
void FUN_1801422f0();
void FUN_180142480();
void FUN_180141d00();
void FUN_180142860();
void FUN_180142840();
extern u8 DAT_180792a20[];  // the save-data work buffer
extern u8 DAT_1807929f8[];  // its parameter block (+0x20: its size)
extern u8 DAT_180792a18[];
extern u8 DAT_180792a28[];  // the list parameters (+8: the save directory name)
extern u8 DAT_180671388[];  // wk::mem::_MemoryAlloc
extern u8 DAT_180671380[];  // wk::mem::_MemoryFree
extern u8 DAT_180671160[];  // the system heap
void FUN_18014e770();  // the save list's sort orders (by kind/time, ascending/descending)
void FUN_18014e750();
void FUN_18014e830();
void FUN_18014e7d0();
}

namespace {

constexpr u32 kNotFound = 0x8002b40b, kIoFailure = 0x8002b407;

// One stored file of a listing (0x50 bytes, the layout the save-data layer reads).
struct Entry {
    s64 size;
    s64 reserved[2];
    s64 time;  // seconds since 1970
    hx::String name;
    u32 kind;
};
static_assert(sizeof(hx::String) == 0x28 && sizeof(Entry) == 0x50, "listing entry layout");
struct EntryList {
    Entry* begin;
    Entry* end;
    Entry* capacity;
};

// Memory from the game's heap (main.dll imports no C heap): zeroed blocks, released with mem_free.
void* mem_alloc(size_t n) {
    void* p = (void*)((u64(*)(u64, u32, u64))(*(void**)ext::DAT_180671388))(n ? n : 1, 0x10, *(u64*)ext::DAT_180671160);
    if (p != NULL)
        memset(p, 0, n ? n : 1);
    return p;
}
void mem_free(void* p) {
    if (p != NULL)
        ((void (*)(u64))(*(void**)ext::DAT_180671380))((u64)p);
}

const char kSaves[] = "/saves";
const char* cstr(const hx::String* s) { return (const char*)*s; }

bool read_whole(const char* path, u8** data, s64* size);
// <data>/saves, created on first use. Older saves (the original's folder, the interim layer's saves/<id>) are copied
// in once by the kernel at its first root lookup (m2::userdata::Migrate, src/kernel/m2/UserData.cpp).
const char* saves_root() {
    static char root[MAX_PATH];
    if (root[0] != '\0')
        return root;
    const char* data = m2::GetLocalUserDataRootDirectory();
    snprintf(root, sizeof(root), "%s%s", data, kSaves);
    CreateDirectoryA(data, NULL);
    CreateDirectoryA(root, NULL);
    return root;
}
// The game's directory names start with "./" (m2::GetSaveDataRootDirectory() is "."): stored names do not.
const char* stored_dir(const char* dir) { return dir[0] == '.' && dir[1] == '/' ? dir + 2 : dir; }
// False when the path does not fit: a cut-off path would name another file.
bool file_path(char* out, size_t n, const char* dir, const char* name) {
    int len = snprintf(out, n, "%s/%s/%s", saves_root(), stored_dir(dir), name);
    return len >= 0 && size_t(len) < n;
}
bool read_whole(const char* path, u8** data, s64* size) {
    *data = NULL, *size = 0;
    FILE* f = fopen(path, "rb");
    if (f == NULL)
        return false;
    fseek(f, 0, SEEK_END);
    long n = ftell(f);
    fseek(f, 0, SEEK_SET);
    bool ok = n >= 0;
    if (ok && n > 0) {
        *data = (u8*)mem_alloc(size_t(n));
        ok = *data != NULL && fread(*data, 1, size_t(n), f) == size_t(n);
    }
    fclose(f);
    if (ok)
        *size = n;
    return ok;
}
s64 unix_time(const FILETIME& t) {
    u64 v = (u64(t.dwHighDateTime) << 32) | t.dwLowDateTime;
    return v < 116444736000000000ull ? 0 : s64((v - 116444736000000000ull) / 10000000ull);
}

}  // namespace

// The stored files directly in dir (kind 0/1 only; PARAM.SFO skipped when asked), as listing entries. Always 0.
// FUNCTION: MAIN 0x18014edc0
extern "C" u64 FUN_18014edc0(hx::String* dir, EntryList* out, char skip_param_sfo) {
    for (Entry* e = out->begin; e != out->end; e++)
        e->name.~String();
    out->end = out->begin;
    char pattern[MAX_PATH];
    bool fits = file_path(pattern, sizeof(pattern), cstr(dir), "*");
    WIN32_FIND_DATAA fd;
    HANDLE h = fits ? FindFirstFileA(pattern, &fd) : INVALID_HANDLE_VALUE;
    for (BOOL more = h != INVALID_HANDLE_VALUE; more; more = FindNextFileA(h, &fd)) {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
            continue;
        if (skip_param_sfo && strcmp(fd.cFileName, "PARAM.SFO") == 0)
            continue;
        hx::String name(fd.cFileName);
        u32 kind = (u32)((u64(*)(hx::String*))ext::FUN_18014e5a0)(&name);
        if (kind >= 2)
            continue;
        if (out->end == out->capacity)
            ((void (*)(EntryList*, u64))ext::FUN_180150170)(out, 1);
        Entry* e = out->end;
        e->size = s64(fd.nFileSizeLow) | (s64(fd.nFileSizeHigh) << 32);
        e->reserved[0] = e->reserved[1] = 0;
        e->time = unix_time(fd.ftLastWriteTime);
        new (&e->name) hx::String(name);
        e->kind = kind;
        out->end++;
    }
    if (h != INVALID_HANDLE_VALUE)
        FindClose(h);
    if (skip_param_sfo)
        ((void (*)(EntryList*))ext::FUN_18014f150)(out);
    return 0;
}

// Reads *size bytes at offset of "<dir>/<name>" (fewer at the end of the file; *size = what was read).
// Missing or empty: 0x8002b40b; nothing to read at offset: 0x8002b407 with *size = 0.
// FUNCTION: MAIN 0x18014f580
extern "C" u32 FUN_18014f580(hx::String* dir, hx::String* name, u32 offset, void* buf, u32* size) {
    char path[MAX_PATH];
    u8* data = NULL;
    s64 n;
    if (!file_path(path, sizeof(path), cstr(dir), cstr(name)) || !read_whole(path, &data, &n) || n == 0) {
        mem_free(data);
        return kNotFound;
    }
    u32 result = 0;
    if (s64(offset) >= n) {
        *size = 0;
        result = kIoFailure;
    } else {
        u64 left = u64(n - s64(offset));
        if (*size > left)
            *size = u32(left);
        memcpy(buf, data + offset, *size);
    }
    mem_free(data);
    return result;
}

// Writes len bytes at offset of "<dir>/<name>": the rest of an existing file is kept (its icon, picture and sound
// files are replaced whole), the file grows as needed, truncate cuts it at offset + len. 0, or 0x8002b407 (also for a
// negative offset or a path that is too long; the original checked neither).
// FUNCTION: MAIN 0x18014fa70
extern "C" s32 FUN_18014fa70(hx::String* dir, hx::String* name, s64 offset, const void* data, u64 len, char truncate) {
    char path[MAX_PATH], folder[MAX_PATH], temp[MAX_PATH];
    if (offset < 0 || len > u64(0x7fffffffffffffffll - offset) || !file_path(path, sizeof(path), cstr(dir), cstr(name)) ||
        !file_path(folder, sizeof(folder), cstr(dir), "") || strlen(path) + sizeof(".new") > sizeof(temp))
        return s32(kIoFailure);
    folder[strlen(folder) - 1] = '\0';
    CreateDirectoryA(folder, NULL);
    u8* old = NULL;
    s64 old_size = 0;
    u32 kind = (u32)((u64(*)(hx::String*))ext::FUN_18014e5a0)(name);
    if (kind - 2 > 3) {  // data files: keep what the write does not cover
        u8* d;
        s64 n;
        if (read_whole(path, &d, &n) && n > 0 && (offset != 0 || (len < u64(n) && !truncate)))
            old = d, old_size = n;
        else
            mem_free(d);
    }
    u64 end = u64(offset) + len;
    u64 size = truncate ? end : (u64(old_size) > end ? u64(old_size) : end);
    u8* out = (u8*)mem_alloc(size_t(size));
    if (out == NULL) {
        mem_free(old);
        return s32(kIoFailure);
    }
    if (old != NULL)
        memcpy(out, old, size_t(u64(old_size) < size ? u64(old_size) : size));
    memcpy(out + offset, data, len);
    mem_free(old);
    snprintf(temp, sizeof(temp), "%s.new", path);
    FILE* f = fopen(temp, "wb");
    bool ok = f != NULL && fwrite(out, 1, size_t(size), f) == size_t(size);
    if (f != NULL)
        ok = fclose(f) == 0 && ok;
    mem_free(out);
    if (ok) {  // replace the file only once the new contents are complete, and never delete it first
#if defined(__linux__)
        ok = MoveFileA(temp, path) != 0;  // rename(): takes the old file's place in one step
#else
        ok = openkami::AtomicRename(temp, path);
#endif
    }
    return ok ? 0 : s32(kIoFailure);
}

// Deletes "<dir>/<name>".
// FUNCTION: MAIN 0x18014ed10
extern "C" void FUN_18014ed10(hx::String* dir, hx::String* name) {
    char path[MAX_PATH];
    if (file_path(path, sizeof(path), cstr(dir), cstr(name)))
        DeleteFileA(path);
}

// The free storage in KB the save-data layer reports (the original: the cloud quota left). Plenty.
// FUNCTION: MAIN 0x18014f100
extern "C" u64 FUN_18014f100() { return 1024 * 1024; }

// Deletes every stored file of the save directory dir (hx::deleteAllSaveData).
// FUNCTION: MAIN 0x180150560
extern "C" void FUN_180150560(const char* dir) {
    char pattern[MAX_PATH];
    hx::String path(m2::GetSaveDataRootDirectory());
    path += "/";
    path += dir;
    bool fits = file_path(pattern, sizeof(pattern), cstr(&path), "*");
    WIN32_FIND_DATAA fd;
    HANDLE h = fits ? FindFirstFileA(pattern, &fd) : INVALID_HANDLE_VALUE;
    for (BOOL more = h != INVALID_HANDLE_VALUE; more; more = FindNextFileA(h, &fd)) {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
            continue;
        hx::String name(fd.cFileName);
        if ((u32)((u64(*)(hx::String*))ext::FUN_18014e5a0)(&name) >= 2)
            continue;  // as the original's listing: data files only
        char file[MAX_PATH];
        if (file_path(file, sizeof(file), cstr(&path), fd.cFileName))
            DeleteFileA(file);
    }
    if (h != INVALID_HANDLE_VALUE)
        FindClose(h);
}

// ------------------------------------------------------------------------------- the save-data entry points ---
// The game's save directory (the original named it after the online store).
const char kSaveDir[] = "OKAMI";

// hx::deleteAllSaveData.
// FUNCTION: MAIN 0x180142e70
extern "C" void FUN_180142e70() { FUN_180150560(kSaveDir); }

namespace {
// The work buffer the save-data calls share: allocated on first use, freed after the call.
void work_buffer(u32 size, bool with_flags) {
    if (*(u64*)ext::DAT_180792a20 != 0)
        return;
    *(u32*)ext::DAT_1807929f8 = 1;
    if (with_flags)
        *(u32*)(ext::DAT_1807929f8 + 4) = 5;
    *(u32*)ext::DAT_180792a18 = size;
    *(u64*)ext::DAT_180792a20 = ((u64(*)(u64, u32, u64))(*(void**)ext::DAT_180671388))(size, 0x10, *(u64*)ext::DAT_180671160);
}
void free_work_buffer() {
    if (*(u64*)ext::DAT_180792a20 != 0) {
        ((void (*)(u64))(*(void**)ext::DAT_180671380))(*(u64*)ext::DAT_180792a20);
        *(u64*)ext::DAT_180792a20 = 0;
    }
}
void finish(s64 job, int result) {
    if (result > 1 || result < 0)
        *(int*)(job + 0x94) = result;
    *(u32*)(job + 4) = 3;
}
}  // namespace

// The save list (job +0x90: slot, +0xb1: a flag that only called an empty function).
// FUNCTION: MAIN 0x180143820
extern "C" void FUN_180143820(u64, s64 job) {
    *(u32*)(job + 4) = 2;
    if (*(u64*)ext::DAT_180792a20 == 0) {
        *(u64*)ext::DAT_1807929f8 = 1;
        work_buffer(0x48, false);
    }
    *(const char**)(ext::DAT_180792a28 + 8) = kSaveDir;
    int r = (int)((u64(*)(void*, void*, u64, u64, u64, s64))ext::FUN_180151070)(
        ext::DAT_180792a28, ext::DAT_1807929f8, (u64)ext::FUN_180142860, (u64)ext::FUN_180142840, 0xffffffffull, job);
    free_work_buffer();
    finish(job, r);
}

// Load (job +0x90: the slot).
// FUNCTION: MAIN 0x180143900
extern "C" void FUN_180143900(u64, s64 job) {
    work_buffer(0x118, true);
    *(u32*)(job + 4) = 2;
    int r = (int)((u64(*)(u64, const char*, u64, void*, u64, u64, u64, s64))ext::FUN_180150730)(
        0, kSaveDir, *(u32*)(job + 0x90), ext::DAT_1807929f8, (u64)ext::FUN_1801422f0, (u64)ext::FUN_180141d00,
        0xffffffffull, job);
    free_work_buffer();
    finish(job, r);
}

// Save (job +0x90: the slot).
// FUNCTION: MAIN 0x1801439f0
extern "C" void FUN_1801439f0(u64, s64 job) {
    *(u32*)(job + 4) = 2;
    work_buffer(0x118, true);
    int r = (int)((u64(*)(u64, const char*, u64, void*, u64, u64, u64, s64))ext::FUN_180150af0)(
        0, kSaveDir, *(u32*)(job + 0x90), ext::DAT_1807929f8, (u64)ext::FUN_180142480, (u64)ext::FUN_180141d00,
        0xffffffffull, job);
    free_work_buffer();
    finish(job, r);
}

// ------------------------------------------------------------------------------------- scan and save list ---
// Scans the save directory dir: its data files into list, PARAM.SFO into info + 0x40 (0x610 bytes), up to
// files->[1] file descriptions of 0x38 bytes into files->[10] (capacity files->[8] bytes), the totals and the free
// space into info, then status(result, info, user). 0x8002b406: a PARAM.SFO of the wrong size.
// FUNCTION: MAIN 0x18014f7a0
extern "C" u64 FUN_18014f7a0(hx::String* dir, EntryList* list, u8* files, void (*status)(int*, u32*, u64), int* result,
                             u32* info, u64 user) {
    u32 code = (u32)FUN_18014edc0(dir, list, 1);
    if (code == 0) {
        s64 count = list->end - list->begin;
        if (count == 0) {
            info[0x197] = 0;
            info[1] = 1;
        } else {
            info[0x197] = (u32)count;
            info[1] = 0;
            u64 size = 0x610;
            hx::String param("PARAM.SFO");
            code = FUN_18014f580(dir, &param, 0, info + 0x10, (u32*)&size);
            if (code == 0) {
                if (size != 0x610)
                    return 0x8002b406;
            } else if (code != kNotFound) {
                return code;
            }
            u64 used = 0, total = 0;
            for (Entry* e = list->begin; e != list->end; e++) {
                total += u64(e->size);
                if (info[0x198] < *(u32*)(files + 4) && used + 0x38 <= *(u32*)(files + 0x20)) {
                    u32* out = (u32*)(*(u8**)(files + 0x28) + used);
                    const char* name = cstr(&e->name);
                    strncpy_s((char*)(out + 10), 0xd, name, strlen(name) + 1);
                    out[0] = e->kind;
                    *(s64*)(out + 4) = e->reserved[1];
                    *(s64*)(out + 8) = e->reserved[0];
                    *(s64*)(out + 6) = e->time;
                    *(s64*)(out + 2) = e->size;
                    info[0x198]++;
                    used += 0x38;
                }
            }
            *(u64*)(info + 0x19a) = *(u64*)(files + 0x28);
            info[0x195] = (u32)(total >> 10);
            info[0x196] = 0;
            info[1] = info[0x197] == 0;
        }
    } else {
        info[0x197] = 0;
        info[1] = 0;
        if (code == 0x8002b40d)
            info[0x194] = 0x200;
    }
    info[0] = (u32)FUN_18014f100();
    status(result, info, user);
    if (*result < 0 && (code == 0 || code == 0x8002b40d))
        code = 0x8002b401;
    return code;
}

// The save list: the data files of the directory params->[1] (a name), sorted by params->[0]/[1], their names (0x48
// bytes each, up to buf[0], capacity buf[8] bytes) into buf[10]; select(&status, &list, &remove) may name a file to
// delete; then done(&status, info) with the free space. The status maps to the result: 1/2 success, -1..-4 the
// save-data errors, else 0x8002b401 (as the original's jump table).
// FUNCTION: MAIN 0x180151070
extern "C" u64 FUN_180151070(int* params, u32* buf, void (*select)(u64*, void*, u64*), void (*done)(u64*, void*), u64,
                             u64 user) {
    u64 status[4] = {0, 0, 0, user};  // the callbacks' result block: status, -, -, the caller's job
    u8 listing[0x50];
    memset(listing, 0, sizeof(listing));
    u64 remove[3] = {0, 0, 0};  // +0: a file name to delete, or none
    hx::String dir(m2::GetSaveDataRootDirectory());
    dir += "/";
    dir += *(const char**)(params + 2);
    EntryList list = {NULL, NULL, NULL};
    FUN_18014edc0(&dir, &list, 1);
    u64 count = u64(list.end - list.begin);
    if (count != 0) {
        struct Ref {
            Entry* entry;
            int index;
        };
        Ref* refs = (Ref*)mem_alloc(count * sizeof(Ref));
        for (u64 i = 0; i < count; i++)
            refs[i].entry = &list.begin[i], refs[i].index = int(i);
        if (params[0] == 0 || params[0] == 1) {
            void* order = params[0] == 0 ? (void*)ext::FUN_18014e770 : (void*)ext::FUN_18014e830;
            void* reverse = params[0] == 0 ? (void*)ext::FUN_18014e750 : (void*)ext::FUN_18014e7d0;
            if (params[1] == 1)
                order = reverse;
            // The original passes 16 as the element count and the entry count as the element size (kept as is).
            qsort(refs, 0x10, size_t(count), (int (*)(const void*, const void*))order);
        }
        *(int*)listing = int(count);
        *(u64*)(listing + 8) = *(u64*)(buf + 10);
        u32 filled = 0;
        u64 used = 0;
        for (u64 i = 0; i < count; i++) {
            const char* name = cstr(&refs[i].entry->name);
            if (strcmp(name, "PARAM.SFO") != 0 && filled < buf[0] && used + 0x48 <= buf[8]) {
                char* out = (char*)(*(u64*)(buf + 10) + used);
                memset(out, 0, 0x48);
                strncpy_s(out, 0x20, name, strlen(name) + 1);
                filled++;
                used += 0x48;
            }
        }
        *(u32*)(listing + 4) = filled;
        select(status, listing, remove);
        if ((int)status[0] == 0) {
            u32 info[27];
            memset(info, 0, sizeof(info));
            if (remove[0] != 0) {
                hx::String name((const char*)remove[0]);
                FUN_18014ed10(&dir, &name);
            }
            info[10] = (u32)FUN_18014f100();
            done(status, info);
        }
        mem_free(refs);
    }
    for (Entry* e = list.begin; e != list.end; e++)
        e->name.~String();
    if (list.begin != NULL) {  // the list's allocator: blocks of 4 KB or more keep the real pointer before them
        u64 block = (u64)list.begin;
        if (u64(list.capacity - list.begin) * sizeof(Entry) >= 0x1000)
            block = ((u64*)list.begin)[-1];
        ((void (*)(u64))(*(void**)ext::DAT_180671380))(block);
    }
    switch ((int)status[0]) {
        case 1:
        case 2: return 0;
        case -1: return 0x8002b405;
        case -2: return 0x8002b407;
        case -3: return 0x8002b406;
        case -4: return kNotFound;
        default: return 0x8002b401;
    }
}

// ---------------------------------------------------------------------------------- no longer reachable ---
// The original's request objects for asynchronous cloud reads/writes, their call-result destructors and the
// online-store context fill. The primitives above replaced every caller; reaching one is a bug.
namespace {
[[noreturn]] void unreachable(const char* what) {
    fprintf(stderr, "main.dll: %s reached (the cloud storage layer was removed)\n", what);
    __fastfail(7);  // FAST_FAIL_FATAL_APP_EXIT (no import needed; the Linux host names it)
}
}  // namespace
// FUNCTION: MAIN 0x18014df50
extern "C" void* FUN_18014df50(void*) { unreachable("async read"); }
// FUNCTION: MAIN 0x18014e100
extern "C" void* FUN_18014e100(void*) { unreachable("async write"); }
// FUNCTION: MAIN 0x18014e280
extern "C" void FUN_18014e280(void*) { unreachable("read call result"); }
// FUNCTION: MAIN 0x18014e2b0
extern "C" void FUN_18014e2b0(void*) { unreachable("write call result"); }
// FUNCTION: MAIN 0x18014e8b0
extern "C" u8 FUN_18014e8b0(void*) { unreachable("context fill"); }
// FUNCTION: MAIN 0x18014fda0
extern "C" void FUN_18014fda0(void*) { unreachable("context init"); }
