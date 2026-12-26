// SPDX-License-Identifier: GPL-3.0-or-later
// Unit tests for the Cheats page's switches and actions (include/openkami/Cheats.h) with the game's real functions:
// each switch off / on / off / on, the game's own technique mask and what a save gets while a switch is on, the pause
// in the scenes that hold the mask and in the last chapter, the actions at their limits.
// F6UNIT_LINK: src/main/openkami/Cheats.cpp src/main/openkami/Settings.cpp src/main/game/Object180496530.cpp src/main/game/B_1803388d0.cpp src/main/readable/misc_1803c0000_1803d0000.cpp src/main/readable/misc_1802d0000_1802e0000.cpp src/main/readable/misc_1805f0000_180600000.cpp src/main/readable/misc_180430000_180440000.cpp src/main/readable/misc_1804c0000_1804d0000.cpp src/main/auto/18012bb20_180230000.cpp src/main/auto/1803368d0_1804fbb50.cpp src/main/lifted/180170000_180180000.cpp src/main/lifted/1805f0000_180600000.cpp src/main/game/FudesetModel.cpp src/main/system/LocalTrophies.cpp src/main/openkami/Trophies.cpp src/main/openkami/TrophyText.cpp
#include "f6unit_rt.h"
#include "openkami/Cheats.h"
#include "openkami/Trophies.h"

#include <direct.h>

using namespace openkami;

extern "C" {
void FUN_180496500(uint64_t, int);
void FUN_1803cd900(uint64_t, int);
void FUN_1803cdca0(uint64_t, int);
int FUN_1802ddaf0(uint64_t, int);
void FUN_180171630(uint64_t);
void FUN_1801706d0(uint64_t);
void FUN_180170690(int64_t);
void FUN_180168a80(int64_t, uint64_t);
void FUN_18017c270(uint64_t, uint32_t, int);
void FUN_1805fa2a0();
void FUN_1805f9c50(uint32_t, char);
void FUN_180436c30(int64_t*);
void FUN_180436ea0(int64_t*);
uint64_t* FUN_1801517d0(uint64_t*, uint64_t, uint32_t, uint64_t);
uint64_t FUN_180152150(uint64_t, int);
uint64_t FUN_180151cb0(int64_t, const char*);
}

// The invincibility item as the game asks for it (0x180413b60 -> 0x180424980): not owned.
static uint8_t g_item = 0;
extern "C" uint8_t FUN_180424980(uint64_t, uint32_t) { return g_item; }

// The folder of trophies.txt and its memory.
static const char* TestUserFolder() { return "build/f6unit/openkami/cheats_user"; }
extern "C" const char* (*g_impUserFolder)() __asm__("__imp_?GetLocalUserDataRootDirectory@m2@@YAPEBDXZ");
extern "C" const char* (*g_impUserFolder)() = &TestUserFolder;   // the kernel's, as the game imports it
static void* TestAlloc(size_t n, unsigned, uint64_t) { return malloc(n); }

static int g_failures = 0;
#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        fprintf(stderr, "FAIL [%s:%d]: %s\n", __FILE__, __LINE__, msg); \
        ++g_failures; \
    } \
} while (0)

static const char* const kIni = "build/f6unit/openkami/test_cheats.ini";
constexpr uint64_t kBrush = 0x1808909c0ull;
alignas(16) static uint8_t g_save[0x4000];
alignas(16) static uint8_t g_file[0x4000];
alignas(16) static uint8_t g_actor[0x4000];
alignas(16) static uint8_t g_objects[0x4000];

static uint64_t& Owned() { return f6u::ref<uint64_t>(kBrush + 0x70); }
static uint64_t& Learned() { return f6u::ref<uint64_t>(kBrush + 0x78); }
static int32_t& SaveInt(int at) { return *(int32_t*)(g_save + at); }
static uint32_t& SaveFlags(int at) { return *(uint32_t*)(g_save + at); }
static int16_t& Short(uint64_t va) { return f6u::ref<int16_t>(va); }

