// Trophies kept locally: the unlocked trophies' names, one per line ("<name>[\t<YYYY-MM-DD>]", the UTC unlock date;
// lines without a date are older files), in <data>/trophies.txt (<data> = m2::GetLocalUserDataRootDirectory()). The original reported them to an online store's statistics service through
// a stats object with three callbacks; here the stats object loads the file when it is made and every unlock
// adds a line to it (in one step: a crash never loses the list). The trophy table the game keeps (0x198 bytes per trophy: +8 the
// name, +0x190 unlocked) and the rule "all 50 unlocked: award trophy 51" are the original's.
// Unlocked trophies of the earlier interim layer (<AppData>/OpenKami/trophies.txt) are copied over once.
// Every unlock and the file's contents also go to OpenKami's trophy state (include/openkami/Trophies.h: the unlock
// toast and the list page).
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#endif

#include "auto/d2auto.h"
#include "m2/Platform.h"
#include "openkami/Cheats.h"
#include "openkami/Trophies.h"

namespace ext {
void FUN_180152200();      // the trophy queue's post
extern u8 DAT_180798060[];  // the trophy queue
extern u8 DAT_1807e6b30[];  // the stats object
extern u8 DAT_180671388[];  // wk::mem::_MemoryAlloc
extern u8 DAT_180671380[];  // wk::mem::_MemoryFree
extern u8 DAT_180671160[];  // the system heap
}

namespace {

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

constexpr int kEntrySize = 0x198, kNameAt = 8, kUnlockedAt = 0x190;
constexpr int kAllTrophies = 0x32, kFinalTrophy = 0x33;

const char* trophy_file() {
    static char path[MAX_PATH];
    if (path[0] != '\0')
        return path;
    const char* data = m2::GetLocalUserDataRootDirectory();
    CreateDirectoryA(data, NULL);
    snprintf(path, sizeof(path), "%s/trophies.txt", data);
    if (GetFileAttributesA(path) == INVALID_FILE_ATTRIBUTES) {  // first use: the interim layer's file, if any
        char old[MAX_PATH];
        snprintf(old, sizeof(old), "%s", data);
        if (char* slash = strrchr(old, '/')) {
            snprintf(slash, sizeof(old) - size_t(slash - old), "/OpenKami/trophies.txt");
            openkami::WriteTrophyFile(path, old, "", 0);  // copied: the interim file stays as it was
        }
    }
    return path;
}
// The file's contents (game heap, NUL-terminated; empty when missing).
char* read_trophies() {
    FILE* f = fopen(trophy_file(), "rb");
    long n = 0;
    if (f != NULL) {
        fseek(f, 0, SEEK_END);
        n = ftell(f);
        fseek(f, 0, SEEK_SET);
    }
    char* d = (char*)mem_alloc(size_t(n > 0 ? n : 0) + 1);
    if (f != NULL) {
        if (d != NULL && n > 0 && fread(d, 1, size_t(n), f) != size_t(n))
            d[0] = '\0';
        fclose(f);
    }
    return d;
}
// Adds the trophy with today's date unless the file lists it; returns the date it is listed with (0: unknown).
int record(const char* name) {
    char* all = read_trophies();
    int date = 0;
    bool known = all != NULL && openkami::FindTrophyInFile(all, name, &date);
    mem_free(all);
    if (known)
        return date;
    date = openkami::TrophyToday();
    char line[256];
    size_t n = openkami::FormatTrophyLine(line, sizeof(line), name, date);
    if (n > 0) {
        const char* path = trophy_file();
        const char* old = GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES ? path : NULL;
        if (!openkami::WriteTrophyFile(path, old, line, n)) {  // in use by another program: a rename fails, this may not
            if (FILE* f = fopen(path, "ab")) {
                fwrite(line, 1, n, f);
                fclose(f);
            }
        }
    }
    fprintf(stderr, "trophy unlocked: %s\n", name);  // visible in the console the game runs from
    return date;
}
u8* stats() { return *(u8**)ext::DAT_1807e6b30; }
// With the 50 others unlocked, queues trophy 51. The original counts whenever it receives the statistics, and it asks for
// them again after every unlock (0x180151bc0), so trophy 51 follows the 50th at once.
void queue_final_trophy(const u8* table, int count) {
    int done = 0;
    for (int i = 0; i < count; i++)
        done += table[i * kEntrySize + kUnlockedAt] != 0;
    if (count > kFinalTrophy && table[kFinalTrophy * kEntrySize + kUnlockedAt] == 0 && done == kAllTrophies)
        ((void (*)(void*, int, int, u64, u64, u64, u64))ext::FUN_180152200)(ext::DAT_180798060, 2, kFinalTrophy, 0, 0, 0, 0);
}

}  // namespace

