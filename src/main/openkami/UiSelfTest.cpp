// SPDX-License-Identifier: GPL-3.0-or-later
// OpenKami UI self-test (debug only): OPENKAMI_UI_SELFTEST=book or =toast drives one screen of the trophy UI with no
// input, asks for a screenshot through the play-test F12 path and quits. Off unless the variable is set.
//
// book[:N]  title: presses Enter (every N frames, default 90) until cTitle shows its interactive menu (state 5,
//           FUN_180600040/FUN_180600190), then takes the menu's own Options path (state 8 with entry 2: cTitle
//           FUN_180601ca0 calls FUN_18014a500(parent, 0)), switches to the OpenKami page (FUN_18014a690, page 12),
//           opens Trophies, F12, Right (01 -> 02), F12, four more Rights (-> page 2), F12, Back (-> the exit
//           button, as on the settings pages), F12, and closes the window
//           (WM_CLOSE, as the X button; ExitProcess if the process still runs 10 s later).
// book-ingame[:N] as toast up to the HUD, then Options as the game's Options key does (FUN_18014a500(parent, 0)),
//           then as book (the item icons are loaded in play).
// toast[:N] title menu as book, then the menu's Load path (state 7, cTitle::FUN_1805fff50 opens the load screen),
//           Enter until the title is left (first save slot, confirm), waits for the HUD, queues four trophy toasts,
//           waits N frames (default 150), F12, closes the window as book does. The title has no HUD, so the toast needs a save.
// skipintro[:N] Skip Intro forced on for the session (Settings.cpp; nothing saved). Logs cTitle's state every frame from
//           the first until "press any button" waits for input (state 4 step 2), F12 after N frames (default 60), then
//           waits 600 frames with no input (past the 0x1c3-frame idle timeout that would start the attract movie),
//           logs the state (must still be 4), F12, closes the window.
// optionspage[:N] Options at normal speed (no option forced). Title menu -> Options (as book), F12 on the root page,
//           switch to the OpenKami page, F12, Downs to Trophies (the last row: 4 Downs on Windows, 5 rows in 5 slots;
//           3 on Linux, 4 rows, no Renderer; no scroll, no cue), F12, back to
//           the root page, F12, leave Options, F12, close (5 shots). The scroll cues log their state when it changes
//           ("scroll cue:"; expected "none (no hidden rows)"). Every frame while a transition runs it logs the curtain
//           (+0x22 closing, +0x23 opening, +0x24 covered, +0x25 busy, +0x29 step), the parent state, DAT_180b6b2ac
//           bit 7, the file loader's queued count (+0x12c8) and loading-screen flag; a loading screen start
//           is logged as "LOADING SCREEN" (expected: none). N: frames before each shot (default 30).
// quittitle[:N] Skip Intro forced on. As toast up to the HUD (loads the first save), then waits for the
//           return to the title BY HAND (Escape / the game's own menu, interactive run). From the first frame without
//           the HUD: one line per frame (clear colour DAT_180b6b318, loader queued / loading screen, curtain, b2ac bit 7,
//           Options and parent state, map, cTitle state, Skip Intro pending), F12 10 frames into the loading screen,
//           F12 N frames (default 60) after the title waits for input, close.
//
// The screenshot: tools/runtest.ps1 -Interactive saves the game window to build\run\shots\play_<kernel>_<time>_<n>.png
// on every F12 while the game window is in front (it polls the key state); the self-test synthesises that key press.
// Everything it does goes to the UI log (<user data>/trophy_ui.log), with the frame numbers.
#include "openkami/Trophies.h"
#include "openkami/LayoutDraw.h"
#include "openkami/Settings.h"
#include "openkami/QuickOptions.h"

#include <stdio.h>
#include <string.h>

#include "auto/d2auto.h"

#if !defined(__linux__)
#include <windows.h>
#endif

namespace ext {
extern u8 DAT_180b1e100[];   // cOptionParent (the Options menu)
extern u8 DAT_180b74400[];   // cTitle (+0x14 state, +0x15 step, +0x16 sub, +0x17 submenu, +0x1a cursor)
extern u8 DAT_180b6ad40[];   // menu-active flag the title sets with its states
extern u8 DAT_180b6b2ac[];   // game state flags (bit 14: title screen)
extern u8 DAT_180b6b2b0[];   // bit 19: Options open
extern u8 DAT_1807a9c20[];   // the Options curtain (pointer)
extern u8 DAT_18079a4b0[];   // the file loader (FileLoader.h: +0x12c8 queued)
extern u8 DAT_180b31980[];   // 1 while the loading screen runs
extern u8 DAT_180b6b318[];   // clear colour (FUN_1804b6ea0: r g b << 8)
extern u8 DAT_180b6b240[];   // current map (0xc00: title)
void FUN_18014a500();        // open Options at a page (parent, page); in play as the game's own Options key does
void FUN_18014a440();        // parent state == 4 (a page runs)
void FUN_18014a690();        // switch page (parent, next)
} // namespace ext

