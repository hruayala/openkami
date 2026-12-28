// SPDX-License-Identifier: GPL-3.0-or-later
// A sound that fades out over 20 frames takes the same real time at 60 Hz as at 30 Hz (FUN_180455a60, the per-frame
// service of the 52 sound channels).
//
// F6UNIT_LINK: src/main/lifted/180450000_180460000.cpp
#include "f6unit_rt.h"
#include <cstdio>

extern "C" void FUN_180455a60(void *, void *);
extern "C" unsigned FUN_1804516e0(void *) { return 1; }   // the channel is playing

static const unsigned long long CHANNEL = 0x180b57c00ull;   // the first of 52 channels, 0x40 bytes each
alignas(16) static unsigned char g_voice[0x400];            // an empty player for every channel

static void start(float step)
{
    f6u::reset_globals();
    f6u::set_clock(step, 0, 0);
    for (int i = 0; i < 52; ++i)
        f6u::ref<void *>(CHANNEL + 0x40 * i + 0x30) = g_voice;
    for (int i = 0; i < 6; ++i)
        f6u::ref<void *>(0x180b57a48ull + 8 * i) = g_voice;
    f6u::ref<short>(CHANNEL) = 0x41;          // playing, fading
    f6u::ref<short>(CHANNEL + 0x12) = 100;    // volume
    f6u::ref<short>(CHANNEL + 0x14) = 0;      // target
    f6u::ref<short>(CHANNEL + 0x16) = -5;     // per 30 Hz frame
}

int main()
{
    short at30[24];
    start(1.0f);
    for (int f = 0; f < 24; ++f) {
        f6u::set_clock(1.0f, f, 0);
        FUN_180455a60(nullptr, nullptr);
        at30[f] = f6u::ref<short>(CHANNEL + 0x12);
    }
    if (at30[0] != 95 || at30[19] != 0) {
        std::printf("FAIL: the fade at 30 Hz is %d after 1 frame, %d after 20\n", at30[0], at30[19]);
        return 1;
    }
    start(0.5f);
    for (int t = 0; t < 48; ++t) {
        f6u::set_clock(0.5f, t, 0);
        FUN_180455a60(nullptr, nullptr);
        short v = f6u::ref<short>(CHANNEL + 0x12);
        if (v != at30[t / 2]) {
            std::printf("FAIL: tick %d at 60 Hz: volume %d, at 30 Hz %d\n", t, v, at30[t / 2]);
            return 1;
        }
    }
    std::printf("SOUNDFADE60: OK (a volume fade takes the same time at 30 and 60 Hz)\n");
    return 0;
}