// The stats object's "statistics received": marks it ready, fills the table's unlocked flags from the file and,
// with all 50 unlocked, queues trophy 51 (object: +8 the table, +0x10 its count, +0x14 ready).
// FUNCTION: MAIN 0x180151ac0
extern "C" void FUN_180151ac0(u64* self, u64*) {
    *((u8*)self + 0x14) = 1;
    u8* table = (u8*)self[1];
    int count = *(int*)(self + 2);
    char* all = read_trophies();
    for (int i = 0; i < count; i++) {
        u8* e = table + i * kEntrySize;
        int date = 0;
        e[kUnlockedAt] = all != NULL && openkami::FindTrophyInFile(all, *(const char**)(e + kNameAt), &date);
        if (e[kUnlockedAt] != 0)
            openkami::SetTrophyUnlocked(i, date, false);
    }
    mem_free(all);
    queue_final_trophy(table, count);
}

// Requests the statistics: answered at once from the file.
// FUNCTION: MAIN 0x180151be0
extern "C" u8 FUN_180151be0(u64* self) {
    FUN_180151ac0(self, NULL);
    return 1;
}

// The stats object (self[0] an id, self[1] the trophy table, self[2] its count, self[3..14] three callback slots
// that stay empty).
// FUNCTION: MAIN 0x1801517d0
extern "C" u64* FUN_1801517d0(u64* self, u64 table, u32 count, u64) {
    memset(self, 0, 15 * sizeof(u64));
    self[1] = table;
    *(u32*)(self + 2) = count;
    FUN_180151be0(self);
    return self;
}

// Unlocks trophy index of the table (when not unlocked yet and the statistics are ready). 1 when it is unlocked.
// An index outside the table: 0 (the original did not check).
// OpenKami: not while a switch of the Cheats page is on (Cheats.h); the game does not ask again for most of them.
// FUNCTION: MAIN 0x180152150
extern "C" u64 FUN_180152150(u64 self, int index) {
    u8* s = stats();
    u8* table = s != NULL ? (u8*)((u64*)s)[1] : NULL;
    if (table == NULL || index < 0 || index >= *(int*)(s + 0x10))
        return 0;
    u8* e = table + index * kEntrySize;
    if (e[kUnlockedAt] != 0)
        return 1;
    if (s[0x14] == 0 || openkami::TrophiesPaused())
        return 0;
    int date = record(*(const char**)(e + kNameAt));
    e[kUnlockedAt] = 1;
    openkami::SetTrophyUnlocked(index, date, true);  // the toast (shown when the HUD is next in play)
    queue_final_trophy(table, *(int*)(s + 0x10));
    (void)self;
    return 1;
}

// Unlocks a trophy by name (when the statistics are ready; not while a cheat is on, as above).
// FUNCTION: MAIN 0x180151cb0
extern "C" u64 FUN_180151cb0(s64 self, const char* name) {
    if (*(char*)(self + 0x14) == 0 || openkami::TrophiesPaused())
        return 0;
    record(name);
    return 1;
}

// Clears every unlocked trophy.
// FUNCTION: MAIN 0x180151d90
extern "C" void FUN_180151d90() {
    if (FILE* f = fopen(trophy_file(), "wb"))
        fclose(f);
    openkami::ResetTrophyState();
}

// The stats object's three callback slots: nothing was registered, nothing to undo.
// FUNCTION: MAIN 0x180151960
extern "C" void FUN_180151960(void*) {}
// FUNCTION: MAIN 0x180151980
extern "C" void FUN_180151980(void*) {}
// FUNCTION: MAIN 0x1801519a0
extern "C" void FUN_1801519a0(void*) {}
