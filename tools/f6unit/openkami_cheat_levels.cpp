// SPDX-License-Identifier: GPL-3.0-or-later
// Unit test for the upgrades in the Cheats page's All Brush Techniques (include/openkami/Cheats.h) with the game's real
// functions: Power Slash and Cherry Bomb act as level 3 while the switch is on; the stored levels and the save keep the
// real ones; off, or in a scene that holds the techniques, the real levels are back.
// F6UNIT_LINK: src/main/openkami/Cheats.cpp src/main/openkami/Settings.cpp src/main/readable/misc_180430000_180440000.cpp src/main/auto/18012bb20_180230000.cpp src/main/auto/1803368d0_1804fbb50.cpp src/main/lifted/180160000_180170000.cpp src/main/lifted/180200000_180210000.cpp
#include "f6unit_rt.h"
#include "openkami/Cheats.h"

#include <direct.h>

using namespace openkami;

extern "C" {
void FUN_1801706d0(uint64_t);
void FUN_180170690(int64_t);
void FUN_180436ea0(int64_t*);
void FUN_18016ad60(uint64_t, int);
void FUN_180206a10(uint64_t);
}

static int g_failures = 0;
#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [%s:%d]: %s\n", __FILE__, __LINE__, msg); \
        ++g_failures; \
    } \
} while (0)

static const char* const kIni = "build/f6unit/openkami/test_cheat_levels.ini";
constexpr uint64_t kBrush = 0x1808909c0ull;
alignas(16) static uint8_t g_save[0x4000];
alignas(16) static uint8_t g_file[0x4000];
alignas(16) static uint8_t g_objects[0x4000];

static void Fresh()
{
    f6u::reset_globals();
    f6u::set_clock(1.0f, 0);
    memset(g_save, 0, sizeof(g_save));
    memset(g_file, 0, sizeof(g_file));
    f6u::ref<void*>(0x180b205c0ull) = g_save;
    remove(kIni);
    ResetSettingsForTest(kIni, nullptr, nullptr);
    OnSaveLoaded();
}

static void Switch(bool SettingsData::*which, bool on)
{
    SettingsData d;
    GetSettings(&d);
    d.*which = on;
    CHECK(CommitSettings(d), "committed");
}

static uint8_t& Level(int bit) { return f6u::ref<uint8_t>(kBrush + 0x80 + bit); }
static int32_t& Bombs() { return f6u::ref<int32_t>(kBrush + 0x21c8); }

// The level a drawing passes on to what it hits (0x18016ad60).
static int LevelTold(int bit)
{
    FUN_18016ad60((uint64_t)f6u::ptr(kBrush), bit);
    return f6u::ref<int32_t>(kBrush + 0x630 + bit * 4);
}

// 0x180206a10 with an object that only a level 2 (bit 31) or level 3 (bit 30) slash cuts.
static bool SlashCuts(uint32_t needs)
{
    memset(g_objects, 0, sizeof(g_objects));
    *(uint32_t*)(g_objects + 0x1158) = needs;
    FUN_180206a10((uint64_t)g_objects);
    return (*(uint32_t*)(g_objects + 0x10ec) & 0x4000000u) == 0;   // set: the slash bounces off
}

static void TestLevels()
{
    for (int level = 1; level <= 3; ++level) {
        Fresh();
        for (int bit = 0; bit < 0x40; ++bit)
            Level(bit) = 1;
        Level(kPowerSlashBit) = Level(kCherryBombBit) = (uint8_t)level;
        Bombs() = level;
        auto real = [&](const char* when) {
            CheatsFrame();
            CHECK(LevelTold(kPowerSlashBit) == level && LevelTold(kCherryBombBit) == level && Bombs() == level, when);
            CHECK(SlashCuts(0x80000000u) == (level >= 2) && SlashCuts(0x40000000u) == (level >= 3), when);
        };
        auto top = [&](const char* when) {
            CheatsFrame();
            CHECK(LevelTold(kPowerSlashBit) == 3 && LevelTold(kCherryBombBit) == 3 && Bombs() == 3, when);
            CHECK(SlashCuts(0x80000000u) && SlashCuts(0x40000000u), when);
            CHECK(LevelTold(1) == 1 && LevelTold(4) == 1, "the other techniques as before");
            CHECK(Level(kPowerSlashBit) == level && Level(kCherryBombBit) == level, "the stored levels as before");
        };
        real("off: the real levels");
        for (int round = 0; round < 2; ++round) {
            Switch(&SettingsData::cheatAllBrush, true);
            top("on: level 3");
            Bombs() = level;                                // a new map sets it from the real level
            top("on: level 3 on the next map");
            int64_t file = (int64_t)g_file;
            FUN_180436ea0(&file);
            CHECK(g_file[0x280 + kPowerSlashBit] == level && g_file[0x280 + kCherryBombBit] == level, "the save: the real levels");
            uint64_t brush = (uint64_t)f6u::ptr(kBrush);    // a scene that holds the mask
            FUN_1801706d0(brush);
            OnBrushMaskSaved(kSceneEndHooked);
            real("paused: the real levels");
            FUN_180170690((int64_t)brush);
            OnBrushMaskRestored();
            top("restored: level 3");
            Switch(&SettingsData::cheatAllBrush, false);
            real("off again: the real levels");
        }
    }
    Fresh();
    Switch(&SettingsData::cheatAllBrush, true);
    CheatsFrame();
    CHECK(Bombs() == 0, "not set up yet: left alone");
}

int main()
{
    _mkdir("build");
    _mkdir("build/f6unit");
    _mkdir("build/f6unit/openkami");
    TestLevels();
    if (g_failures) {
        fprintf(stderr, "openkami_cheat_levels: %d FAILED\n", g_failures);
        return 1;
    }
    printf("OPENKAMI CHEAT LEVELS: OK\n");
    return 0;
}
