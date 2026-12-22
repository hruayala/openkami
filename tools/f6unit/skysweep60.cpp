// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Sunrise / day-night sky sweep via REAL FUN_1804af910 (misc_1804a0000_1804b0000.cpp).
//
// F6UNIT_LINK: src/main/readable/misc_1804a0000_1804b0000.cpp
#include "f6unit_rt.h"
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" void FUN_1804af910(uint32_t *param_1);

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static std::vector<int32_t> run_sweep(float step, int32_t start_t, int32_t target_t, uint16_t frames, uint32_t delay)
{
    f6u::reset_globals();
    alignas(16) static unsigned char save_blk[0x100];
    std::memset(save_blk, 0, sizeof(save_blk));
    f6u::ref<void *>(0x180b321c0ull) = save_blk;
    f6u::ref<int32_t>(0x180b20830ull) = start_t;
    alignas(16) uint32_t obj[32];
    std::memset(obj, 0, sizeof(obj));
    obj[9] = static_cast<uint32_t>(target_t);
    *reinterpret_cast<uint16_t *>(obj + 10) = frames;
    obj[0xd] = delay;

    int total30 = static_cast<int>(delay + frames);
    int sub = (step == 1.0f) ? 1 : 2;
    std::vector<int32_t> trace;
    for (int t = 0; t < total30 * sub; ++t) {
        f6u::set_clock(step, t, 0);
        FUN_1804af910(obj);
        trace.push_back(f6u::ref<int32_t>(0x180b20830ull));
    }
    CHECK(*reinterpret_cast<uint16_t *>(obj + 10) == 0, "remaining frames=%u (expect 0)", *reinterpret_cast<uint16_t *>(obj + 10));
    CHECK(f6u::ref<int32_t>(0x180b20830ull) == target_t, "final sky time=%d != target %d",
          f6u::ref<int32_t>(0x180b20830ull), target_t);
    return trace;
}

int main()
{
    // Forward sweep (sunrise): delay=5, dur=20, 0 -> 10000
    auto f30 = run_sweep(1.0f, 0, 10000, 20, 5);
    auto f60 = run_sweep(0.5f, 0, 10000, 20, 5);
    for (int i = 0; i < 5; ++i)
        CHECK(f60[2 * i] == 0 && f60[2 * i + 1] == 0, "premature motion during delay at f=%d", i);
    for (int i = 5; i < 25; ++i) {
        CHECK(f60[2 * i + 1] == f30[i], "forward f=%d: 60=%d != 30=%d", i, f60[2 * i + 1], f30[i]);
        CHECK(f60[2 * i] > (i == 5 ? 0 : f60[2 * i - 1]) && f60[2 * i] < f60[2 * i + 1],
              "forward f=%d midpoint not strictly smooth (%d .. %d .. %d)", i, i == 5 ? 0 : f60[2 * i - 1], f60[2 * i], f60[2 * i + 1]);
    }

    // Backward sweep: delay=3, dur=15, 10000 -> 2500
    auto b30 = run_sweep(1.0f, 10000, 2500, 15, 3);
    auto b60 = run_sweep(0.5f, 10000, 2500, 15, 3);
    for (int i = 3; i < 18; ++i)
        CHECK(b60[2 * i + 1] == b30[i], "backward f=%d: 60=%d != 30=%d", i, b60[2 * i + 1], b30[i]);

    if (g_fail)
        return 1;
    std::printf("SKYSWEEP60: OK (real FUN_1804af910: forward+backward smooth 60 FPS, exact delay & exact target)\n");
    return 0;
}
