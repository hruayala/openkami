// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: animal feeding / scripted sequence timeline (REAL FUN_1801354d0) and
// event-script Wait(N) coroutines + Crescent brush latch (REAL FUN_180456600).
//
// F6UNIT_LINK: src/main/readable/misc_180130000_180140000.cpp src/main/readable/misc_180450000_180460000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <initializer_list>

extern "C" int64_t FUN_1801354d0(int64_t param_1);
extern "C" void FUN_180456600(int64_t *param_1);
extern "C" uint64_t g_f6BrushDone[2];
extern "C" uint32_t g_f6BrushDrawn[2];
extern "C" uint64_t g_f6PadEdge[2][16];

static int g_resumed_count = 0;
static uint64_t g_seen_brush_mask = 0;
static int g_seen_drawn = 0;
static uint64_t g_seen_joy_trig = 0;
static uint64_t g_seen_key_trig = 0;
static uint64_t iat_sem_resume(uint64_t)
{
    ++g_resumed_count;
    g_seen_brush_mask = f6u::ref<uint64_t>(0x1808909c0ull + 0x110);
    g_seen_drawn += f6u::ref<uint32_t>(0x1808909c0ull + 0xccc) != 0;
    g_seen_joy_trig = f6u::ref<uint64_t>(0x180b6ad20ull);
    g_seen_key_trig = f6u::ref<uint64_t>(0x180b6b0d0ull);
    return 1;
}
static uint64_t iat_ret_one(uint64_t) { return 1; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

int main()
{
    // 1. Real cutscene / animal feeding timeline step (FUN_1801354d0: +0x24 = +0x1c + F6RStep())
    {
        auto run_seq = [](float step, int frames30) {
            f6u::reset_globals();
            alignas(16) unsigned char seq[0x100];
            alignas(16) unsigned char segs[0x40];
            std::memset(seq, 0, sizeof(seq));
            std::memset(segs, 0, sizeof(segs));
            *reinterpret_cast<void **>(seq + 0x08) = segs;
            *reinterpret_cast<int32_t *>(seq + 0x14) = 0; // active
            int sub = (step == 1.0f) ? 1 : 2;
            for (int t = 0; t < frames30 * sub; ++t) {
                f6u::set_clock(step, t, 0);
                FUN_1801354d0(reinterpret_cast<int64_t>(seq));
                // Normal cutscene loop commits +0x1c = +0x24
                *reinterpret_cast<float *>(seq + 0x1c) = *reinterpret_cast<float *>(seq + 0x24);
            }
            return *reinterpret_cast<float *>(seq + 0x1c);
        };
        float t30 = run_seq(1.0f, 16);
        float t60 = run_seq(0.5f, 16);
        CHECK(std::fabs(t30 - 16.0f) < 1e-5f && std::fabs(t60 - 16.0f) < 1e-5f,
              "sequence timeline 16f: t30=%.3f t60=%.3f", t30, t60);
    }

    // 2. Real event-script Wait(N) coroutine (FUN_180456600) + Crescent tutorial brush latch (g_f6BrushDone[1])
    {
        auto run_wait = [](float step, int16_t wait_n, bool is_main_loop, bool inject_mid_brush) {
            f6u::reset_globals();
            f6u::set_iat(0x180671190ull, reinterpret_cast<const void *>(&iat_sem_resume));
            f6u::set_iat(0x180670c30ull, reinterpret_cast<const void *>(&iat_ret_one));
            g_resumed_count = 0;
            g_seen_brush_mask = 0;
            g_seen_joy_trig = 0;
            g_seen_key_trig = 0;
            std::memset(g_f6PadEdge, 0, sizeof(g_f6PadEdge));

            alignas(16) unsigned char owner_buf[0x80];
            alignas(16) int64_t task[32];
            std::memset(owner_buf, 0, sizeof(owner_buf));
            std::memset(task, 0, sizeof(task));
            task[0] = reinterpret_cast<int64_t>(is_main_loop ? f6u::ptr(0x180b6c4f0ull) : owner_buf);
            *reinterpret_cast<uint16_t *>(task + 2) = 1; // sleeping
            *reinterpret_cast<int16_t *>(reinterpret_cast<unsigned char *>(task) + 0x12) = wait_n;

            int resume_tick = -1;
            for (int t = 0; t < 40; ++t) {
                f6u::set_clock(step, t, 0);
                // Simulate a one-tick Crescent moon completion + pad trigger edges on the odd tick just before resume
                if (inject_mid_brush) {
                    f6u::ref<uint64_t>(0x1808909c0ull + 0x110) = 0;
                    f6u::ref<uint64_t>(0x180b6ad20ull) = 0;
                    f6u::ref<uint64_t>(0x180b6b0d0ull) = 0;
                    g_f6BrushDone[1] = (1ull << 7);
                    g_f6PadEdge[1][0] = (1ull << 12); // sJoyWork trigger lo
                    g_f6PadEdge[1][8] = (1ull << 19); // KEY_WORK trigger lo
                }
                FUN_180456600(task);
                if (resume_tick < 0 && g_resumed_count > 0) {
                    resume_tick = t;
                    break;
                }
            }
            return resume_tick;
        };

        int w30 = run_wait(1.0f, 5, false, false);
        int w60 = run_wait(0.5f, 5, false, true);
        // 5 30 Hz frames: ticks 0,1,2,3,4 at 30 Hz (resumes at t=4); ticks 0,2,4,6,8 at 60 Hz (resumes at t=8)
        CHECK(w30 == 4 && w60 == 8, "event Wait(5) resume tick: 30=%d 60=%d (expect 4 & 8)", w30, w60);
        CHECK((g_seen_brush_mask & (1ull << 7)) != 0, "resumed 60 Hz event script missed g_f6BrushDone[1] completion!");
        CHECK((g_seen_joy_trig & (1ull << 12)) != 0, "resumed 60 Hz event script missed g_f6PadEdge[1] sJoyWork trigger!");
        CHECK((g_seen_key_trig & (1ull << 19)) != 0, "resumed 60 Hz event script missed g_f6PadEdge[1] KEY_WORK trigger!");
        // Temporary ORs must be cleaned up after resume
        CHECK(f6u::ref<uint64_t>(0x1808909c0ull + 0x110) == 0, "brush latch leaked after coroutine resume");
        CHECK(f6u::ref<uint64_t>(0x180b6ad20ull) == 0, "sJoyWork pad latch leaked after coroutine resume");
        CHECK(f6u::ref<uint64_t>(0x180b6b0d0ull) == 0, "KEY_WORK pad latch leaked after coroutine resume");

        // Main loop (owner == DAT_180b6c4f0) must NOT be gated to 30 Hz
        int m60 = run_wait(0.5f, 1, true, false);
        CHECK(m60 == 0, "main loop Wait(1) at 60 Hz resumed at t=%d (expect 0)", m60);
    }

    // 3. A script that polls "drawing finished" (brush + 0xccc) with Wait(1), as the mask script 0x180518360 does. The brush sets
    // the flag for one step; the script must see it exactly once, on an instant or between two. The two latch entries are
    // filled as F6BrushLatch does it after every brush step.
    for (float step : { 1.0f, 0.5f })
        for (int set_at = 4; set_at <= 7; ++set_at) {
            f6u::reset_globals();
            f6u::set_iat(0x180671190ull, reinterpret_cast<const void *>(&iat_sem_resume));
            f6u::set_iat(0x180670c30ull, reinterpret_cast<const void *>(&iat_ret_one));
            f6u::set_iat(0x180670c50ull, reinterpret_cast<const void *>(&iat_ret_one));   // the thread is alive, only waiting
            g_seen_drawn = 0;
            g_f6BrushDrawn[0] = g_f6BrushDrawn[1] = 0;
            alignas(16) unsigned char owner_buf[0x80] = {};
            alignas(16) int64_t task[32] = {};
            task[0] = reinterpret_cast<int64_t>(owner_buf);
            uint32_t &drawn = f6u::ref<uint32_t>(0x1808909c0ull + 0xccc);
            bool leaked = false;
            for (int t = 0; t < 16; ++t) {
                f6u::set_clock(step, t, 0);
                drawn = t == set_at;
                if (step != 1.0f) {
                    g_f6BrushDrawn[1] = g_f6BrushDrawn[0];
                    g_f6BrushDrawn[0] = drawn;
                }
                if (*reinterpret_cast<uint16_t *>(task + 2) != 1) {
                    *reinterpret_cast<uint16_t *>(task + 2) = 1;                                          // Wait(1)
                    *reinterpret_cast<int16_t *>(reinterpret_cast<unsigned char *>(task) + 0x12) = 1;
                }
                FUN_180456600(task);
                leaked |= drawn != (t == set_at ? 1u : 0u);
            }
            CHECK(g_seen_drawn == 1, "step %.1f, drawing finished in step %d: the script saw it %d times", step, set_at, g_seen_drawn);
            CHECK(!leaked, "step %.1f, drawing finished in step %d: the flag stayed changed after the script ran", step, set_at);
        }

    if (g_fail)
        return 1;
    std::printf("SEQUENCES60: OK (real FUN_1801354d0 timeline + FUN_180456600 Wait(5), Crescent brush & pad-edge latch exact)\n");
    return 0;
}
