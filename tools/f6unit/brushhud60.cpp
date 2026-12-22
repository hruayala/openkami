// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: Celestial Brush / Constellation & Tutorial HUD flicker via REAL compiled code.
// Links cCockCtrlWnd (0x1803fbcf0), cCockEventEdge (0x1803fc4e0), cCockBase (0x1803f6660), and cCockFudeWnd (0x1803fca40).
// Spies on FUN_1801b8260 (layout draw) to prove zero visibility toggling during 30 Hz event coroutines on both
// even and odd 60 Hz starting phases, plus smooth monotonic parchment zoom/tilt/alpha and HUD slide.
//
// F6UNIT_LINK: src/main/readable/cCockCtrlWnd.cpp src/main/lifted/1803f0000_180400000.cpp
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" void FUN_1803fbcf0(void *self);
extern "C" void FUN_1803fc4e0(void *self);
extern "C" void FUN_1803f6660(void *self);
extern "C" void FUN_1803fca40(void *self);

static int g_layout_draw_calls = 0;
extern "C" void FUN_1801b8260(long long) { ++g_layout_draw_calls; }

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

static int count_toggles(const std::vector<int> &v, size_t lo, size_t hi)
{
    int n = 0;
    for (size_t i = lo + 1; i < hi && i < v.size(); ++i)
        if (v[i] != v[i - 1])
            ++n;
    return n;
}

static int count_reversals(const std::vector<float> &v, float eps = 1e-5f)
{
    int n = 0, prev_dir = 0;
    for (size_t i = 1; i < v.size(); ++i) {
        float d = v[i] - v[i - 1];
        int dir = d > eps ? 1 : (d < -eps ? -1 : 0);
        if (dir != 0 && prev_dir != 0 && dir != prev_dir)
            ++n;
        if (dir != 0)
            prev_dir = dir;
    }
    return n;
}

struct HudTrace {
    std::vector<int> ctrl_drawn;
    std::vector<int> edge_hidden;
    std::vector<int> slide_val;
    std::vector<float> parch_zoom;
    std::vector<float> parch_tilt;
    std::vector<int> parch_alpha;
};

static HudTrace run_real_hud(float step, int ticks, int phase_off, int active_30f)
{
    f6u::reset_globals();
    // Cutscene / constellation / brush-tutorial flag bit 29 set on DAT_180b6b2ac
    f6u::ref<uint32_t>(0x180b6b2acull) = (1u << 29);
    f6u::ref<uint16_t>(0x180b6b240ull) = 0x100u; // not 0xc00

    alignas(16) unsigned char ctrl[0x100];
    alignas(16) unsigned char edge[0x100];
    alignas(16) unsigned char base[0x100];
    alignas(16) unsigned char fude[0x100];
    std::memset(ctrl, 0, sizeof(ctrl));
    std::memset(edge, 0, sizeof(edge));
    std::memset(base, 0, sizeof(base));
    std::memset(fude, 0, sizeof(fude));

    // cCockCtrlWnd: m_6c != 0xf so draw condition passes when m_9c != 0
    *reinterpret_cast<int32_t *>(ctrl + 0x6c) = 1;
    *reinterpret_cast<int32_t *>(ctrl + 0x74) = 1;

    // cCockBase: slide in from m_5a=10 -> 0 (m_5c=0, m_5d=1, m_5e=0)
    *reinterpret_cast<int16_t *>(base + 0x58) = 10;
    *reinterpret_cast<int16_t *>(base + 0x5a) = 10;
    *reinterpret_cast<uint8_t *>(base + 0x5c) = 0;
    *reinterpret_cast<uint8_t *>(base + 0x5d) = 1;
    *reinterpret_cast<uint8_t *>(base + 0x5e) = 0;

    // cCockFudeWnd: parchment alpha start=128
    *reinterpret_cast<uint8_t *>(fude + 0x68) = 128;
    f6u::ref<float>(0x1807a8dacull) = 0.0f;
    f6u::ref<float>(0x1809c8becull) = 0.0f;

    HudTrace tr;
    int coro_frames = 0;
    for (int t = 0; t < ticks; ++t) {
        f6u::set_clock(step, t, phase_off);
        bool tick30 = (f6u::ref<uint8_t>(0x180b6ac20ull + 0x26) != 0);

        // 1. 30 Hz event coroutine (FUN_180456600) sets 1-frame HUD flags on 30 Hz instants
        if (tick30) {
            if (coro_frames < active_30f) {
                *reinterpret_cast<uint8_t *>(ctrl + 0x9c) = 1;
                *reinterpret_cast<uint8_t *>(edge + 0x6c) = 1;
            }
            ++coro_frames;
        }

        // 2. Real cCockCtrlWnd::vfunction5 (0x1803fbcf0)
        g_layout_draw_calls = 0;
        FUN_1803fbcf0(ctrl);
        tr.ctrl_drawn.push_back(g_layout_draw_calls > 0 ? 1 : 0);

        // 3. Real cCockEventEdge::vfunction5 (0x1803fc4e0): early return when m_6c != 0 means letterbox hidden
        int hidden_before = *reinterpret_cast<uint8_t *>(edge + 0x6c) != 0 ? 1 : 0;
        FUN_1803fc4e0(edge);
        tr.edge_hidden.push_back(hidden_before);

        // 4. Real cCockBase::vfunction4 (0x1803f6660)
        FUN_1803f6660(base);
        tr.slide_val.push_back(*reinterpret_cast<int16_t *>(base + 0x5a));

        // 5. Real cCockFudeWnd parchment (0x1803fca40)
        FUN_1803fca40(fude);
        tr.parch_zoom.push_back(f6u::ref<float>(0x1807a8dacull));
        tr.parch_tilt.push_back(f6u::ref<float>(0x1809c8becull));
        tr.parch_alpha.push_back(*reinterpret_cast<uint8_t *>(fude + 0x68));
    }
    return tr;
}

