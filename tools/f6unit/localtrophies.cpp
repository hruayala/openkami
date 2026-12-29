// SPDX-License-Identifier: GPL-3.0-or-later
// The local trophies (src/main/system/LocalTrophies.cpp): trophies.txt, trophy 51 right after the 50th, a wrong index.
//
// F6UNIT_LINK: src/main/system/LocalTrophies.cpp src/main/openkami/Trophies.cpp src/main/openkami/Settings.cpp
#include "f6unit_rt.h"
#include <direct.h>

typedef unsigned char u8;
typedef unsigned long long u64;

extern "C" u64 *FUN_1801517d0(u64 *stats, u64 table, unsigned count, u64);
extern "C" u64 FUN_180152150(u64 self, int index);

static int g_failures = 0;
#define CHECK(x) do { if (!(x)) { std::printf("FAIL line %d: %s\n", __LINE__, #x); ++g_failures; } } while (0)

static const char kFolder[] = "build/f6unit/localtrophies", kFile[] = "build/f6unit/localtrophies/trophies.txt";
static const char *dataFolder() { return kFolder; }
extern "C" const void *imp_folder asm("__imp_?GetLocalUserDataRootDirectory@m2@@YAPEBDXZ") = reinterpret_cast<const void *>(&dataFolder);

static void *gameAlloc(u64 n, unsigned, u64) { return std::malloc(n); }
static void gameFree(void *p) { std::free(p); }

static int g_posts = 0, g_posted = 0;
extern "C" unsigned FUN_180152200(void *, int kind, int trophy, u64, u64, u64, u64)
{
    g_posts += kind == 2;
    g_posted = trophy;
    return 0;
}

enum { kCount = 0x34, kEntry = 0x198 };
alignas(16) static u8 g_table[kCount * kEntry];
static u64 g_stats[15];
static char g_names[kCount][16];

static void load()
{
    f6u::reset_globals();
    f6u::set_iat(0x180671388ull, reinterpret_cast<const void *>(&gameAlloc));
    f6u::set_iat(0x180671380ull, reinterpret_cast<const void *>(&gameFree));
    std::memset(g_table, 0, sizeof(g_table));
    for (int i = 0; i < kCount; ++i) {
        std::snprintf(g_names[i], sizeof(g_names[i]), i ? "TEST_%d" : "", i);
        *reinterpret_cast<const char **>(g_table + i * kEntry + 8) = g_names[i];
    }
    g_posts = g_posted = 0;
    f6u::ref<u64 *>(0x1807e6b30ull) = g_stats;
    FUN_1801517d0(g_stats, reinterpret_cast<u64>(g_table), kCount, 0);
}
static bool unlocked(int i) { return g_table[i * kEntry + 0x190] != 0; }
static int lines()
{
    int n = 0;
    if (FILE *f = std::fopen(kFile, "rb")) {
        for (int c; (c = std::fgetc(f)) != EOF;)
            n += c == '\n';
        std::fclose(f);
    }
    return n;
}

int main()
{
    _mkdir("build");
    _mkdir("build/f6unit");
    _mkdir(kFolder);
    std::remove(kFile);

    load();
    for (int i = 1; i <= 49; ++i)
        CHECK(FUN_180152150(0, i) == 1 && unlocked(i));
    CHECK(g_posts == 0 && lines() == 49);
    CHECK(FUN_180152150(0, 7) == 1 && lines() == 49);   // again: nothing new
    CHECK(FUN_180152150(0, 50) == 1);
    CHECK(g_posts == 1 && g_posted == 51);              // at once, not at the next start
    CHECK(FUN_180152150(0, 51) == 1 && unlocked(51));   // the queue's thread does this
    CHECK(g_posts == 1 && lines() == 51);

    load();                                             // the next start: all there, nothing queued again
    for (int i = 1; i <= 51; ++i)
        CHECK(unlocked(i));
    CHECK(g_posts == 0);

    // The game was closed between the 50th and trophy 51.
    std::remove(kFile);
    load();
    for (int i = 1; i <= 50; ++i)
        FUN_180152150(0, i);
    load();
    CHECK(g_posts == 1 && g_posted == 51);

    CHECK(FUN_180152150(0, -1) == 0 && FUN_180152150(0, kCount) == 0 && FUN_180152150(0, 0x7fffffff) == 0);
    CHECK(lines() == 50);

    std::remove(kFile);
    std::printf(g_failures ? "localtrophies: %d failure(s)\n" : "localtrophies: PASSED\n", g_failures);
    return g_failures != 0;
}