static void Fresh()
{
    f6u::reset_globals();
    f6u::set_clock(1.0f, 0);
    memset(g_save, 0, sizeof(g_save));
    memset(g_file, 0, sizeof(g_file));
    memset(g_actor, 0, sizeof(g_actor));
    memset(g_objects, 0, sizeof(g_objects));
    f6u::ref<void*>(0x180b205c0ull) = g_save;
    f6u::ref<void*>(0x180b6b2d0ull) = g_actor;
    f6u::ref<void*>(0x1807a90b8ull) = g_objects;
    f6u::ref<void*>(0x1807a9040ull) = g_objects;
    g_item = 0;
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

// 0x180171630 judges technique 0x19 (one stroke): 0x14 when it is accepted.
static bool DrawsTechnique19()
{
    f6u::ref<int32_t>(0x180888c58ull) = 2;
    f6u::ref<uint16_t>(0x1808893ccull) = 2;
    f6u::ref<float>(0x1808891ccull) = 300.0f;
    f6u::ref<float>(0x1808891d0ull) = 0.0f;
    f6u::ref<uint8_t>(0x180888d0cull) = 1;
    f6u::ref<uint8_t>(0x180888cadull) = 0;
    f6u::ref<uint8_t>(0x180888ccdull) = 1;
    FUN_180171630((uint64_t)f6u::ptr(kBrush));
    return f6u::ref<int32_t>(0x180888c50ull) == 0x14;
}

static void TestAllBrush()
{
    Fresh();
    Owned() = 0x2;
    Learned() = 0x2;
    CHECK(CheatBrushExtra() == 0 && !DrawsTechnique19(), "off: only what is owned");
    for (int round = 0; round < 2; ++round) {
        Switch(&SettingsData::cheatAllBrush, true);
        CHECK(CheatBrushExtra() == kAllBrushTechniques && CheatBrushHas(0x1e) && !CheatBrushHas(0x1b) &&
              !CheatBrushHas(0x15) && !CheatBrushHas(0), "on: the 25 techniques");
        CHECK(DrawsTechnique19(), "on: drawn");
        CHECK(Owned() == 0x2 && Learned() == 0x2, "on: the game's own mask as before");
        Switch(&SettingsData::cheatAllBrush, false);
        CHECK(CheatBrushExtra() == 0 && !DrawsTechnique19(), "off again at once: only what is owned");
    }
    Owned() |= 1ull << 0x19;
    CHECK(DrawsTechnique19(), "owned: drawn without the switch");

    // Learned while the switch is on: the game's own mask gets it and keeps it.
    Switch(&SettingsData::cheatAllBrush, true);
    FUN_18017c270((uint64_t)f6u::ptr(kBrush), 6, 0);
    CHECK(Owned() == ((1ull << 0x19) | 0x42) && Learned() == 0x42, "learned while on");
    Switch(&SettingsData::cheatAllBrush, false);
    CHECK(Owned() == ((1ull << 0x19) | 0x42), "kept when off");
}

static void TestSaveHoldsTrueMask()
{
    Fresh();
    Owned() = 0x4006;
    Learned() = 0x4002;
    Switch(&SettingsData::cheatAllBrush, true);
    CHECK(DrawsTechnique19(), "a cheated technique drawn before the save");
    int64_t file = (int64_t)g_file;
    FUN_180436ea0(&file);
    CHECK(*(uint64_t*)(g_file + 0x270) == 0x4006 && *(uint64_t*)(g_file + 0x278) == 0x4002, "the save: the true masks");
    Owned() = 0;
    Learned() = 0;
    FUN_180436c30(&file);
    CHECK(Owned() == 0x4006 && Learned() == 0x4002, "loaded: the true masks");
    CHECK(CheatBrushExtra() == kAllBrushTechniques, "loaded: the switch still works");
}

// A scene that saves the mask, clears it, may take one technique, and restores it.
static void TestPauseInScenes()
{
    const BrushSceneEnd ends[] = { kSceneEndHooked, kSceneEndByMask };
    for (BrushSceneEnd end : ends) {
        for (int late = 0; late < 2; ++late) {      // late: switched on in the middle of the scene
            Fresh();
            uint64_t brush = (uint64_t)f6u::ptr(kBrush);
            Owned() = 0x4006;
            if (!late)
                Switch(&SettingsData::cheatAllBrush, true);
            FUN_1801706d0(brush);
            OnBrushMaskSaved(end);                  // the game clears it in the same call, no frame between
            FUN_180168a80((int64_t)brush, ~0ull);
            CHECK((Owned() & 0x4006) == 0, "the scene cleared the mask");
            if (late)
                Switch(&SettingsData::cheatAllBrush, true);
            CheatsFrame();
            CHECK(BrushCheatPaused() && CheatBrushExtra() == 0 && !DrawsTechnique19(), "paused in the scene");
            FUN_18017c270(brush, 0xc, 0);           // the lesson's own technique
            CheatsFrame();
            CHECK(CheatBrushExtra() == 0 && Owned() == 0x1000, "paused in the lesson; only its technique");
            FUN_180170690((int64_t)brush);
            if (end == kSceneEndHooked)
                OnBrushMaskRestored();
            CheatsFrame();
            CHECK(CheatBrushExtra() == kAllBrushTechniques && Owned() == 0x4006, "restored: works again, true mask");
        }

        // A save loaded in the middle: the scene is over.
        Fresh();
        uint64_t brush = (uint64_t)f6u::ptr(kBrush);
        Switch(&SettingsData::cheatAllBrush, true);
        Owned() = 0x4006;
        FUN_1801706d0(brush);
        OnBrushMaskSaved(end);
        FUN_180168a80((int64_t)brush, ~0ull);
        CheatsFrame();
        CHECK(CheatBrushExtra() == 0, "paused");
        *(uint64_t*)(g_file + 0x270) = 0x2;
        int64_t file = (int64_t)g_file;
        FUN_180436c30(&file);
        CHECK(!BrushCheatPaused() && CheatBrushExtra() == kAllBrushTechniques && Owned() == 0x2, "loaded: works again");
        CheatsFrame();
        CHECK(!BrushCheatPaused(), "and stays so");
    }
}

static void TestPauseInLastChapter()
{
    Fresh();
    Switch(&SettingsData::cheatAllBrush, true);
    Owned() = kAllBrushTechniques;
    Learned() = kAllBrushTechniques;
    CHECK(!BrushCheatPaused(), "before");
    FUN_1805fa2a0();
    CheatsFrame();
    CHECK(Owned() == 0 && BrushCheatPaused() && CheatBrushExtra() == 0, "the last chapter took them: paused");
    for (uint32_t step = 0; step <= 0xc; ++step) {
        FUN_1805f9c50(step, 0);
        CheatsFrame();
        bool back = (Owned() & 2) != 0;
        CHECK(BrushCheatPaused() == !back, "paused until the last one is back");
        CHECK(back == (step == 0xc), "the last step gives the last one back");

        if (!back) {   // a save made here and loaded later: the save's own flags keep the pause
            uint64_t owned = Owned();
            int64_t file = (int64_t)g_file;
            *(uint64_t*)(g_file + 0x270) = owned;
            FUN_180436c30(&file);
            CheatsFrame();
            CHECK(Owned() == owned && BrushCheatPaused(), "loaded in between: still paused");
        }
    }
    CHECK(Owned() == kAllBrushTechniques, "all given back");

    // Another save, from the start of the story, loaded from there: no pause left over.
    Fresh();
    Switch(&SettingsData::cheatAllBrush, true);
    Owned() = 0x2;
    FUN_1805fa2a0();
    CHECK(BrushCheatPaused(), "taken");
    SaveFlags(0xb1c) = 0;
    SaveFlags(0xb20) = 0;
    int64_t file = (int64_t)g_file;
    *(uint64_t*)(g_file + 0x270) = 0;
    FUN_180436c30(&file);
    CHECK(!BrushCheatPaused(), "a new game: no pause");
}

static void TestInk()
{
    Fresh();
    SaveInt(8) = 500;
    SaveInt(0xc) = 1000;
    FUN_180496500(0, -100);
    CHECK(SaveInt(8) == 400, "off: ink is used");
    for (int round = 0; round < 2; ++round) {
        Switch(&SettingsData::cheatInk, true);
        FUN_180496500(0, -100);
        CHECK(SaveInt(8) == 400 && CheatInk(), "on: no ink used");
        FUN_180496500(0, 50);
        CHECK(SaveInt(8) == 450, "on: ink still comes in");
        SaveInt(8) = 1200;
        FUN_180496500(0, -1);
        CHECK(SaveInt(8) == 1000, "on: the maximum still holds");
        SaveInt(8) = 500;
        Switch(&SettingsData::cheatInk, false);
        FUN_180496500(0, -100);
        CHECK(SaveInt(8) == 400 && !CheatInk(), "off again");
    }
}

static void TestNoDamage()
{
    void (*const hits[])(uint64_t, int) = { &FUN_1803cd900, &FUN_1803cdca0 };
    for (auto hit : hits) {
        Fresh();
        int16_t& health = Short(0x180b4df90ull);
        Short(0x180b4df92ull) = 300;
        health = 200;
        hit(0, -40);
        CHECK(health == 160, "off: a hit costs health");
        for (int round = 0; round < 2; ++round) {
            Switch(&SettingsData::cheatNoDamage, true);
            hit(0, -40);
            CHECK(health == 160 && CheatNoDamage(), "on: no damage");
            hit(0, 20);
            CHECK(health == 180, "on: healing works");
            health = 200;
            Switch(&SettingsData::cheatNoDamage, false);
            hit(0, -40);
            CHECK(health == 160, "off again");
        }
        g_item = 1;
        hit(0, -40);
        CHECK(health == 160, "the game's own item still works");
    }
}

static void TestStrong()
{
    Fresh();
    *(int16_t*)(g_actor + 0x1148) = 16;             // factor 1
    CHECK(FUN_1802ddaf0(0, 7) == 7, "off");
    for (int round = 0; round < 2; ++round) {
        Switch(&SettingsData::cheatStrong, true);
        CHECK(FUN_1802ddaf0(0, 7) == 70, "on: ten times");
        g_item = 1;
        CHECK(FUN_1802ddaf0(0, 7) == 70, "on, with the item: still ten times");
        g_item = 0;
        Switch(&SettingsData::cheatStrong, false);
        CHECK(FUN_1802ddaf0(0, 7) == 7, "off again");
    }
}

static void TestActions()
{
    Fresh();
    char v[32];
    const uint64_t kPouch = 0x180b4df94ull, kPouchMax = 0x180b4df96ull, kPraise = 0x180b4df9aull, kPraiseEver = 0x180b4df9cull;
    const int32_t* limits = (const int32_t*)f6u::ptr(0x1806b22a8ull);
    for (int size = 0; size < 4; ++size) {
        g_save[0x14] = (uint8_t)size;
        SaveInt(0x10) = 5;
        SaveInt(0x1188) = 1234;
        CHECK(CheatActionReady(kCheatPurse, v, sizeof(v)) && strcmp(v, "5") == 0, "purse: the amount");
        CHECK(RunCheatAction(kCheatPurse) && SaveInt(0x10) == limits[size] && limits[size] > 5, "purse: at its limit");
        CHECK(SaveInt(0x1188) == 1234, "purse: not counted as earned");
        CHECK(!CheatActionReady(kCheatPurse, v, sizeof(v)) && strcmp(v, "Full") == 0, "purse: full");
        CHECK(!RunCheatAction(kCheatPurse) && SaveInt(0x10) == limits[size], "purse: nothing more");
    }
    SaveInt(0x10) = limits[3] + 7;
    CHECK(!RunCheatAction(kCheatPurse) && SaveInt(0x10) == limits[3] + 7, "purse: never less");
    g_save[0x14] = 9;
    SaveInt(0x10) = 5;
    CHECK(!RunCheatAction(kCheatPurse) && SaveInt(0x10) == 5, "purse: unknown size, nothing");

    Short(kPouch) = 10;
    Short(kPouchMax) = 400;
    CHECK(RunCheatAction(kCheatPouch) && Short(kPouch) == 400 && Short(kPouchMax) == 400, "pouch: full");
    CHECK(!RunCheatAction(kCheatPouch) && !CheatActionReady(kCheatPouch, v, sizeof(v)) && strcmp(v, "Full") == 0,
          "pouch: nothing more");

    Short(kPraise) = 20;
    Short(kPraiseEver) = 77;
    CHECK(RunCheatAction(kCheatPraise) && Short(kPraise) == 1020 && Short(kPraiseEver) == 77, "praise: to spend only");
    Short(kPraise) = 32000;
    CHECK(RunCheatAction(kCheatPraise) && Short(kPraise) == 32767, "praise: stops at its limit");
    CHECK(!RunCheatAction(kCheatPraise) && Short(kPraise) == 32767 && Short(kPraiseEver) == 77, "praise: nothing more");

    g_save[0x14] = 0;
    f6u::ref<uint32_t>(0x180b6b2acull) |= 1u << 14;   // the title screen
    CHECK(!CheatActionReady(kCheatPurse, v, sizeof(v)) && strcmp(v, "In game only") == 0, "title: not available");
    CHECK(!RunCheatAction(kCheatPurse) && SaveInt(0x10) == 5, "title: nothing");
    f6u::ref<uint32_t>(0x180b6b2acull) = 0;
    f6u::ref<void*>(0x180b205c0ull) = nullptr;
    CHECK(!RunCheatAction(kCheatPurse) && !RunCheatAction(kCheatPouch) && !RunCheatAction(kCheatPraise), "no save: nothing");
}

static bool TrophyFileHas(const char* name)
{
    char buf[512] = {};
    if (FILE* f = fopen("build/f6unit/openkami/cheats_user/trophies.txt", "rb")) {
        fread(buf, 1, sizeof(buf) - 1, f);
        fclose(f);
    }
    return FindTrophyInFile(buf, name, nullptr);
}

// The game's two ways to unlock a trophy, with each switch on and off.
static void TestTrophyPause()
{
    Fresh();
    _mkdir("build/f6unit/openkami/cheats_user");
    remove("build/f6unit/openkami/cheats_user/trophies.txt");
    ResetTrophyState();
    f6u::ref<void*>(0x180671388ull) = (void*)&TestAlloc;
    f6u::ref<void*>(0x180671380ull) = (void*)&free;
    static uint8_t table[8 * 0x198];
    static char names[8][8];
    static uint64_t stats[16];
    memset(table, 0, sizeof(table));
    for (int i = 0; i < 8; ++i) {
        snprintf(names[i], sizeof(names[i]), "T_%d", i);
        *(const char**)(table + i * 0x198 + 8) = names[i];
    }
    FUN_1801517d0(stats, (uint64_t)table, 8, 0);
    f6u::ref<void*>(0x1807e6b30ull) = stats;

    CHECK(FUN_180152150(0, 5) == 1 && TrophyFileHas("T_5") && IsTrophyUnlocked(5), "off: unlocked");
    bool SettingsData::*const all[] = { &SettingsData::cheatAllBrush, &SettingsData::cheatInk,
                                       &SettingsData::cheatNoDamage, &SettingsData::cheatStrong };
    for (int i = 0; i < 4; ++i) {
        const int id = i + 1;
        Switch(all[i], true);
        CHECK(FUN_180152150(0, id) == 0 && FUN_180151cb0((int64_t)stats, names[id]) == 0, "on: not unlocked");
        CHECK(!TrophyFileHas(names[id]) && !IsTrophyUnlocked(id) && table[id * 0x198 + 0x190] == 0, "on: nowhere recorded");
        CHECK(FUN_180152150(0, 5) == 1 && TrophyFileHas("T_5"), "on: one unlocked before stays");
        Switch(all[i], false);
        CHECK(!TrophyFileHas(names[id]), "off again: not made up for");
        CHECK(FUN_180152150(0, id) == 1 && TrophyFileHas(names[id]) && IsTrophyUnlocked(id), "off again: unlocked when asked");
    }
    // Paused scenes do not matter: the switch is on, so the trophies stay paused.
    Switch(&SettingsData::cheatAllBrush, true);
    OnBrushMaskSaved(kSceneEndHooked);
    CHECK(BrushCheatPaused() && FUN_180152150(0, 6) == 0, "in a scene that pauses the techniques too");
    OnBrushMaskRestored();
    Switch(&SettingsData::cheatAllBrush, false);
    // An action does not pause them.
    SaveInt(0x10) = 5;
    CHECK(RunCheatAction(kCheatPurse) && FUN_180152150(0, 7) == 1, "after an action: unlocked");
    remove("build/f6unit/openkami/cheats_user/trophies.txt");
    _rmdir("build/f6unit/openkami/cheats_user");
}

static void TestKeys()
{
    Fresh();
    SettingsData d;
    GetSettings(&d);
    CHECK(!AnyCheatOn(d) && !TrophiesPaused(), "all off by default");
    bool SettingsData::*const all[] = { &SettingsData::cheatAllBrush, &SettingsData::cheatInk,
                                       &SettingsData::cheatNoDamage, &SettingsData::cheatStrong };
    const char* const keys[] = { "cheat_all_brush", "cheat_unlimited_ink", "cheat_no_damage", "cheat_strong_attacks" };
    char out[1024], want[64];
    DefaultSettings(&d);
    FormatIniText(nullptr, 0, d, out, sizeof(out));
    CHECK(strstr(out, "cheat_") == nullptr, "never on: no line in openkami.ini");
    for (int i = 0; i < 4; ++i) {
        Switch(all[i], true);
        CHECK(TrophiesPaused(), "each switch alone pauses the trophies");
        ResetSettingsForTest(kIni, nullptr, nullptr);   // as at the next start
        GetSettings(&d);
        for (int k = 0; k < 4; ++k)
            CHECK(d.*all[k] == (k == i), "saved: this one only");
        snprintf(want, sizeof(want), "%s=off\n%s=on\nother=1\n", keys[i], keys[i]);
        size_t n = FormatIniText(want, strlen(want), d, out, sizeof(out));
        snprintf(want, sizeof(want), "%s=on\nother=1\n", keys[i]);
        CHECK(n > 0 && strncmp(out, want, strlen(want)) == 0, "written once, in place");
        Switch(all[i], false);
        ResetSettingsForTest(kIni, nullptr, nullptr);
        CHECK(!TrophiesPaused(), "off again, saved");
    }
    const char* bad = "cheat_all_brush=maybe\ncheat_no_damage=\n";
    ParseIniText(bad, strlen(bad), &d);
    CHECK(!AnyCheatOn(d), "bad values: off");
    remove(kIni);
}

int main()
{
    _mkdir("build");
    _mkdir("build/f6unit");
    _mkdir("build/f6unit/openkami");
    TestAllBrush();
    TestSaveHoldsTrueMask();
    TestPauseInScenes();
    TestPauseInLastChapter();
    TestInk();
    TestNoDamage();
    TestStrong();
    TestActions();
    TestTrophyPause();
    TestKeys();
    if (g_failures) {
        fprintf(stderr, "openkami_cheats: %d FAILED\n", g_failures);
        return 1;
    }
    printf("OPENKAMI CHEATS: OK\n");
    return 0;
}
