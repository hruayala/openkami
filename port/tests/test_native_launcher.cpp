// SPDX-License-Identifier: GPL-3.0-or-later
// Stage N2 unit test: verifies native SDL3 launcher lifecycle, title localization, and error paths.
#include "launcher/launcher_sdl.h"
#include <cstdio>
#include <cstring>

using namespace openkami::launcher;

struct Trace {
    int order = 0;
    int mem_init_at = 0;
    int startup_at = 0;
    int ticks = 0;
    int shutdown_at = 0;
    int stop_after = 0;
    bool fail_startup = false;
};

static bool OnMemInit(void* u)
{
    auto* t = static_cast<Trace*>(u);
    t->mem_init_at = ++t->order;
    return true;
}

static bool OnStartup(void*, int w, int h, void* u)
{
    auto* t = static_cast<Trace*>(u);
    t->startup_at = ++t->order;
    if (w != 1280 || h != 720)
        return false;
    return !t->fail_startup;
}

static bool OnTick(void* u)
{
    auto* t = static_cast<Trace*>(u);
    ++t->ticks;
    if (t->stop_after > 0 && t->ticks >= t->stop_after)
        return false;
    return true;
}

static void OnShutdown(void* u)
{
    auto* t = static_cast<Trace*>(u);
    t->shutdown_at = ++t->order;
}

int main()
{
    // 1. Title resolution
    if (std::strcmp(ResolveWindowTitle("english"), "OpenKami") != 0)
        return std::printf("FAIL: english title\n"), 1;
    if (std::strcmp(ResolveWindowTitle("JAPANESE"), "OpenKami") != 0)
        return std::printf("FAIL: japanese title\n"), 1;

    // 2. Normal 5-frame headless lifecycle
    Trace tr1{};
    LauncherConfig cfg{};
    cfg.headless = true;
    cfg.max_frames = 5;
    LauncherCallbacks cb{};
    cb.mem_init = OnMemInit;
    cb.flower_startup = OnStartup;
    cb.flower_tick = OnTick;
    cb.flower_shutdown = OnShutdown;
    cb.user = &tr1;
    if (RunLauncher(cfg, cb) != 0)
        return std::printf("FAIL: normal RunLauncher rc\n"), 1;
    if (!(tr1.mem_init_at == 1 && tr1.startup_at == 2 && tr1.ticks == 5 && tr1.shutdown_at == 3))
        return std::printf("FAIL: lifecycle order (%d,%d,%d,%d)\n",
                           tr1.mem_init_at, tr1.startup_at, tr1.ticks, tr1.shutdown_at), 1;

    // 3. Early quit returned by flower_tick
    Trace tr2{};
    tr2.stop_after = 3;
    cfg.max_frames = 20;
    cb.user = &tr2;
    if (RunLauncher(cfg, cb) != 0 || tr2.ticks != 3 || tr2.shutdown_at != 3)
        return std::printf("FAIL: early tick stop\n"), 1;

    // 4. Startup failure propagates non-zero and skips tick/shutdown
    Trace tr3{};
    tr3.fail_startup = true;
    cb.user = &tr3;
    if (RunLauncher(cfg, cb) != 4 || tr3.ticks != 0 || tr3.shutdown_at != 0)
        return std::printf("FAIL: startup failure handling\n"), 1;

    std::printf("NATIVE LAUNCHER N2: ok (titles, mem_init->startup->ticks->shutdown, early stop, error path)\n");
    return 0;
}
