// SPDX-License-Identifier: GPL-3.0-or-later
// The native Linux `openkami` executable: the game image's entry point (tools/linuxgame.py). The user-data folder,
// openkami.ini, the first-run game-data import and, in a release, the completion of the main image from the
// player's main.dll are in linux_import.cpp; this file runs the SDL3 window and
// the game loop through openkami::launcher::RunLauncher.
#include "launcher/launcher_sdl.h"
#include "launcher/linux_import.h"

#include <stdint.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <ok_seam.h>
extern "C" {
OK_LIBC void* dlopen(const char* filename, int flags);
OK_LIBC void* dlsym(void* handle, const char* symbol);
OK_LIBC char* dlerror(void);
OK_LIBC int dlclose(void* handle);
OK_LIBC int access(const char* path, int mode);
OK_LIBC int mkdir(const char* path, uint32_t mode);
OK_LIBC int unlink(const char* path);
OK_LIBC int chdir(const char* path);
OK_LIBC int64_t readlink(const char* path, char* buf, size_t bufsiz);
char* getenv(const char* name);
OK_LIBC int setenv(const char* name, const char* value, int overwrite);
}

#if defined(OPENKAMI_MSABI_ELF)
// One game image (tools/linuxgame.py): kernel and main are linked into this executable.
extern "C" {
void ok_kernel_initialize(uint64_t argc, const char* root);  // src/linux/kernel/game_entry.cpp
void ok_kernel_finalize(void);
bool ok_kernel_region_initialize(void);
const char* ok_kernel_save_data_root(void);
void ok_kernel_set_render_window(void* window);
void* ok_kernel_controller_manager(void);
void ok_kernel_controller_set_window(void* manager, void* window);
void ok_kernel_controller_finalize(void* manager);
void ok_kernel_window_focus(void* window, bool focused);
void ok_game_window_apply_settings(void* window);  // src/linux/game_window.cpp
bool ok_game_window_update(void);
void ok_game_window_resized(int width, int height);
void ok_main_mem_init(int a);  // src/linux/linux_main_lifted_bridges.cpp
void ok_main_set_update_message(bool (*fn)(void*), void* param);
bool ok_main_startup(bool a);
bool ok_main_tick(void);
void ok_main_shutdown(void);
void openkami_run_initializers(void);  // src/linux/msrt/msrt.cpp
int ok_main_process_attach(void);      // src/linux/ms_dll_attach.cpp
void ok_kernel_process_attach(void);
void* ok_kernel_test_alloc(size_t size);  // src/linux/kernel/game_entry.cpp
void ok_kernel_test_free(void* p);
int ok_crt_register_main_atexit(void (*fn)(void));  // src/linux/linux_crt_iat.cpp
}
#endif

static constexpr int OK_RTLD_NOW = 0x00002;
static constexpr int OK_RTLD_GLOBAL = 0x00100;

struct RuntimeHandles {
    void* hKernel = nullptr;
    void* hMain = nullptr;

    void (*kernelInitialize)(uint64_t, const char*) = nullptr;
    void (*kernelFinalize)(void) = nullptr;
    const char* (*getSaveDataRoot)(void) = nullptr;
    void (*setRenderHwnd)(void*) = nullptr;
    void* (*getControllerMgr)(void) = nullptr;
    void (*ctrlSetHwnd)(void*, void*) = nullptr;
    void (*ctrlFinalize)(void*) = nullptr;
    void (*windowFocus)(void*, bool) = nullptr;  // the game image only: input on/off and the cursor lock
    void (*windowApplySettings)(void*) = nullptr;  // the game image only: OpenKami.exe's window side
    bool (*windowUpdate)(void) = nullptr;
    void (*windowResized)(int, int) = nullptr;
    void* window = nullptr;
    const openkami::launcher::LauncherCallbacks* callbacks = nullptr;
    bool quit = false;

    void (*memInit)(int) = nullptr;
    void (*setUpdateMsg)(bool (*)(void*), void*) = nullptr;
    bool (*flowerStartup)(bool) = nullptr;
    bool (*regionInitialize)(void) = nullptr;  // the game image only (the System V kernel never exported one)
    bool (*flowerTick)(void) = nullptr;
    void (*flowerShutdown)(void) = nullptr;