int main()
{
    constexpr int F30 = 40;
    constexpr int ACTIVE = 20;
    auto t30 = run_real_hud(1.0f, F30, 0, ACTIVE);
    auto t60e = run_real_hud(0.5f, F30 * 2, 0, ACTIVE);
    auto t60o = run_real_hud(0.5f, F30 * 2, 1, ACTIVE);

    // 1. cCockCtrlWnd draw visibility: solid ON during active coroutine, solid OFF after, 0 flicker!
    CHECK(count_toggles(t30.ctrl_drawn, 0, ACTIVE) == 0, "30Hz ctrl_drawn toggled during active");
    CHECK(count_toggles(t60e.ctrl_drawn, 0, ACTIVE * 2) == 0, "60Hz even ctrl_drawn flickered! toggles=%d",
          count_toggles(t60e.ctrl_drawn, 0, ACTIVE * 2));
    CHECK(count_toggles(t60o.ctrl_drawn, 1, ACTIVE * 2 + 1) == 0, "60Hz odd ctrl_drawn flickered! toggles=%d",
          count_toggles(t60o.ctrl_drawn, 1, ACTIVE * 2 + 1));
    for (int f = 0; f < F30; ++f) {
        CHECK(t60e.ctrl_drawn[2 * f] == t30.ctrl_drawn[f], "ctrl_drawn 60e f=%d: %d != %d",
              f, t60e.ctrl_drawn[2 * f], t30.ctrl_drawn[f]);
        CHECK(t60o.ctrl_drawn[2 * f + 1] == t30.ctrl_drawn[f], "ctrl_drawn 60o f=%d: %d != %d",
              f, t60o.ctrl_drawn[2 * f + 1], t30.ctrl_drawn[f]);
    }

    // 2. cCockEventEdge letterbox-hide flag: solid ON during active coroutine, 0 flashing!
    CHECK(count_toggles(t60e.edge_hidden, 0, ACTIVE * 2) == 0, "60Hz even edge_hidden flickered! toggles=%d",
          count_toggles(t60e.edge_hidden, 0, ACTIVE * 2));
    CHECK(count_toggles(t60o.edge_hidden, 1, ACTIVE * 2 + 1) == 0, "60Hz odd edge_hidden flickered! toggles=%d",
          count_toggles(t60o.edge_hidden, 1, ACTIVE * 2 + 1));
    CHECK(t60e.edge_hidden[ACTIVE * 2 + 2] == 0 && t60o.edge_hidden[ACTIVE * 2 + 2] == 0,
          "edge_hidden failed to clear after coroutine ended");

    // 3. cCockBase slide counter matches 30 Hz at shared instants
    for (int f = 0; f < F30; ++f) {
        CHECK(t60e.slide_val[2 * f] == t30.slide_val[f], "cCockBase slide 60e f=%d: %d != %d",
              f, t60e.slide_val[2 * f], t30.slide_val[f]);
    }

    // 4. cCockFudeWnd parchment zoom/tilt/alpha: monotonic and matches 30 Hz at shared instants
    CHECK(count_reversals(t60e.parch_zoom) == 0, "parch_zoom reversed at 60Hz");
    CHECK(count_reversals(t60e.parch_tilt) == 0, "parch_tilt reversed at 60Hz");
    for (int f = 0; f < 15; ++f) {
        CHECK(std::fabs(t60e.parch_zoom[2 * f + 1] - t30.parch_zoom[f]) < 1e-4f,
              "parch_zoom f=%d: 30=%.5f 60=%.5f", f, t30.parch_zoom[f], t60e.parch_zoom[2 * f + 1]);
        CHECK(std::fabs(t60e.parch_tilt[2 * f + 1] - t30.parch_tilt[f]) < 1e-4f,
              "parch_tilt f=%d: 30=%.5f 60=%.5f", f, t30.parch_tilt[f], t60e.parch_tilt[2 * f + 1]);
        CHECK(t60e.parch_alpha[2 * f + 1] == t30.parch_alpha[f],
              "parch_alpha f=%d: 30=%d 60=%d", f, t30.parch_alpha[f], t60e.parch_alpha[2 * f + 1]);
    }

    if (g_fail)
        return 1;
    std::printf("BRUSHHUD60: OK (real FUN_1803fbcf0 + FUN_1803fc4e0 + FUN_1803f6660 + FUN_1803fca40: 0 flicker even+odd, 30==60)\n");
    return 0;
}
