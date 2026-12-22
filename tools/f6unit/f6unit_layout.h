// SPDX-License-Identifier: GPL-3.0-or-later
// Shared driver for real-code 2D sprite layout tests (calls real FUN_1801b2530 -> FUN_1801b8c20 ->
// FUN_1801b4860 -> FUN_1801b4740 + FUN_1801b47c0, and real FUN_1801b8c50).
#pragma once
#include "f6unit_rt.h"
#include <cstring>
#include <vector>

extern "C" void FUN_1801b2530(uint64_t layout, int64_t elem);
extern "C" int FUN_1801b8c50(int64_t track);

struct LayoutRun {
    std::vector<int> frame_idx;
    std::vector<int> alpha;
    int finish_tick;
};

// Drives real FUN_1801b2530 on a 2-keyframe linear alpha track (0 -> 255 over dur30 frames) on `slot`.
static inline LayoutRun run_real_layout_slot(uint32_t slot, int16_t dur30, float step, int max_ticks, int phase_off = 0)
{
    f6u::reset_globals();
    alignas(16) unsigned char layout[0x100];
    alignas(16) unsigned char elem[0x100];
    alignas(16) unsigned char track[0x400];
    std::memset(layout, 0, sizeof(layout));
    std::memset(elem, 0, sizeof(elem));
    std::memset(track, 0, sizeof(track));

    *reinterpret_cast<uint32_t *>(layout + 0x28) = slot;
    *reinterpret_cast<void **>(elem + 0x18) = track;
    *reinterpret_cast<uint32_t *>(elem + 0xa8) = (1u << 21); // active, bit 10 (done) = 0
    *reinterpret_cast<int16_t *>(elem + 0x8e) = 0;

    // Color endpoints: start alpha=0 (+0x53), end alpha=255 (+0x2df)
    *reinterpret_cast<uint8_t *>(track + 0x53) = 0;
    *reinterpret_cast<uint8_t *>(track + 0x2df) = 255;
    *reinterpret_cast<int16_t *>(track + 0x278) = 2; // 2 keyframes

    // Keyframe 0 at track+0x27c: value=0.0f (+0), time=0 (+8)
    // Keyframe 1 at track+0x288: value=1.0f (+0), time=dur30 (+8)
    *reinterpret_cast<float *>(track + 0x27c + 0) = 0.0f;
    *reinterpret_cast<int16_t *>(track + 0x27c + 8) = 0;
    *reinterpret_cast<float *>(track + 0x27c + 12 + 0) = 1.0f;
    *reinterpret_cast<int16_t *>(track + 0x27c + 12 + 8) = dur30;

    LayoutRun out;
    out.finish_tick = -1;
    for (int t = 0; t < max_ticks; ++t) {
        f6u::set_clock(step, t, phase_off);
        FUN_1801b2530(reinterpret_cast<uint64_t>(layout), reinterpret_cast<int64_t>(elem));
        out.frame_idx.push_back(*reinterpret_cast<int16_t *>(elem + 0x8e));
        out.alpha.push_back(*reinterpret_cast<uint8_t *>(elem + 0x3b));
        if (out.finish_tick < 0 && (*reinterpret_cast<uint32_t *>(elem + 0xa8) & 0x400u) != 0)
            out.finish_tick = t;
    }
    return out;
}