    bool smokeMode = false;
    bool skipMainLoop = false;
    int framesRun = 0;
    int closeAfterFrames = 0;  // OPENKAMI_TEST_CLOSE_FRAMES: the player closes the window after this many frames
};

// SDL's window focus events, as WM_ACTIVATE on Windows (after flower_startup: the window exists by then).
static void cb_focus(bool focused, void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    if (rt->windowFocus && !rt->skipMainLoop) rt->windowFocus(rt->window, focused);
}

// main.dll's message pump (OpenKami.exe UpdateMessage): runs the deferred window and respect-mode changes and handles
// the window events, again while a change is in progress. False once the window is to close (WM_QUIT).
static bool ok_update_msg_cb(void* param) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(param);
    if (!rt) return true;
    for (int pass = 0; pass < 1000 && !rt->quit; pass++) {  // a change settles in a few passes
        bool busy = rt->windowUpdate ? rt->windowUpdate() : false;
        bool events = rt->callbacks ? openkami::launcher::PumpEvents(*rt->callbacks, &rt->quit) : false;
        if (!events && !busy) break;
    }
    return !rt->quit;
}

static void cb_resize(int width, int height, void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    if (rt->windowResized && !rt->skipMainLoop) rt->windowResized(width, height);  // WM_SIZE
}

static bool cb_mem_init(void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    if (rt->skipMainLoop) return true;
    if (rt->memInit) rt->memInit(0);
    return true;
}

static bool cb_flower_startup(void* window, int, int, void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    if (rt->setRenderHwnd && window) rt->setRenderHwnd(window);
    rt->window = window;
    if (rt->getControllerMgr && rt->ctrlSetHwnd && window) {
        void* cm = rt->getControllerMgr();
        if (cm) rt->ctrlSetHwnd(cm, window);
    }
    if (rt->skipMainLoop) return true;
    if (rt->regionInitialize && !rt->regionInitialize()) return false;
    if (!rt->flowerStartup) return false;
    bool ok = rt->flowerStartup(false);
    if (ok && rt->windowApplySettings && window) rt->windowApplySettings(window);
    if (ok && rt->setUpdateMsg) {
        rt->setUpdateMsg(ok_update_msg_cb, rt);
        ok = ok_update_msg_cb(rt);  // as RealMain, once before the first tick
    }
    return ok;
}

static bool cb_flower_tick(void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    ++rt->framesRun;
    if (rt->closeAfterFrames > 0 && rt->framesRun == rt->closeAfterFrames)
        openkami::launcher::RequestClose(rt->window);  // the title bar's X, handled by the game's message pump
    if (rt->skipMainLoop) return true;
    if (rt->quit) return false;
    return rt->flowerTick ? rt->flowerTick() : false;
}

static void cb_flower_shutdown(void* user) {
    RuntimeHandles* rt = reinterpret_cast<RuntimeHandles*>(user);
    if (!rt->skipMainLoop && rt->flowerShutdown) rt->flowerShutdown();
    if (rt->getControllerMgr && rt->ctrlFinalize) {
        void* cm = rt->getControllerMgr();
        if (cm) rt->ctrlFinalize(cm);
    }
}

#if defined(OPENKAMI_MSABI_ELF)
// The exit-order probe (OPENKAMI_TEST_CLOSE_FRAMES): a kernel-heap block that one of main.dll's atexit functions frees,
// as its static destructors do at its DLL_PROCESS_DETACH. The kernel heap must still exist then (Windows detaches the
// kernel after main.dll); freeing into a released heap is the segfault seen when the window was closed (2026-12-06).
static void* s_exit_probe_block = nullptr;
static void exit_probe(void)
{
    ok_kernel_test_free(s_exit_probe_block);
    s_exit_probe_block = nullptr;
    fprintf(stderr, "OpenKami: exit probe: main.dll's exit functions ran with the kernel heap alive\n");
}
#endif

static void* load_so(const char* lib_dir, const char* soname) {
    char path[1200];
    snprintf(path, sizeof(path), "%s/%s", lib_dir, soname);
    void* h = dlopen(path, OK_RTLD_NOW | OK_RTLD_GLOBAL);
    if (!h) {
        h = dlopen(soname, OK_RTLD_NOW | OK_RTLD_GLOBAL);
    }
    if (!h) {
        fprintf(stderr, "OpenKami: failed to load %s (%s): %s\n", path, soname, dlerror());
    }
    return h;
}

