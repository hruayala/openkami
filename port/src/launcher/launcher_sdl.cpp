// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N2 (native Linux ELF / portable launcher): SDL3 window + event loop implementation.
#include "launcher/launcher_sdl.h"
#include <SDL3/SDL.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if !defined(_WIN32)
#include <fcntl.h>
#include <sys/file.h>
#include <unistd.h>
#ifndef O_CLOEXEC
#define O_CLOEXEC 02000000  // Linux (the game image's header set leaves it out)
#endif
#endif

namespace openkami {
namespace launcher {

const char* ResolveWindowTitle(const char* lang_override)
{
    (void)lang_override;  // roadmap L3: one application name in every language
    return "OpenKami";
}

static char s_error[512];

const char* LauncherError()
{
    return s_error;
}

static void SetLauncherError(const char* what)
{
    SDL_snprintf(s_error, sizeof(s_error), "%s: %s", what, SDL_GetError());
    std::fprintf(stderr, "OpenKami: %s\n", s_error);
}

bool AcquireInstanceLock()
{
#if !defined(_WIN32)
    // A plain static: no constructor, no heap (this runs before the game's memory system exists). The descriptor
    // stays open until the process ends, which releases the lock.
    static int s_fd = -1;
    if (s_fd >= 0)
        return true;
    const char* dir = std::getenv("XDG_RUNTIME_DIR");
    char path[512];
    SDL_snprintf(path, sizeof(path), "%s/openkami.lock", (dir && dir[0]) ? dir : "/tmp");
    int fd = open(path, O_CREAT | O_RDWR | O_CLOEXEC, 0600);  // not inherited by the programs OpenKami starts
    if (fd < 0)
        return true;  // non-fatal if runtime dir is read-only
    if (flock(fd, LOCK_EX | LOCK_NB) != 0) {
        close(fd);
        return false;
    }
    s_fd = fd;
    return true;
#else
    return true;
#endif
}

bool PumpEvents(const LauncherCallbacks& cb, bool* quit)
{
    bool any = false;
    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        any = true;
        if (ev.type == SDL_EVENT_QUIT || ev.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED) {
            *quit = true;
        } else if (ev.type == SDL_EVENT_WINDOW_RESIZED && cb.on_resize) {
            cb.on_resize(ev.window.data1, ev.window.data2, cb.user);
        } else if (ev.type == SDL_EVENT_WINDOW_FOCUS_GAINED && cb.on_focus) {
            cb.on_focus(true, cb.user);
        } else if (ev.type == SDL_EVENT_WINDOW_FOCUS_LOST && cb.on_focus) {
            cb.on_focus(false, cb.user);
        }
    }
    return any;
}

void RequestClose(void* window)
{
    SDL_Event ev;
    SDL_zero(ev);
    SDL_Window* win = static_cast<SDL_Window*>(window);
    if (win) {
        ev.type = SDL_EVENT_WINDOW_CLOSE_REQUESTED;
        ev.window.windowID = SDL_GetWindowID(win);
    } else {
        ev.type = SDL_EVENT_QUIT;
    }
    SDL_PushEvent(&ev);
}

void SetAppIdentity()
{
    SDL_SetAppMetadata("OpenKami", nullptr, kAppId);
    SDL_SetAppMetadataProperty(SDL_PROP_APP_METADATA_TYPE_STRING, "game");
}

// The window's icon from <dir>/openkami-<size>.png: the largest is the icon, the others alternate sizes (X11 shows
// the one that fits; Wayland compositors with the toplevel-icon protocol do the same). Missing files are skipped.
static void SetWindowIconFrom(SDL_Window* win, const char* dir)
{
    // SDL_LoadPNG is SDL 3.4+; the package's own SDL has it, a system SDL 3.2 does not: looked up, not linked, so the
    // program still starts there (without a window icon).
    typedef SDL_Surface*(SDLCALL * LoadPngFn)(const char*);
    LoadPngFn load_png = nullptr;
    if (SDL_SharedObject* lib = SDL_LoadObject("libSDL3.so.0"))
        load_png = reinterpret_cast<LoadPngFn>(SDL_LoadFunction(lib, "SDL_LoadPNG"));
    if (!load_png)
        return;
    static const int sizes[] = {256, 128, 64, 32};
    SDL_Surface* base = nullptr;
    for (int size : sizes) {
        char path[1100];
        SDL_snprintf(path, sizeof(path), "%s/openkami-%d.png", dir, size);
        SDL_Surface* s = load_png(path);
        if (!s)
            continue;
        if (!base) {
            base = s;
        } else {
            SDL_AddSurfaceAlternateImage(base, s);
            SDL_DestroySurface(s);  // the alternate list keeps its own reference
        }
    }
    if (base) {
        SDL_SetWindowIcon(win, base);
        SDL_DestroySurface(base);
    }
}

int RunLauncher(const LauncherConfig& cfg, const LauncherCallbacks& cb)
{
    s_error[0] = 0;
    if (!cfg.headless && !AcquireInstanceLock()) {
        SDL_snprintf(s_error, sizeof(s_error), "OpenKami is already running");
        return 2;
    }

    SDL_Window* win = nullptr;
    bool sdl_inited = false;
    if (!cfg.headless) {
        // Relative mouse motion (the game's DirectInput mouse) scaled by the system's pointer settings, as the desktop
        // cursor moves: raw device units make touchpads far too fast. An SDL_MOUSE_RELATIVE_SYSTEM_SCALE=0 in the
        // environment wins over this default (raw motion, as DirectInput reports a mouse on Windows).
        SDL_SetHint(SDL_HINT_MOUSE_RELATIVE_SYSTEM_SCALE, "1");
        SetAppIdentity();
        if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS | SDL_INIT_GAMEPAD)) {
            SetLauncherError("SDL could not start its video, events and gamepad subsystems");
            return 1;
        }
        sdl_inited = true;
        const char* title = cfg.title ? cfg.title : ResolveWindowTitle();
        win = SDL_CreateWindow(title, cfg.width, cfg.height, SDL_WINDOW_RESIZABLE);
        if (!win) {
            SetLauncherError("SDL could not create the window");
            SDL_Quit();
            return 1;
        }
        if (cfg.icon_dir && cfg.icon_dir[0])
            SetWindowIconFrom(win, cfg.icon_dir);
    }

    if (cb.mem_init && !cb.mem_init(cb.user)) {
        if (win) SDL_DestroyWindow(win);
        if (sdl_inited) SDL_Quit();
        return 3;
    }

    if (cb.flower_startup && !cb.flower_startup(win, cfg.width, cfg.height, cb.user)) {
        if (win) SDL_DestroyWindow(win);
        if (sdl_inited) SDL_Quit();
        return 4;
    }

    bool running = true;
    int frames = 0;
    while (running) {
        if (!cfg.headless) {
            bool quit = false;
            PumpEvents(cb, &quit);
            if (quit)
                running = false;
        }
        if (!running)
            break;
        if (cb.flower_tick && !cb.flower_tick(cb.user))
            running = false;
        ++frames;
        if (cfg.max_frames > 0 && frames >= cfg.max_frames)
            running = false;
    }

    if (cb.flower_shutdown)
        cb.flower_shutdown(cb.user);
    if (win)
        SDL_DestroyWindow(win);
    if (sdl_inited)
        SDL_Quit();
    return 0;
}

}  // namespace launcher
}  // namespace openkami
