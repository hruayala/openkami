// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N2 (native Linux ELF / portable launcher): SDL3 window + event loop replacing Win32 okami.exe.
// Drives the game lifecycle (MemSystemInitialize -> flower_startup -> flower_tick loop -> flower_shutdown)
// through SDL3 with zero Win32 window/mutex/IME dependencies on Linux.
#pragma once
#include <cstdint>

namespace openkami {
namespace launcher {

struct LauncherConfig {
    int width = 1280;
    int height = 720;
    bool headless = false;     // Skip creating an OS window (for automated tests)
    int max_frames = 0;        // 0 = run until quit event or flower_tick() returns false
    const char* title = nullptr;
    const char* icon_dir = nullptr;  // folder with openkami-<size>.png; the window's icon (none: the desktop's default)
};

struct LauncherCallbacks {
    bool (*mem_init)(void* user) = nullptr;
    bool (*flower_startup)(void* window, int width, int height, void* user) = nullptr;
    bool (*flower_tick)(void* user) = nullptr;
    void (*flower_shutdown)(void* user) = nullptr;
    void (*on_resize)(int width, int height, void* user) = nullptr;
    void (*on_focus)(bool focused, void* user) = nullptr;
    void* user = nullptr;
};

// The application id every OpenKami process tells SDL before SDL_Init: the Wayland app_id and the X11 WM_CLASS class
// of its windows, so the desktop matches them to openkami.desktop (dock icon and name). It is the desktop file's base
// name; the file's StartupWMClass= repeats it. Idempotent; call it first thing in main.
constexpr const char* kAppId = "openkami";
void SetAppIdentity();

// Returns the localized window title based on OPENKAMI_LANGUAGE (japanese vs default english).
const char* ResolveWindowTitle(const char* lang_override = nullptr);

// Handles the pending window events (quit, resize, focus) through the callbacks. Returns whether there were any;
// *quit is set when the window is to close. The game's message pump (UpdateMessage on Windows) calls it too.
bool PumpEvents(const LauncherCallbacks& cb, bool* quit);

// Queues what the window manager sends when the player closes the window (the title bar's X): a close request for
// the window, or SDL_EVENT_QUIT without one. Tests use it to drive the close path headless (OPENKAMI_TEST_CLOSE_FRAMES).
void RequestClose(void* window);

// One OpenKami at a time (POSIX: flock on $XDG_RUNTIME_DIR/openkami.lock, released when the process ends). Taken once
// per process and kept; true when this process holds it (or it cannot be created). RunLauncher takes it for windowed
// runs; the Linux executable takes it before its first-run questions, so a second start says so at once.
bool AcquireInstanceLock();

// Runs the full SDL3 launcher lifecycle. Returns 0 on clean shutdown, 2 when another OpenKami runs, other non-zero
// on startup failure (LauncherError() says why).
int RunLauncher(const LauncherConfig& cfg, const LauncherCallbacks& cb);

// Why RunLauncher could not start ("" when it did).
const char* LauncherError();

}  // namespace launcher
}  // namespace openkami