static void print_usage(const char* argv0) {
    printf(
        "Usage: %s [options]\n"
        "  --import <dir>      Check your Okami HD folder (the one with main.dll and data_pc), remember it in\n"
        "                      <user data>/openkami.ini and exit (0 = ok); no questions asked\n"
        "  --copy              With --import: copy the game data into <user data>/game first (hard links on the\n"
        "                      same drive), so Okami HD can be uninstalled\n"
        "  --game <dir>        Use this Okami HD folder for this run only\n"
        "  --set-game <dir>    Check and remember this Okami HD folder, then run with it\n"
        "  --install-desktop   Add OpenKami (this folder) to your applications menu, with its icon, and exit\n"
        "  --uninstall-desktop Remove that menu entry and icon, and exit\n"
        "  --headless          Run without creating an OS window (automated smoke tests)\n"
        "  --max-frames <N>    Exit cleanly after N frames\n"
        "  --width <W>         Window width (default 1280)\n"
        "  --height <H>        Window height (default 720)\n"
        "  --smoke             Headless smoke start: kernel + main init, a few frames, clean exit\n"
        "  --help              Show this help\n"
        "User data (saves, settings, logs): <program folder>/user when portable.txt is next to the program,\n"
        "else $XDG_DATA_HOME/openkami (~/.local/share/openkami).\n",
        argv0);
}

// The C library calls main with the System V convention (OK_LIBC); everything else here is the game's ABI.
OK_LIBC int main(int argc, char** argv) {
#if defined(OPENKAMI_MSABI_ELF)
    openkami_run_initializers();  // the image's static initializers, in the game's calling convention
#endif
    const char* cli_libdir = nullptr;
    openkami::launcher::LauncherConfig cfg;
    openkami::linuxhost::StartOptions opt;
    bool smoke = false;
    // Before anything shows a window or forks a message box: the app id the desktop matches to openkami.desktop.
    openkami::launcher::SetAppIdentity();

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--help") == 0 || strcmp(argv[i], "-h") == 0) {
            print_usage(argv[0]);
            return 0;
        } else if (strcmp(argv[i], "--install-desktop") == 0 || strcmp(argv[i], "--uninstall-desktop") == 0) {
            return openkami::linuxhost::DesktopEntry(argv[i][2] == 'i');
        } else if (strcmp(argv[i], "--import") == 0 && i + 1 < argc) {
            opt.import_dir = argv[++i];
        } else if (strcmp(argv[i], "--copy") == 0) {
            opt.copy = true;
        } else if (strcmp(argv[i], "--game") == 0 && i + 1 < argc) {
            opt.game_dir = argv[++i];
        } else if (strcmp(argv[i], "--set-game") == 0 && i + 1 < argc) {
            opt.set_game = argv[++i];
        } else if (strcmp(argv[i], "--lib-dir") == 0 && i + 1 < argc) {
            cli_libdir = argv[++i];
        } else if (strcmp(argv[i], "--headless") == 0) {
            cfg.headless = true;
        } else if (strcmp(argv[i], "--smoke") == 0) {
            smoke = true;
            cfg.headless = true;
            if (cfg.max_frames <= 0) cfg.max_frames = 3;
        } else if (strcmp(argv[i], "--max-frames") == 0 && i + 1 < argc) {
            cfg.max_frames = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--width") == 0 && i + 1 < argc) {
            cfg.width = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--height") == 0 && i + 1 < argc) {
            cfg.height = atoi(argv[++i]);
        } else {
            fprintf(stderr, "OpenKami: unknown option: %s (--help lists the options)\n", argv[i]);
            return 2;
        }
    }
    if (opt.copy && !opt.import_dir) {
        fprintf(stderr, "OpenKami: --copy goes with --import <dir>\n");
        return 2;
    }
    opt.smoke = smoke;

    // One OpenKami at a time, decided before any question: a second start (a menu entry clicked twice, a run while an
    // earlier one is still open) says so instead of ending without a word.
    if (!opt.import_dir && !cfg.headless && !openkami::launcher::AcquireInstanceLock()) {
        openkami::linuxhost::Notice("OpenKami is already running. Switch to its window (or close it), then start "
                                    "OpenKami again.");
        return 2;
    }

    // User-data folder, game folder (import on the first start), and in a release the main image from main.dll.
    // The game logic rate comes from openkami.ini fps= through OpenKami's settings (src/main/openkami/Settings.cpp),
    // as on Windows: an OPENKAMI_FPS set here would lock the in-game setting.
    openkami::linuxhost::StartPaths paths;
    const int code = openkami::linuxhost::Prepare(opt, &paths);
    if (code >= 0) return code;
    const char* exe_dir = paths.exe_dir;
    static char icon_dir[1024];  // the window's icon: the package's icons/ next to the program
    snprintf(icon_dir, sizeof(icon_dir), "%s/icons", exe_dir);
    cfg.icon_dir = icon_dir;
    if (paths.game_dir[0]) {
        if (chdir(paths.game_dir) != 0) {
            fprintf(stderr, "OpenKami: cannot open the Okami HD folder %s\n", paths.game_dir);
            return 1;
        }
        fprintf(stderr, "OpenKami: game data dir: %s\n", paths.game_dir);
    }

