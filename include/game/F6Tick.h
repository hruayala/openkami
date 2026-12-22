// F6 M3: the per-tick clock and the AC45 tables, set in one place: flower_tick, after the
// original's step globals (AC38 1.0 / 0.5, AC44, AC45). Included by the lifted flower_tick only (its statics are the
// clock's state), after auto/lift.h and game/F6Lift.h.
#pragma once
#include "game/FrameRate.h"
#include "game/F6Clock.h"
#include "openkami/Settings.h"

namespace ext { extern u8 DAT_1807a8150[]; extern u8 DAT_180b6ac44[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6c570[]; extern u8 DAT_180b6c578[]; }

// the AC45 tables 0x1807A8150..0x1807A8337: 61 pairs {[AC45 = 1] = sqrt f, [AC45 = 2] = f}. At s not in {1, 0.5}
// [AC45 = 1] becomes f^s (AC45 stays 1), at 0.5 Capcom's own values come back.
// Except the approach tables 0x1807A82C0..0x1807A8337 (f = 1 + r, r in 0.01..0.9): every use in the game is
// `x += wrap(target - x) * (t - 1)` (FUN_1802da510 / FUN_1802da570: the player's heading toward the stick, the
// follow / battle camera yaw, ut35 turns). Capcom's sqrt f is right for a factor, not for a rate: at 60 Hz the player
// turned 46 % of the way per 30 Hz frame instead of 60 % and slid off along the old heading after landing (user
// play-test 2026-11-30, "glide"). Their [AC45 = 1] is 2 - (2 - f)^s, the same fraction per 30 Hz frame at any s.
#define F6_APPR_LO 92                   // (0x1807A82C0 - 0x1807A8150) / 4
static void F6Tables(float s, int ours)
{
    static float s_orig[122];
    static int s_saved = 0;
    static float s_last = 0.0f;         // fill on the first tick at any s != 1 (0.5 included: the approach tables)
    static int s_ours = -1;
    float *t = (float *)ext::DAT_1807a8150;
    if (s == 1.0f || (s == s_last && ours == s_ours))
        return;                         // AC45 = 2 reads [1]; or nothing changed
    if (!s_saved) {
        for (int i = 0; i < 122; ++i)
            s_orig[i] = t[i];
        s_saved = 1;
    }
    for (int i = 0; i < 122; i += 2) {
        float f = s_orig[i + 1], r = s_orig[i];
        float d = r - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f)));
        if (f <= 0.0f || d > 1e-4f * (r > 1.0f ? r : 1.0f) || -d > 1e-4f * (r > 1.0f ? r : 1.0f))
            continue;                   // not a {sqrt f, f} pair
        if (ours && i >= F6_APPR_LO && f > 1.0f && f < 2.0f)   // not Capcom's own 60 FPS menus in 30 Hz mode
            t[i] = 2.0f - F6CPow(2.0f - f, s);
        else
            t[i] = s == 0.5f ? r : F6CPow(f, s);
    }
    s_last = s;
    s_ours = ours;
}

// the 1/60 s instants starting in the tick (IGT and the pad's repeat timers count 1/60 s: `+= AC45` in the original,
// 2 at s = 1 and 1 at s = 0.5 as before)
static u32 s_f6n60 = 2;

