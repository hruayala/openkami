// SPDX-License-Identifier: GPL-3.0-or-later
// The files behind the saved games (src/main/system/SaveStorage.cpp): writing at an offset, and what must be refused.
//
// F6UNIT_LINK: src/main/system/SaveStorage.cpp src/main/openkami/Settings.cpp
#include "f6unit_rt.h"
#include <direct.h>
#include <string>

typedef unsigned char u8;
typedef unsigned long long u64;

// The code under test only asks a string for its text.
struct Text {
    const char *text;
};
extern "C" int FUN_18014fa70(Text *dir, Text *name, long long offset, const void *data, u64 size, char truncate);
extern "C" unsigned FUN_18014f580(Text *dir, Text *name, unsigned offset, void *out, unsigned *size);
extern "C" void FUN_18014ed10(Text *dir, Text *name);

static int g_failures = 0;
#define CHECK(x) do { if (!(x)) { std::printf("FAIL line %d: %s\n", __LINE__, #x); ++g_failures; } } while (0)

static const char kFolder[] = "build/f6unit/savestorage";
static const char *dataFolder() { return kFolder; }
static const char *textOf(const Text *t) { return t->text; }
extern "C" const void *imp_folder asm("__imp_?GetLocalUserDataRootDirectory@m2@@YAPEBDXZ") = reinterpret_cast<const void *>(&dataFolder);
extern "C" const void *imp_text asm("__imp_??BString@hx@@QEBAPEBDXZ") = reinterpret_cast<const void *>(&textOf);
extern "C" u64 FUN_18014e5a0(Text *) { return 0; }   // a data file

static void *gameAlloc(u64 n, unsigned, u64) { return std::malloc(n); }
static void gameFree(void *p) { std::free(p); }

static std::string content(Text &dir, Text &name)
{
    char buf[64];
    unsigned n = sizeof(buf);
    return FUN_18014f580(&dir, &name, 0, buf, &n) == 0 ? std::string(buf, n) : std::string("?");
}

int main()
{
    const int kFailure = int(0x8002b407);
    _mkdir("build");
    _mkdir("build/f6unit");
    f6u::reset_globals();
    f6u::set_iat(0x180671388ull, reinterpret_cast<const void *>(&gameAlloc));
    f6u::set_iat(0x180671380ull, reinterpret_cast<const void *>(&gameFree));
    Text dir = {"./TEST"}, name = {"DATA"};
    FUN_18014ed10(&dir, &name);

    CHECK(FUN_18014fa70(&dir, &name, 0, "abcdef", 6, 0) == 0 && content(dir, name) == "abcdef");
    CHECK(FUN_18014fa70(&dir, &name, 2, "XY", 2, 0) == 0 && content(dir, name) == "abXYef");
    CHECK(FUN_18014fa70(&dir, &name, 1, "Z", 1, 1) == 0 && content(dir, name) == "aZ");
    CHECK(FUN_18014fa70(&dir, &name, 3, "!", 1, 0) == 0 && content(dir, name) == std::string("aZ\0!", 4));

    const std::string before = content(dir, name);
    CHECK(FUN_18014fa70(&dir, &name, -1, "bad", 3, 0) == kFailure);
    CHECK(FUN_18014fa70(&dir, &name, -0x7fffffffffffffffll - 1, "bad", 3, 1) == kFailure);
    CHECK(FUN_18014fa70(&dir, &name, 0x7fffffffffffffffll, "bad", 3, 0) == kFailure);
    CHECK(content(dir, name) == before);

    // A path of 259 characters is the longest; a longer one must not be cut off and written, read or deleted.
    const size_t room = 259 - std::strlen(kFolder) - std::strlen("/saves/TEST/");
    const std::string cut(room, 'n'), tooLong(room + 1, 'n'), noRoomForNew(room - 3, 'n');
    Text cutName = {cut.c_str()}, longName = {tooLong.c_str()}, newName = {noRoomForNew.c_str()};
    const std::string cutPath = std::string(kFolder) + "/saves/TEST/" + cut;
    FILE *f = std::fopen(cutPath.c_str(), "wb");
    if (f) {   // Windows itself may refuse such a long path; then only the results below count
        std::fputs("other", f);
        std::fclose(f);
        CHECK(content(dir, cutName) == "other");
    }
    CHECK(FUN_18014fa70(&dir, &longName, 0, "bad", 3, 1) == kFailure);
    CHECK(FUN_18014fa70(&dir, &newName, 0, "bad", 3, 1) == kFailure);
    CHECK(content(dir, longName) == "?");
    FUN_18014ed10(&dir, &longName);
    if (f) {
        CHECK(content(dir, cutName) == "other");
        FUN_18014ed10(&dir, &cutName);
        CHECK(content(dir, cutName) == "?");
    }
    FUN_18014ed10(&dir, &name);
    CHECK(content(dir, name) == "?");
    std::printf(g_failures ? "savestorage: %d failure(s)\n" : "savestorage: PASSED\n", g_failures);
    return g_failures != 0;
}