#if defined(OPENKAMI_MSABI_ELF)
    // The Windows loader's order: flower_kernel.dll's process attach (kernelInitialize), then main.dll's (its CRT
    // startup and constructor table). At exit main.dll detaches first (static destructors), then the kernel
    // (kernelFinalize): both are C-library exit handlers (src/linux/ms_dll_attach.cpp).
    fprintf(stderr, "OpenKami: kernel init (save root: %s)\n", ok_kernel_save_data_root());
    if (!openkami::linuxhost::SealCode()) return 1;
    ok_kernel_process_attach();
    if (!ok_main_process_attach()) {
        fprintf(stderr, "OpenKami: main.dll process attach failed\n");
        return 1;
    }
#endif
    const char* close_env = getenv("OPENKAMI_TEST_CLOSE_FRAMES");
    const int close_after = close_env ? atoi(close_env) : 0;
#if defined(OPENKAMI_MSABI_ELF)
    if (close_after > 0) {
        s_exit_probe_block = ok_kernel_test_alloc(64);
        if (!s_exit_probe_block || ok_crt_register_main_atexit(exit_probe) != 0) {
            fprintf(stderr, "OpenKami: exit probe: cannot register in main.dll's atexit table\n");
            return 1;
        }
    }
#endif

    if (cfg.headless) {
        setenv("SDL_VIDEODRIVER", "dummy", 0);
    }

    RuntimeHandles rt;
    rt.smokeMode = smoke;
    rt.closeAfterFrames = close_after;
#if defined(OPENKAMI_MSABI_ELF)
    (void)cli_libdir;
    // The kernel's attach and detach are the process's (above): kernelInitialize and kernelFinalize stay unset here.
    rt.getSaveDataRoot = ok_kernel_save_data_root;
    rt.setRenderHwnd = ok_kernel_set_render_window;
    rt.getControllerMgr = ok_kernel_controller_manager;
    rt.ctrlSetHwnd = ok_kernel_controller_set_window;
    rt.ctrlFinalize = ok_kernel_controller_finalize;
    rt.windowFocus = ok_kernel_window_focus;
    rt.windowApplySettings = ok_game_window_apply_settings;
    rt.windowUpdate = ok_game_window_update;
    rt.windowResized = ok_game_window_resized;
    rt.memInit = ok_main_mem_init;
    rt.setUpdateMsg = ok_main_set_update_message;
    rt.flowerStartup = ok_main_startup;
    rt.regionInitialize = ok_kernel_region_initialize;
    rt.flowerTick = ok_main_tick;
    rt.flowerShutdown = ok_main_shutdown;
