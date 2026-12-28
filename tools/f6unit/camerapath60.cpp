// SPDX-License-Identifier: GPL-3.0-or-later
// 60 Hz: the end of a camera path (the real 0x1804763f0) and an event script that waits for it.
// The script looks once per 30 Hz frame, after the camera, and then freezes the camera (0x180b6b2a0 bit 12). The path
// hands over to the player camera when it ends (+0x394 bit 0), so the script must see the end in the same step:
// otherwise the player camera moves once and the frozen picture shows the wrong place (the mask drawing).
//
// F6UNIT_LINK: src/main/lifted/180470000_180480000.cpp
#include "f6unit_rt.h"
#include <cstdio>
#include <cstring>
#include <initializer_list>

extern "C" void FUN_1804763f0(void *camera);

static float g_maxTime;
static float key(void *, void **, float time)     // a path value: any number; remembers the time asked for
{
    if (time > g_maxTime)
        g_maxTime = time;
    return 1.0f;
}

struct Result {
    int playerSteps;    // steps of the player camera before the script froze it
    int ticks;          // ticks from the start of the path to the freeze
    float maxTime;
};

static Result run(float step, int start, int length, bool handOver)
{
    f6u::reset_globals();
    for (int i = 0; i < 16; ++i)
        f6u::ref<void *>(0x1807ad800ull + 8 * i) = (void *)&key;
    alignas(16) static unsigned char camera[0x600];
    alignas(16) static unsigned char path[0x100];
    std::memset(camera, 0, sizeof(camera));
    std::memset(path, 0, sizeof(path));
    *(unsigned short *)(path + 4) = (unsigned short)length;
    g_maxTime = 0.0f;
    Result r = {0, -1, 0.0f};
    bool started = false;
    for (int t = 0; t < 4 * length + 40; ++t) {
        f6u::set_clock(step, t);
        bool instant = step == 1.0f || (t & 1) == 0;
        if (started) {                                  // the camera's step
            if (camera[0x180] == 2)
                FUN_1804763f0(camera);
            else
                ++r.playerSteps;
        }
        if (started && instant && (*(unsigned *)(camera + 0x394) & 2)) {    // the script's look, later in the tick
            r.ticks = t - start;
            break;
        }
        if (t == start) {                               // the script starts the path (0x180481a10)
            *(void **)(camera + 0x340) = path;
            *(float *)(camera + 0x2d4) = 1.0f;
            *(unsigned *)(camera + 0x394) = handOver ? 1 : 0;
            camera[0x180] = 2;
            started = true;
        }
    }
    r.maxTime = g_maxTime;
    return r;
}

int main()
{
    int fail = 0;
    for (int length : {1, 7, 60}) {
        for (bool handOver : {true, false}) {
            Result a = run(1.0f, 4, length, handOver);
            if (a.playerSteps != 0 || a.ticks != length) {
                std::printf("FAIL: 30 Hz, length %d: %d player steps, %d ticks\n", length, a.playerSteps, a.ticks);
                ++fail;
            }
            for (int start : {4, 5}) {                  // on a 30 Hz instant, and between two
                Result b = run(0.5f, start, length, handOver);
                int late = b.ticks - 2 * length;
                bool ok = b.playerSteps == 0 && late == (start & 1) && b.maxTime < (float)length;
                std::printf("60 Hz, length %2d, hand over %d, start %s: %d player steps, %d ticks%s\n", length, handOver,
                            start & 1 ? "between" : "on     ", b.playerSteps, b.ticks, ok ? "" : "   FAIL");
                fail += !ok;
            }
        }
    }
    std::printf(fail ? "camerapath60: FAILED\n" : "camerapath60: ok\n");
    return fail != 0;
}