// per tick, after the original's step globals: the rate (OPENKAMI_FPS above 30 and not 60: s = 30 / fps), the AC45
// tables, the clock fields AC24 / AC3C / AC46 / AC47
static void F6ClockTick()
{
    static u64 s_T = 0;                 // T in 32.32 fixed point (30 Hz frames)
    static u64 s_T0 = 0;                // T at the start of the fixed-rate run
    static u64 s_t = 0;                 // ticks since s_T0 at the fixed rate
    static int s_fps = 0;
    u8 *b = ext::DAT_180b6ac20;
    if (openkami::g_openkamiPauseInBg == openkami::kMagicPauseInBg) {
        openkami::CheckBackgroundPause(*(u64 *)ext::DAT_180b6c570, *(u64 *)ext::DAT_180b6c578);
    }
    if (openkami::g_openkamiPendingFps == openkami::kMagicPendingFps) {
        // a staged frame-rate change (settings-menu.md 8.4): switch at a clean boundary, then the clock transition;
        // AC45 only in-game (Capcom's title runs at AC45 = 1 at either rate)
        int prevFps = OkFps();
        bool inTitle = ((*(u32 *)ext::DAT_180b6b2ac >> 14) & 1) != 0;
        bool menusOpen = ((*(u32 *)ext::DAT_180b6b2b0 >> 19) & 1) != 0 || *(u8 *)ext::DAT_180b6ad40 != 0;
        openkami::OnFrameBoundary(inTitle, *(u16 *)ext::DAT_180b6b240, menusOpen);
        int curFps = OkFps();
        if (curFps != prevFps && !inTitle) {
            if (curFps == 60) {
                *(u8 *)(b + 0x25) = 1;
                *(u8 *)(b + 0x24) = 60;
                *(float *)(b + 0x18) = 0.5f;
                *(u32 *)(b + 0x1c) = 2;
                *(u32 *)(b + 0x20) = 1;
            } else {
                *(u8 *)(b + 0x25) = 2;
                *(u8 *)(b + 0x24) = 30;
                *(float *)(b + 0x18) = 1.0f;
                *(u32 *)(b + 0x1c) = 4;
                *(u32 *)(b + 0x20) = 0;
            }
        }
    }
    int fps = OkFps();
    if (fps != 30 && fps != 60) {
        float sv = fps == 0 ? OkMeasuredStep() : 30.0f / (float)fps;
        int hz = (int)(30.0f / sv + 0.5f);
        *(float *)(b + 0x18) = sv;      // AC38
        *(u8 *)(b + 0x24) = (u8)(hz < 255 ? hz : 255);    // AC44
        int sh = hz >= 360 ? 4 : hz >= 180 ? 3 : hz >= 90 ? 2 : hz >= 45 ? 1 : 0;   // round(log2(hz / 30)), rumble only
        *(int *)(b + 0x20) = sh;        // AC40
        *(u8 *)(b + 0x25) = (u8)(sv == 1.0f ? 2 : 1);     // AC45
    }
    float s = *(float *)(b + 0x18);
    F6Tables(s, fps != 30);
    u64 T = s_T, Tn;
    if (fps != 30 && fps != 0) {
        if (fps != s_fps) {
            s_fps = fps;
            s_T0 = s_T;
            s_t = 0;
        }
        u64 k = (s_t + 1) * 30u;        // exact: T = T0 + 30 t / fps
        Tn = s_T0 + ((k / (u64)fps) << 32) + (((k % (u64)fps) << 32) / (u64)fps);
        s_t++;
    } else {
        s_fps = 0;                      // 30 Hz mode (1.0, or 0.5 while Capcom forces AC45 = 1) and vsync mode
        Tn = T + (u64)(s * 4294967296.0f);
    }
    *(u32 *)(b + 0x4) = (u32)(T >> 32);     // AC24 F30
    *(u32 *)(b + 0x1c) = (u32)T;            // AC3C P
    u64 c0 = (T + 0xffffffffull) >> 32, c1 = (Tn + 0xffffffffull) >> 32;
    *(u8 *)(b + 0x26) = (u8)(c1 - c0);                  // AC46 N30: integers in [T, Tn)
    *(u8 *)(b + 0x27) = (u8)((Tn >> 32) - (T >> 32));   // AC47 N30End: integers in (T, Tn]
    u64 h0 = ((T << 1) + 0xffffffffull) >> 32, h1 = ((Tn << 1) + 0xffffffffull) >> 32;
    s_f6n60 = (u32)(h1 - h0);           // 1/60 s instants in [T, Tn)
    s_T = Tn;
}