#else
    const char* lib_dir = (cli_libdir && cli_libdir[0]) ? cli_libdir : exe_dir;

    rt.hKernel = load_so(lib_dir, "libflower_kernel.so");
    if (!rt.hKernel) return 10;

    rt.hMain = load_so(lib_dir, "libmain.so");
    if (!rt.hMain) {
        dlclose(rt.hKernel);
        return 11;
    }

    rt.kernelInitialize = reinterpret_cast<void (*)(uint64_t, const char*)>(dlsym(rt.hKernel, "_Z16kernelInitializeyPKc"));
    rt.kernelFinalize = reinterpret_cast<void (*)(void)>(dlsym(rt.hKernel, "_Z14kernelFinalizev"));
    rt.getSaveDataRoot = reinterpret_cast<const char* (*)(void)>(dlsym(rt.hKernel, "_ZN2m224GetSaveDataRootDirectoryEv"));
    rt.setRenderHwnd = reinterpret_cast<void (*)(void*)>(dlsym(rt.hKernel, "_ZN2m26render7SetHwndEPv"));
    rt.getControllerMgr = reinterpret_cast<void* (*)(void)>(dlsym(rt.hKernel, "_ZN2hx21KernelSingletonObjectIN2m25input17ControllerManagerEE20getSingletonInstanceEv"));
    rt.ctrlSetHwnd = reinterpret_cast<void (*)(void*, void*)>(dlsym(rt.hKernel, "_ZN2m25input17ControllerManager7SetHWNDEPv"));
    rt.ctrlFinalize = reinterpret_cast<void (*)(void*)>(dlsym(rt.hKernel, "_ZN2m25input17ControllerManager8FinalizeEv"));

    rt.memInit = reinterpret_cast<void (*)(int)>(dlsym(rt.hMain, "ok_main_mem_init"));
    rt.setUpdateMsg = reinterpret_cast<void (*)(bool (*)(void*), void*)>(dlsym(rt.hMain, "ok_main_set_update_message"));
    rt.flowerStartup = reinterpret_cast<bool (*)(bool)>(dlsym(rt.hMain, "ok_main_startup"));
    rt.flowerTick = reinterpret_cast<bool (*)(void)>(dlsym(rt.hMain, "ok_main_tick"));
    rt.flowerShutdown = reinterpret_cast<void (*)(void)>(dlsym(rt.hMain, "ok_main_shutdown"));

    if (!rt.kernelInitialize || !rt.getSaveDataRoot || !rt.memInit || !rt.flowerStartup || !rt.flowerTick || !rt.flowerShutdown) {
        fprintf(stderr, "OpenKami: missing required entry point(s) in libflower_kernel.so / libmain.so\n");
        dlclose(rt.hMain);
        dlclose(rt.hKernel);
        return 12;
    }

#endif

    if (rt.kernelInitialize) {  // the System V build (the game image attached the kernel before main.dll)
        const char* save_root = rt.getSaveDataRoot();
        fprintf(stderr, "OpenKami: kernel init (save root: %s)\n", save_root ? save_root : "(null)");
        rt.kernelInitialize(1, save_root);
    }

    // In --smoke mode without game data present, verify kernel init + main symbol binding + launcher loop cleanly.
    if (smoke && access("data_pc", 0) != 0) {
        fprintf(stderr, "OpenKami: --smoke without data_pc: kernel init + main bindings verified, running %d launcher frames\n",
                cfg.max_frames);
        rt.skipMainLoop = true;
    }

    openkami::launcher::LauncherCallbacks cb;
    cb.mem_init = cb_mem_init;
    cb.flower_startup = cb_flower_startup;
    cb.flower_tick = cb_flower_tick;
    cb.flower_shutdown = cb_flower_shutdown;
    cb.on_focus = cb_focus;
    cb.on_resize = cb_resize;
    cb.user = &rt;
    rt.callbacks = &cb;

    int rc = openkami::launcher::RunLauncher(cfg, cb);
    if (rc != 0 && openkami::launcher::LauncherError()[0]) {
        char text[768];
        snprintf(text, sizeof(text), "%s.", openkami::launcher::LauncherError());
        openkami::linuxhost::Notice(text);
    }

    if (rt.kernelFinalize) rt.kernelFinalize();  // the System V build (the game image's runs at exit)
    if (rt.quit)
        fprintf(stderr, "OpenKami: window closed after %d frames; the game shut down\n", rt.framesRun);
    // No dlclose here: both libraries register exit handlers (static destructors, atexit), which run at process exit
    // and would jump into unmapped code if the libraries were already unloaded.
    fflush(stdout);

    if (rc == 0 && smoke) {
        printf("OPENKAMI NATIVE SMOKE PASSED (frames=%d, game_data=%s)\n",
               rt.framesRun, rt.skipMainLoop ? "absent" : "present");
        fflush(stdout);
    }
    return rc;
}