namespace openkami {

int TrophyViewDrawCount();   // TrophyPage.cpp: book draws so far

namespace {

enum SelfTestMode {
    kModeOff = 0, kModeBook = 1, kModeToast = 2, kModeBookInGame = 3, kModeSkipIntro = 4, kModeOptionsPage = 5,
    kModeQuitTitle = 6
};

enum Step {
    kWaitStart,
    kWaitRoot,
    kWaitPage,
    kWaitLaunch,
    kShot1,
    kMove,
    kWaitMove,
    kShot2,
    kPageTurn,
    kShot3,
    kToExit,
    kShot4,
    kLoad,
    kWaitHud,
    kClose,
    kDone,
    // skipintro / optionspage
    kTitleShot,
    kIdleWait,
    kIdleShot,
    kOptRoot,
    kOptRootShot,
    kOptPage,
    kOptPageShot,
    kOptDown,
    kOptDownShot,
    kOptBack,
    kOptBackShot,
    kOptLeave,
    kOptLeaveShot,
    // quittitle
    kQuitWatch,
    kQuitLoadShot,
    kQuitTitleShot,
};

constexpr int kEnterFrames = 90;           // Enter every N frames until the title menu shows / the title is left
constexpr int kDefaultBookFrames = 45;     // book: book open -> first shot
constexpr int kDefaultToastFrames = 150;   // toasts queued -> shot
constexpr int kMenuStableFrames = 60;      // the title menu (state 5) held this long before Options
constexpr int kMenuTimeout = 6000;         // no title menu by then: fail
constexpr int kStepTimeout = 900;          // a step that does not complete in this many frames ends the test
constexpr int kAfterMoveFrames = 60;       // cursor move -> second shot
constexpr int kPageTurnMoves = 4;          // after the first Right: 02 -> 03 04 05 -> page 2
constexpr int kToExitMoves = 1;            // one Back: the focus goes to the exit button
constexpr int kMoveGapFrames = 10;
constexpr int kQuitTimeout = 30 * 60 * 10;  // quittitle: 10 minutes (at 30 Hz frames) for the return by hand
constexpr int kQuitLogCap = 4000;           // quittitle: per-frame lines at most
constexpr int kHudTimeout = 7200;          // the save loaded and the HUD shown by then
constexpr int kKeyHoldFrames = 12;         // F12 held (runtest polls every 50 ms)
constexpr int kEnterHoldFrames = 6;
constexpr int kAfterShotFrames = 30;       // F12 released -> next step
constexpr int kOpenKamiPage = 12;          // cOptionParent page id of the OpenKami page (SettingsPage.h)
constexpr unsigned kWatchdogMs = 10000;    // WM_CLOSE -> ExitProcess if still alive
constexpr int kDefaultSkipShotFrames = 60; // skipintro: press any button waiting -> shot
constexpr int kIdleFrames = 600;           // skipintro: no input this long (the attract starts after 0x1c3)
constexpr int kDefaultOptShotFrames = 30; // optionspage: page runs -> shot
constexpr int kTitleTimeout = 3600;        // skipintro: press any button by then
const int kTestUnlocks[] = { 1, 2, 4, 7, 12, 20 };
const int kTestToasts[] = { 3, 39, 44, 51 };

bool g_read = false;
int g_mode = kModeOff;
int g_wait = 0;          // mode's frame count (book: open -> first shot; toast: toasts -> shot)
int g_step = kWaitStart;
int g_frame = 0;         // self-test frames
int g_stepFrame = 0;     // frames in the current step
int g_held = 0;          // title menu / HUD shown for this many frames
int g_enterAt = -1;      // frame Enter went down (-1: up)
int g_shotPhase = 0;     // inside kShot1/kShot2: 0 wait, 1 down, 2 released
int g_shots = 0;
bool g_launch = false;   // the OpenKami page opens Trophies at its next proc
int g_moves = 0;         // Rights the trophy view takes, one per proc
int g_movesLeft = 0;     // page turn / to exit: moves still to request
int g_moveDir = 1;       // 1 Right, 2 Down, 3 Back
int g_switchTo = -1;     // optionspage: the page the next root / OpenKami page proc switches to

u8* Parent() { return ext::DAT_180b1e100; }
u8* Title() { return ext::DAT_180b74400; }
bool InTitle() { return ((*(u32*)ext::DAT_180b6b2ac >> 14) & 1) != 0; }
bool OptionsOpen() { return ((*(u32*)ext::DAT_180b6b2b0 >> 19) & 1) != 0; }
bool PageRuns() { return ((bool(*)(void*))ext::FUN_18014a440)(Parent()); }
int PageId() { return *(int*)(Parent() + 0xa54); }

// Title and Options state, for "logically open but not drawn" cases.
void LogState(const char* what)
{
    const u8* t = Title();
    const u8* p = Parent();
    UiLog("selftest: frame %d %s | title flag %d, cTitle state %d step %d sub %d submenu %d cursor %d | options open %d,"
          " parent state %d page %d prev %d close %d refresh %d | book draws %d", g_frame, what, InTitle() ? 1 : 0,
          t[0x14], t[0x15], t[0x16], t[0x17], (int)(s8)t[0x1a], OptionsOpen() ? 1 : 0, *(const int*)(p + 0xa84),
          *(const int*)(p + 0xa54), *(const int*)(p + 0xa58), p[0xa80], p[0xa81], TrophyViewDrawCount());
}

void Go(int step)
{
    g_step = step;
    g_stepFrame = 0;
    g_shotPhase = 0;
    g_held = 0;
}

void Fail(const char* what)
{
    UiLog("selftest: FAILED at frame %d: %s", g_frame, what);
    LogState("at the failure");
    Go(kClose);
}

#if !defined(__linux__)
typedef void(WINAPI* KeybdEventFn)(BYTE, BYTE, DWORD, ULONG_PTR);
typedef HWND(WINAPI* GetFgFn)(void);
typedef DWORD(WINAPI* GetWndPidFn)(HWND, LPDWORD);
typedef BOOL(WINAPI* EnumWindowsFn)(WNDENUMPROC, LPARAM);
typedef BOOL(WINAPI* IsWindowVisibleFn)(HWND);
typedef BOOL(WINAPI* PostMessageWFn)(HWND, UINT, WPARAM, LPARAM);
typedef HANDLE(WINAPI* CreateThreadFn)(LPSECURITY_ATTRIBUTES, SIZE_T, LPTHREAD_START_ROUTINE, LPVOID, DWORD, LPDWORD);
typedef void(WINAPI* SleepFn)(DWORD);
typedef void(WINAPI* ExitProcessFn)(UINT);

FARPROC Api(const wchar_t* dll, const char* name)
{
    HMODULE m = GetModuleHandleW(dll);
    return m != NULL ? GetProcAddress(m, name) : NULL;
}

bool GameInFront()
{
    GetFgFn fg = (GetFgFn)(void*)Api(L"user32.dll", "GetForegroundWindow");
    GetWndPidFn pidOf = (GetWndPidFn)(void*)Api(L"user32.dll", "GetWindowThreadProcessId");
    if (fg == NULL || pidOf == NULL)
        return false;
    HWND h = fg();
    DWORD pid = 0;
    if (h != NULL)
        pidOf(h, &pid);
    return h != NULL && pid == GetCurrentProcessId();
}

struct FindWindowCtx {
    GetWndPidFn pidOf;
    IsWindowVisibleFn visible;
    HWND found;
};

BOOL CALLBACK FindOwnWindow(HWND h, LPARAM arg)
{
    FindWindowCtx* c = (FindWindowCtx*)arg;
    DWORD pid = 0;
    c->pidOf(h, &pid);
    if (pid == GetCurrentProcessId() && c->visible(h)) {
        c->found = h;
        return FALSE;
    }
    return TRUE;
}

DWORD WINAPI Watchdog(LPVOID)
{
    SleepFn sl = (SleepFn)(void*)Api(L"kernel32.dll", "Sleep");
    ExitProcessFn ex = (ExitProcessFn)(void*)Api(L"kernel32.dll", "ExitProcess");
    if (sl != NULL)
        sl(kWatchdogMs);
    UiLog("selftest: still running %u ms after WM_CLOSE: ExitProcess(0)", kWatchdogMs);
    if (ex != NULL)
        ex(0);
    return 0;
}
#endif

void Key(int vk, int scan, bool down)
{
#if !defined(__linux__)
    KeybdEventFn ke = (KeybdEventFn)(void*)Api(L"user32.dll", "keybd_event");
    if (ke != NULL)
        ke((BYTE)vk, (BYTE)scan, down ? 0 : 2 /* KEYEVENTF_KEYUP */, 0);
#else
    (void)vk; (void)scan; (void)down;
#endif
}

// The screenshot: F12 for tools/runtest.ps1 -Interactive (VK_F12, scan 0x58). Returns true when done.
bool Shot(int waitFrames, const char* what)
{
    if (g_shotPhase == 0) {
        if (g_stepFrame < waitFrames)
            return false;
        ++g_shots;
#if !defined(__linux__)
        bool front = GameInFront();
#else
        bool front = false;
#endif
        UiLog("selftest: shot %d (%s), F12 down, %s", g_shots, what,
              front ? "game window in front" : "game window NOT in front: runtest takes no shot");
        LogState("at the shot");
        Key(0x7B, 0x58, true);
        g_shotPhase = 1;
        g_stepFrame = 0;
        return false;
    }
    if (g_shotPhase == 1) {
        if (g_stepFrame < kKeyHoldFrames)
            return false;
        Key(0x7B, 0x58, false);
        g_shotPhase = 2;
        g_stepFrame = 0;
        return false;
    }
    return g_stepFrame >= kAfterShotFrames;
}

// As the title bar's X: WM_CLOSE to the game window (the exe posts WM_DESTROY, then WM_QUIT). A watchdog thread
// ends the process 10 s later if it is still alive.
void Close()
{
    LogState("closing the window");
#if !defined(__linux__)
    FindWindowCtx c = { (GetWndPidFn)(void*)Api(L"user32.dll", "GetWindowThreadProcessId"),
                        (IsWindowVisibleFn)(void*)Api(L"user32.dll", "IsWindowVisible"), NULL };
    EnumWindowsFn en = (EnumWindowsFn)(void*)Api(L"user32.dll", "EnumWindows");
    PostMessageWFn post = (PostMessageWFn)(void*)Api(L"user32.dll", "PostMessageW");
    if (en != NULL && c.pidOf != NULL && c.visible != NULL)
        en(FindOwnWindow, (LPARAM)&c);
    if (c.found != NULL && post != NULL) {
        post(c.found, 0x0010 /* WM_CLOSE */, 0, 0);
        UiLog("selftest: WM_CLOSE posted to the game window (frame %d)", g_frame);
    } else {
        UiLog("selftest: no game window found for WM_CLOSE (frame %d)", g_frame);
    }
    CreateThreadFn ct = (CreateThreadFn)(void*)Api(L"kernel32.dll", "CreateThread");
    if (ct != NULL) {
        HANDLE h = ct(NULL, 0, Watchdog, NULL, 0, NULL);
        (void)h;
    }
#else
    UiLog("selftest: no window close on this platform");
#endif
}

void ReadMode()
{
    g_read = true;
    char v[64];
    if (!ReadOpenKamiEnv("OPENKAMI_UI_SELFTEST", v, sizeof(v)))
        return;
    int frames = 0;
    const char* colon = strchr(v, ':');
    if (colon != nullptr) {
        for (const char* q = colon + 1; *q >= '0' && *q <= '9'; ++q)
            frames = frames * 10 + (*q - '0');
    }
    if (strncmp(v, "book-ingame", 11) == 0) {
        g_mode = kModeBookInGame;
        g_wait = frames > 0 ? frames : kDefaultBookFrames;
    } else if (strncmp(v, "book", 4) == 0) {
        g_mode = kModeBook;
        g_wait = frames > 0 ? frames : kDefaultBookFrames;
    } else if (strncmp(v, "toast", 5) == 0) {
        g_mode = kModeToast;
        g_wait = frames > 0 ? frames : kDefaultToastFrames;
    } else if (strncmp(v, "skipintro", 9) == 0) {
        g_mode = kModeSkipIntro;
        g_wait = frames > 0 ? frames : kDefaultSkipShotFrames;
        UiLog("selftest: mode skipintro, %d frames; Skip Intro %s (forced for the session)", g_wait,
              g_openkamiSkipIntro == kMagicSkipIntro ? "on" : "OFF");
        return;
    } else if (strncmp(v, "quittitle", 9) == 0) {
        g_mode = kModeQuitTitle;
        g_wait = frames > 0 ? frames : kDefaultSkipShotFrames;
        UiLog("selftest: mode quittitle, %d frames; Skip Intro %s (forced for the session)", g_wait,
              g_openkamiSkipIntro == kMagicSkipIntro ? "on" : "OFF");
        return;
    } else if (strncmp(v, "optionspage", 11) == 0) {
        g_mode = kModeOptionsPage;
        g_wait = frames > 0 ? frames : kDefaultOptShotFrames;
        UiLog("selftest: mode optionspage, %d frames", g_wait);
        return;
    } else {
        UiLog("selftest: OPENKAMI_UI_SELFTEST=%s not understood (book, book-ingame, toast, skipintro, optionspage, quittitle;"
              " :N frames)", v);
        return;
    }
    if (g_mode != kModeToast) {
        // The book's test unlocks; their toasts are dropped (the toast test queues its own).
        for (int id : kTestUnlocks)
            SetTrophyTestUnlocked(id);
        while (TakeTrophyToast() != 0) {
        }
    }
    UiLog("selftest: mode %s, %d frames%s", g_mode == kModeBook ? "book" : g_mode == kModeToast ? "toast" : "book-ingame",
          g_wait, g_mode != kModeToast ? "; test unlocks 1 2 4 7 12 20 (nothing saved)" : "");
}

// Until cTitle shows its menu: Enter now and then (skips the intro, then "press start"); never while the menu shows
// (Enter there would pick an entry).
void ReachTitleMenu(bool load)
{
    u8* t = Title();
    bool menu = InTitle() && t[0x14] == 5 && t[0x17] == 0;
    if (g_enterAt >= 0 && g_frame - g_enterAt >= kEnterHoldFrames) {
        Key(0x0D, 0x1C, false);
        g_enterAt = -1;
    }
    if (menu && g_enterAt < 0) {
        if (++g_held == 1)
            LogState("title menu shows");
        if (g_held >= kMenuStableFrames) {
            *(u8*)ext::DAT_180b6ad40 = 0;
            t[0x15] = 0;
            if (load) {
                // As cTitle::FUN_180600190 on Decide on an entry with action 1 (Continue / Load): state 7.
                LogState("opening the load screen through the title menu's Load path");
                t[0x16] = 0;
                t[0x14] = 7;
                Go(kLoad);
            } else {
                // As cTitle::FUN_180600190 on Decide in the Options submenu at entry 2 (Options): state 8, sub 2.
                LogState("opening Options through the title menu's Options entry");
                t[0x16] = 2;
                t[0x14] = 8;
                Go(kWaitRoot);
            }
        }
        return;
    }
    g_held = 0;
    if (g_stepFrame % 300 == 1)
        LogState("waiting for the title menu");
    if (g_enterAt < 0 && g_stepFrame % kEnterFrames == 0) {
        LogState("Enter");
        Key(0x0D, 0x1C, true);
        g_enterAt = g_frame;
    }
    if (g_stepFrame > kMenuTimeout)
        Fail("no title menu");
}

void BookStep()
{
    switch (g_step) {
    case kWaitStart:
        ReachTitleMenu(false);
        return;
    case kWaitRoot:
        if (PageRuns() && PageId() == 0) {
            LogState("Options root page runs: switching to the OpenKami page");
            ((void(*)(void*, int))ext::FUN_18014a690)(Parent(), kOpenKamiPage);
            Go(kWaitPage);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("Options did not open");
        }
        return;
    case kWaitPage:
        if (PageRuns() && PageId() == kOpenKamiPage && g_stepFrame > 10) {
            LogState("OpenKami page runs: opening Trophies");
            g_launch = true;
            Go(kWaitLaunch);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the OpenKami page did not open");
        }
        return;
    case kWaitLaunch:
        if (!g_launch) {
            Go(kShot1);
        } else if (g_stepFrame > kStepTimeout) {
            g_launch = false;
            Fail("the OpenKami page did not take the Trophies request");
        }
        return;
    case kShot1:
        if (Shot(g_wait, "book open"))
            Go(kMove);
        return;
    case kMove:
        LogState("moving the cursor (Right)");
        g_moves = 1;
        Go(kWaitMove);
        return;
    case kWaitMove:
        if (g_moves == 0)
            Go(kShot2);
        else if (g_stepFrame > kStepTimeout)
            Fail("the trophy view did not take the cursor move");
        return;
    case kShot2:
        if (Shot(kAfterMoveFrames, "after one Right")) {
            g_movesLeft = kPageTurnMoves;
            Go(kPageTurn);
        }
        return;
    case kPageTurn:
        if (g_moves == 0 && g_movesLeft > 0 && g_stepFrame >= kMoveGapFrames) {
            g_moves = 1;
            --g_movesLeft;
            g_stepFrame = 0;
        } else if (g_moves == 0 && g_movesLeft == 0 && g_stepFrame >= kMoveGapFrames) {
            Go(kShot3);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the trophy view did not take the page-turn moves");
        }
        return;
    case kShot3:
        if (Shot(kAfterMoveFrames, "after the page turn")) {
            g_moveDir = 3;
            g_movesLeft = kToExitMoves;
            Go(kToExit);
        }
        return;
    case kToExit:
        if (g_moves == 0 && g_movesLeft > 0 && g_stepFrame >= kMoveGapFrames) {
            g_moves = 1;
            --g_movesLeft;
            g_stepFrame = 0;
        } else if (g_moves == 0 && g_movesLeft == 0 && g_stepFrame >= kMoveGapFrames) {
            Go(kShot4);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the trophy view did not take the Back");
        }
        return;
    case kShot4:
        if (Shot(kAfterMoveFrames, "exit button selected"))
            Go(kClose);
        return;
    default:
        return;
    }
}

void ToastStep()
{
    switch (g_step) {
    case kWaitStart:
        ReachTitleMenu(true);
        return;
    case kLoad:
        // The load screen: Enter picks the first slot and confirms; stop once the title is left (loading).
        if (g_enterAt >= 0 && g_frame - g_enterAt >= kEnterHoldFrames) {
            Key(0x0D, 0x1C, false);
            g_enterAt = -1;
        }
        if (!InTitle() && g_enterAt < 0) {
            LogState("title left: loading");
            Go(kWaitHud);
        } else if (g_enterAt < 0 && g_stepFrame % kEnterFrames == 0) {
            LogState("Enter (load screen)");
            Key(0x0D, 0x1C, true);
            g_enterAt = g_frame;
        } else if (g_stepFrame > kMenuTimeout) {
            Fail("the load screen did not load a save");
        }
        return;
    case kWaitHud:
        if (g_stepFrame % 600 == 1)
            LogState("waiting for the HUD");
        if (g_stepFrame > kHudTimeout) {
            Fail("no HUD after loading");
            return;
        }
        g_held = TrophyToastCanShow() ? g_held + 1 : 0;
        if (g_held >= 60) {
            if (g_mode == kModeQuitTitle) {
                LogState("HUD shown: return to the title by hand now (Escape / the game's own menu); logging every"
                         " frame from the first frame the HUD is gone");
                Go(kQuitWatch);
                return;
            }
            if (g_mode == kModeBookInGame) {
                // As the game's Options key in play (FUN_18048afb0): Options at its root page.
                LogState("HUD shown: opening Options in play");
                ((void(*)(void*, int))ext::FUN_18014a500)(Parent(), 0);
                Go(kWaitRoot);
                return;
            }
            LogState("HUD shown: unlocking and queueing toasts 3 39 44 51 (test only)");
            while (TakeTrophyToast() != 0) {
            }
            for (int id : kTestToasts)
                SetTrophyTestUnlocked(id);   // unlocked for this session and queued
            Go(kShot1);
        }
        return;
    case kShot1:
        if (Shot(g_wait, "toasts"))
            Go(kClose);
        return;
    default:
        return;
    }
}

// ---- skipintro -----------------------------------------------------------------------------------------------------

void SkipIntroStep()
{
    u8* t = Title();
    switch (g_step) {
    case kWaitStart:
        // Every frame until press any button waits for input: the state path the hook leaves.
        UiLog("selftest: frame %d title flag %d cTitle state %d step %d sub %d idle %d", g_frame, InTitle() ? 1 : 0,
              t[0x14], t[0x15], t[0x16], (int)*(s16*)(t + 0x18));
        if (InTitle() && t[0x14] == 4 && t[0x15] == 2) {
            LogState("press any button waits for input");
            Go(kTitleShot);
        } else if (g_stepFrame > kTitleTimeout) {
            Fail("no press-any-button state");
        }
        return;
    case kTitleShot:
        if (Shot(g_wait, "press any button"))
            Go(kIdleWait);
        return;
    case kIdleWait:
        if (g_stepFrame % 60 == 0)
            UiLog("selftest: frame %d idle: cTitle state %d step %d idle %d", g_frame, t[0x14], t[0x15], (int)*(s16*)(t + 0x18));
        if (t[0x14] != 4) {
            Fail("the title left state 4 with no input (attract movie?)");
        } else if (g_stepFrame >= kIdleFrames) {
            LogState("still waiting for input after the idle time");
            Go(kIdleShot);
        }
        return;
    case kIdleShot:
        if (Shot(1, "after the idle time"))
            Go(kClose);
        return;
    default:
        return;
    }
}

// ---- optionspage -----------------------------------------------------------------------------------------------------

int g_loaderBusyFrames = 0;
int g_lastLogged = -1;
int g_lastQueued = -1;

// One line per frame while something moves (curtain busy, parent not idle on a page, reads queued).
void LogCurtainFrame()
{
    const u8* c = *(u8**)ext::DAT_1807a9c20;
    const u8* p = Parent();
    const u8* l = ext::DAT_18079a4b0;
    int queued = *(const int*)(l + 0x12c8);
    int busy = ext::DAT_180b31980[0];
    bool bit7 = ((*(u32*)ext::DAT_180b6b2ac >> 7) & 1) != 0;
    if (busy != 0) {
        if (g_loaderBusyFrames++ == 0)
            UiLog("selftest: frame %d LOADING SCREEN started (loader queued %d)", g_frame, queued);
    }
    if (c == nullptr)
        return;
    bool moving = c[0x22] || c[0x23] || c[0x25];
    int state = *(const int*)(p + 0xa84);
    if (!moving && state == 4 && busy == 0 && g_lastLogged == g_frame - 1)
        UiLog("selftest: frame %d settled: parent state 4 page %d", g_frame, PageId());
    bool queueChanged = queued != g_lastQueued;
    g_lastQueued = queued;
    if (moving || (OptionsOpen() && state != 4) || queueChanged || busy != 0) {
        UiLog("selftest: frame %d curtain closing %d opening %d covered %d busy %d step %d | parent state %d page %d |"
              " b2ac bit7 %d | loader queued %d loading screen %d", g_frame, c[0x22], c[0x23], c[0x24], c[0x25], c[0x29],
              state, PageId(), bit7 ? 1 : 0, queued, busy);
        g_lastLogged = g_frame;
    }
}

void OptionsPageStep()
{
    if (g_step != kWaitStart)
        LogCurtainFrame();
    switch (g_step) {
    case kWaitStart:
        ReachTitleMenu(false);   // -> kWaitRoot (Options through the title menu)
        if (g_step == kWaitRoot)
            Go(kOptRoot);
        return;
    case kOptRoot:
        if (PageRuns() && PageId() == 0) {
            LogState("Options root page runs");
            Go(kOptRootShot);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("Options did not open");
        }
        return;
    case kOptRootShot:
        if (Shot(g_wait, "Options root page")) {
            LogState("switching to the OpenKami page (from the root page's proc)");
            g_switchTo = kOpenKamiPage;
            Go(kOptPage);
        }
        return;
    case kOptPage:
        if (PageRuns() && PageId() == kOpenKamiPage) {
            LogState("OpenKami page runs");
            Go(kOptPageShot);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the OpenKami page did not open");
        }
        return;
    case kOptPageShot:
        if (Shot(g_wait, "OpenKami page")) {
            // Down to Trophies (the platform's row set, SettingsPage.h): no scroll, no cue.
            const int toTrophies = openkami::SettingsPageModel().RowOf(openkami::kItemTrophies);
            char what[64];
            snprintf(what, sizeof(what), "moving the cursor down to Trophies (%d Downs)", toTrophies);
            LogState(what);
            g_moveDir = 2;
            g_movesLeft = toTrophies;
            Go(kOptDown);
        }
        return;
    case kOptDown:
        if (g_moves == 0 && g_movesLeft > 0 && g_stepFrame >= kMoveGapFrames) {
            g_moves = 1;
            --g_movesLeft;
            g_stepFrame = 0;
        } else if (g_moves == 0 && g_movesLeft == 0 && g_stepFrame >= kMoveGapFrames) {
            LogState("cursor on Trophies");
            Go(kOptDownShot);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the OpenKami page did not take the Downs");
        }
        return;
    case kOptDownShot:
        if (Shot(kAfterMoveFrames, "OpenKami page, cursor on Trophies")) {
            LogState("back to the root page (from the OpenKami page's proc)");
            g_switchTo = 0;
            Go(kOptBack);
        }
        return;
    case kOptBack:
        if (PageRuns() && PageId() == 0) {
            LogState("root page runs again");
            Go(kOptBackShot);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("the root page did not come back");
        }
        return;
    case kOptBackShot:
        if (Shot(g_wait, "root page again")) {
            // As the root page's Back: the parent leaves (state 4 -> 6 on its next proc, +0xa80 set).
            LogState("leaving Options");
            Parent()[0xa80] = 1;
            Go(kOptLeave);
        }
        return;
    case kOptLeave:
        if (!OptionsOpen()) {
            LogState("Options closed");
            Go(kOptLeaveShot);
        } else if (g_stepFrame > kStepTimeout) {
            Fail("Options did not close");
        }
        return;
    case kOptLeaveShot:
        if (Shot(g_wait, "title after Options")) {
            UiLog("selftest: loading screen shown on %d frames in total", g_loaderBusyFrames);
            Go(kClose);
        }
        return;
    default:
        return;
    }
}

// quittitle: one line per frame from the first frame without the HUD (the game's menu opened) until the title waits
// for input: clear colour, loader (queued, loading screen), curtain, Options, cTitle, Skip Intro pending.
int g_quitLines = 0;
bool g_quitStarted = false;
bool g_quitLoadShot = false;

void QuitLogFrame()
{
    if (!g_quitStarted) {
        if (TrophyToastCanShow() && !InTitle())
            return;
        g_quitStarted = true;
        UiLog("selftest: frame %d the HUD is gone: per-frame log starts", g_frame);
    }
    if (g_quitLines >= kQuitLogCap)
        return;
    ++g_quitLines;
    const u8* c = *(u8**)ext::DAT_1807a9c20;
    const u8* l = ext::DAT_18079a4b0;
    const u8* t = Title();
    u32 clear = *(const u32*)ext::DAT_180b6b318;
    UiLog("selftest: frame %d clear %02x%02x%02x | loader queued %d loading screen %d | curtain %d%d%d%d step %d |"
          " b2ac bit7 %d | options %d parent state %d | map %04x title %d state %d step %d sub %d | skip pending %d",
          g_frame, (clear >> 24) & 0xff, (clear >> 16) & 0xff, (clear >> 8) & 0xff, *(const int*)(l + 0x12c8),
          ext::DAT_180b31980[0], c ? c[0x22] : 0, c ? c[0x23] : 0, c ? c[0x24] : 0, c ? c[0x25] : 0, c ? c[0x29] : 0,
          (int)((*(u32*)ext::DAT_180b6b2ac >> 7) & 1), OptionsOpen() ? 1 : 0, *(const int*)(Parent() + 0xa84),
          *(const u16*)ext::DAT_180b6b240, InTitle() ? 1 : 0, t[0x14], t[0x15], t[0x16], TitleSkipIntroPending() ? 1 : 0);
}

void QuitTitleStep()
{
    QuitLogFrame();
    const u8* t = Title();
    bool titleWaits = InTitle() && ((t[0x14] == 4 && t[0x15] == 2) || t[0x14] == 5);
    switch (g_step) {
    case kQuitWatch:
        if (!g_quitLoadShot && ext::DAT_180b31980[0] != 0) {
            g_quitLoadShot = true;
            Go(kQuitLoadShot);
        } else if (titleWaits) {
            LogState("the title waits for input");
            Go(kQuitTitleShot);
        } else if (g_stepFrame > kQuitTimeout) {
            Fail("no return to the title");
        }
        return;
    case kQuitLoadShot:
        if (Shot(10, "the loading screen after quitting"))
            Go(kQuitWatch);
        return;
    case kQuitTitleShot:
        if (Shot(g_wait, "the title after quitting"))
            Go(kClose);
        return;
    default:
        return;
    }
}

} // namespace

bool UiSelfTestTakeLaunch()
{
    if (!g_launch)
        return false;
    g_launch = false;
    UiLog("selftest: Trophies opened (frame %d)", g_frame);
    return true;
}

int UiSelfTestTakeSwitch()
{
    int page = g_switchTo;
    if (page >= 0) {
        g_switchTo = -1;
        UiLog("selftest: page switch to %d requested in the page's proc (frame %d)", page, g_frame);
    }
    return page;
}

int UiSelfTestTakeMove()
{
    if (g_moves <= 0)
        return 0;
    --g_moves;
    return g_moveDir;
}

// Start of the game's frame step (0x1804ba500), every frame, title included.
void UiSelfTestFrame()
{
    if (!g_read)
        ReadMode();
    if (g_mode == kModeOff || g_step == kDone)
        return;
    ++g_frame;
    ++g_stepFrame;
    if (g_step == kClose) {
        Close();
        Go(kDone);
        return;
    }
    if (g_mode == kModeSkipIntro)
        SkipIntroStep();
    else if (g_mode == kModeOptionsPage)
        OptionsPageStep();
    else if (g_mode == kModeQuitTitle && g_step != kWaitStart && g_step != kLoad && g_step != kWaitHud)
        QuitTitleStep();
    else if (g_mode == kModeBook ||
        (g_mode == kModeBookInGame && g_step != kWaitStart && g_step != kLoad && g_step != kWaitHud))
        BookStep();
    else
        ToastStep();
}

} // namespace openkami
