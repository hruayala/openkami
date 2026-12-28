// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami user settings (<user data>/openkami.ini). OpenKami's own code, no original addresses.
// Loaded once at start (or on first query), preserving unknown keys and comments when saving.
#pragma once

#include <stddef.h>

namespace openkami {

enum RendererKind {
    kRendererAuto = 0,
    kRendererDirect3D12 = 1,
    kRendererVulkan = 2,
};

// The renderer setting exists where the kernel reads renderer= (port/src/gpu11/gpu11.cpp, Windows only). The Linux
// build (tools/linuxgame.py: -U_WIN32 -D__linux__) has one backend, Vulkan: the OpenKami page has no Renderer row and
// saving keeps any renderer= line of openkami.ini as it is (the file may be shared with a Windows install).
#if defined(__linux__)
constexpr bool kPlatformHasRenderer = false;
#else
constexpr bool kPlatformHasRenderer = true;
#endif

struct SettingsData {
    int fps;                     // 60 (default) or 30
    bool vsync;                  // true (default) or false
    bool pauseInBackground;      // false (default) or true
    RendererKind renderer;       // kRendererAuto (default), kRendererDirect3D12, kRendererVulkan
    bool skipIntro;              // false (default) or true: the title starts at "press any button" (QuickOptions.h)
    bool fxaa;                   // false (default) or true. Not in openkami.ini: the game keeps it (GetGameFxaa)
    // The Cheats page's switches (Cheats.h), all false by default.
    bool cheatAllBrush;
    bool cheatInk;
    bool cheatNoDamage;
    bool cheatStrong;
};

// Initializes defaults into `out`.
void DefaultSettings(SettingsData* out);

// Pure string parse/serialize helpers (preserve foreign lines & comments, LF endings). Format* return the length, or 0
// (and an empty string) when the whole text does not fit: never a shortened one.
void ParseIniText(const char* text, size_t len, SettingsData* out);
size_t FormatIniText(const char* existing, size_t existingLen, const SettingsData& data,
                     char* out, size_t outCap);
// As FormatIniText, with the renderer key owned or not: ownRenderer false (FormatIniText on Linux) leaves every
// renderer= line as it is and appends none.
size_t FormatIniTextFor(const char* existing, size_t existingLen, const SettingsData& data,
                        char* out, size_t outCap, bool ownRenderer);

// File-level load/save (atomic via .tmp + rename). Returns true on success.
bool LoadIniFile(const char* path, SettingsData* out);
bool SaveIniFileAtomic(const char* path, const SettingsData& data);

// Global settings singleton (owned by main.dll).
// Loads <user data>/openkami.ini once and checks environment overrides (OPENKAMI_FPS, SDL_GPU_DRIVER / GPU11_DRIVER).
void EnsureSettingsLoaded();

// Effective active frame rate (60 or 30) used by OkFps() / OkFps60().
int GetActiveFps();

// Configured target frame rate (60 or 30) — may differ from GetActiveFps() while pending an area load.
int GetConfiguredFps();
bool HasPendingFps();

// Apply any pending FPS change at a safe boundary (title screen or area load).
// Returns true if the active FPS changed; sets *switchedTo30 = true if it changed from 60 -> 30.
bool ApplyPendingFps(bool* switchedTo30);

// Typed getters for the other settings (environment overrides reflected where applicable).
bool GetVsync();
bool GetPauseInBackground();
RendererKind GetRenderer();
bool GetSkipIntro();

// Environment override queries.
bool IsFpsOverridden();
const char* GetFpsOverrideRaw();
bool IsRendererOverridden();
const char* GetRendererOverrideRaw();

// Setters (update in-memory state and save openkami.ini; no-op returning false if env-overridden).
// SetFps only stages the rate: it becomes active at the next boundary OnFrameBoundary allows.
bool SetFps(int fps);
bool SetVsync(bool enabled);
bool SetPauseInBackground(bool enabled);
bool SetRenderer(RendererKind renderer);
bool SetSkipIntro(bool enabled);

// Reset non-overridden settings to defaults (vsync kept: the game's Display page owns it) and save openkami.ini.
bool ResetSettingsToDefaults();

// The settings as configured (env overrides reflected), and a whole set committed at once (the page's Yes):
// overridden keys are kept, the frame rate is staged, openkami.ini is written once. False, with nothing changed, when
// openkami.ini could not be written.
void GetSettings(SettingsData* out);
bool CommitSettings(const SettingsData& data);

// FXAA is a setting of the original (PPAAMode in okami_cnf.ini) that no menu of it offers. The game keeps it and
// applies it every frame (m2::PCGraphicsSettings); these two read it, and set and save it (Fxaa.cpp). GetSettings and
// CommitSettings use them.
bool GetGameFxaa();
void SetGameFxaa(bool enabled);

// Whether OpenKami plays the sound or the movies itself (MediaCalls.cpp): yes, unless openkami.ini says "cri" for `key`,
// or the environment variable, which counts more. The settings page does not show it.
bool IsOwnMediaChosen(const char* key, const char* envName);

// Save current settings to the configured ini path.
bool SaveSettings();

// Formatting helpers for UI/INI.
const char* RendererToIni(RendererKind r);
const char* RendererToLabel(RendererKind r);

// Test hook: reset global state and bind to a custom ini path + optional fake env overrides (nullptr = real env).
void ResetSettingsForTest(const char* iniPath, const char* fakeEnvFps, const char* fakeEnvDriver);

// Fast global flags read inline by FrameRate.h and flower_tick.
// Magic sentinel values ensure isolated Unicorn difftest (which fills unlinked globals with random bytes)
// never triggers OpenKami hooks at 30 Hz.
constexpr int kMagicFps60 = 0x4F4B3630;      // "OK60"
constexpr int kMagicPauseInBg = 0x4F4B5042;  // "OKPB"
constexpr int kMagicPendingFps = 0x4F4B5046; // "OKPF"
constexpr int kMagicHooksOn = 0x4F4B484B;    // "OKHK"
constexpr int kMagicSkipIntro = 0x4F4B5349;  // "OKSI"
constexpr int kMagicCheatBrush = 0x4F4B4342;     // "OKCB"
constexpr int kMagicCheatInk = 0x4F4B4349;       // "OKCI"
constexpr int kMagicCheatNoDamage = 0x4F4B4344;  // "OKCD"
constexpr int kMagicCheatStrong = 0x4F4B4353;    // "OKCS"
extern int g_openkamiActiveFps;
extern int g_openkamiPauseInBg;
extern int g_openkamiPendingFps;
extern int g_openkamiHooksEnabled;
extern int g_openkamiSkipIntro;              // kMagicSkipIntro: skip_intro on (or forced by the self-test)
extern int g_openkamiCheatBrush;             // the Cheats page's switches (Cheats.h)
extern int g_openkamiCheatInk;
extern int g_openkamiCheatNoDamage;
extern int g_openkamiCheatStrong;

// Self-test forcing (OPENKAMI_UI_SELFTEST=skipintro / quittitle, read at load): the option acts as on for this
// session; nothing is written to openkami.ini and the page shows the saved value.
void SetSettingsTestForce(bool skipIntro);

// Frame-rate switch point, called by F6ClockTick while a change is pending.
// menusOpen: Options (DAT_180b6b2b0 bit 19) or a sub-screen (DAT_180b6ad40) is open, i.e. Capcom holds a saved AC45
// that its close would restore. A map change seen meanwhile is kept. Returns true when the active rate changed
// (the caller then runs the clock transition).
bool FpsApplyAllowed(bool pending, bool inTitle, bool stageChanged, bool menusOpen);
bool OnFrameBoundary(bool inTitle, unsigned short stageId, bool menusOpen);

// Called at the start of each flower_tick frame: if pause_in_background is enabled and the game window
// is unfocused, pumps the message callback while sleeping 16 ms per step until focus returns or quit.
// Returns true to continue running, false if the message callback requested quit.
bool CheckBackgroundPause(unsigned long long msgCallbackAddr, unsigned long long msgCallbackArg);

} // namespace openkami
