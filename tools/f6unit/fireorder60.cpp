// SPDX-License-Identifier: GPL-3.0-or-later
// The place of effect sprites in the depth lists (include/game/F6EspOrder.h) with the real list code. Above 30 Hz the
// sprites are drawn by exact depth, and the flames of a torch keep their order, so no fire flickers while the camera
// moves. The original's order, taken from the same list code, swaps the same sprites there and back.
//
// F6UNIT_LINK: src/main/readable/misc_1803d0000_1803e0000.cpp
#include "auto/lift.h"
#include "game/F6EspOrder.h"
#include "f6unit_rt.h"
#include <cmath>
#include <cstdio>
#include <cstring>

extern "C" void FUN_1803df4c0(s64 *table, u64 node, u32 slot);
// the renderer's member function in src/main/game/ModelRenderer.cpp (that file needs the whole kernel to link)
extern "C" void FUN_1803e54e0(u64 renderer, u64 node, int list, int slot)
{
    if (list < 15)
        FUN_1803df4c0((s64 *)M64(renderer + 600 + 8 * (u64)list), node, (u32)slot);
}

static int g_failed;
static void check(bool ok, const char *what)
{
    std::printf("%s: %s\n", ok ? "ok  " : "FAIL", what);
    g_failed += !ok;
}

static const int SLOTS = 0x400;
struct alignas(16) Node { unsigned char raw[0x60]; };
struct alignas(16) Sprite {
    unsigned char raw[0x380];
    template <class T> T &at(int offset) { return *reinterpret_cast<T *>(raw + offset); }
};
static u64 g_slots[SLOTS];
static unsigned char g_table[0x20], g_renderer[0x400];
static Node g_nodes[256];

static void clear()
{
    std::memset(g_slots, 0, sizeof g_slots);
    std::memset(g_nodes, 0, sizeof g_nodes);
    std::memset(g_table, 0, sizeof g_table);
    M64((u64)g_table) = (u64)g_slots;
    M32((u64)g_table + 0x10) = SLOTS;
    for (int i = 0; i < 15; ++i)
        M64((u64)g_renderer + 600 + 8 * i) = (u64)g_table;
}

static float g_eye[3];
static void camera(float ex, float ey, float ez, float tx, float ty, float tz)
{
    float f[3] = {tx - ex, ty - ey, tz - ez}, l = std::sqrt(f[0] * f[0] + f[1] * f[1] + f[2] * f[2]);
    float *m = reinterpret_cast<float *>(f6unit_mem + 0xb661e0), *e = reinterpret_cast<float *>(f6unit_mem + 0xb66380);
    std::memset(m, 0, 64);
    for (int i = 0; i < 3; ++i)
        m[3 + 4 * i] = f[i] / l;
    m[15] = -(f[0] * ex + f[1] * ey + f[2] * ez) / l;
    e[0] = g_eye[0] = ex; e[1] = g_eye[1] = ey; e[2] = g_eye[2] = ez;
}

static float exact(Sprite &s)
{
    float p[3] = {s.at<float>(0x100), s.at<float>(0x104), s.at<float>(0x108)}, d[3], l = 0;
    for (int i = 0; i < 3; ++i) { d[i] = p[i] - g_eye[i]; l += d[i] * d[i]; }
    l = std::sqrt(l);
    for (int i = 0; i < 3; ++i) p[i] += d[i] / l * s.at<float>(0x278);
    return F6EspW(p[0], p[1], p[2]);
}

// puts the sprites into list 4 and writes the order in which the list draws them; returns their number
static int draw(Sprite *s, int n, bool sorted, int *order)
{
    clear();
    for (int i = 0; i < n; ++i) {
        const int slot = (int)exact(s[i]) + 0x32;
        if (sorted)
            F6EspInsert((u64)s[i].raw, (u64)g_renderer, (u64)g_nodes[i].raw, 4, slot);
        else
            ((void (*)(u64, u64, int, int))ext::FUN_1803e54e0)((u64)g_renderer, (u64)g_nodes[i].raw, 4, slot);
    }
    int count = 0;
    for (int i = 0; i < SLOTS; ++i)
        for (u64 k = g_slots[i]; k != 0 && count < 256; k = M64(k + 0x40))
            order[count++] = (int)((Node *)k - g_nodes);
    return count;
}

static Sprite sprite(u64 owner, float x, float y, float z, float pull)
{
    Sprite s;
    std::memset(s.raw, 0, sizeof s.raw);
    s.at<unsigned>(0xb0) = 1;
    s.at<float>(0x100) = x;
    s.at<float>(0x104) = y;
    s.at<float>(0x108) = z;
    s.at<u64>(0x140) = owner;
    s.at<unsigned char>(0x153) = 1;
    s.at<float>(0x278) = pull;
    return s;
}

static unsigned g_seed = 1;
static float rnd(float low, float high)
{
    g_seed = g_seed * 1664525u + 1013904223u;
    return low + (high - low) * (float)(g_seed >> 8) / 16777216.0f;
}

// pairs that swap and swap back within 15 frames while the camera walks to the sprites, turns or nods
static int flicker(Sprite *s, int n, int move, bool sorted, bool *complete)
{
    static int place[2][256], last[256][256];
    for (auto &row : last) for (int &v : row) v = -99;
    int back = 0, order[256];
    *complete = true;
    for (int f = 0; f < 200; ++f) {
        f6u::set_clock(0.5f, 1000 + f, 0);
        if (move == 0) camera(400 - 1.3f * f, 60, 20, 0, 10, 0);
        if (move == 1) camera(220 * std::cos(0.01f * f), 50, 220 * std::sin(0.01f * f), 0, 10, 0);
        if (move == 2) camera(150, 10 + 6 * std::sin(0.1f * f), 0, 0, 10, 0);
        *complete &= draw(s, n, sorted, order) == n;
        for (int i = 0; i < n; ++i) place[f & 1][order[i]] = i;
        for (int a = 0; f > 0 && a < n; ++a)
            for (int b = a + 1; b < n; ++b)
                if ((place[0][a] < place[0][b]) != (place[1][a] < place[1][b])) {
                    back += f - last[a][b] <= 15;
                    last[a][b] = f;
                }
    }
    return back;
}

int main()
{
    f6u::reset_globals();
    static Sprite wide[90], torch[8];
    for (Sprite &s : wide) s = sprite(0, rnd(-24, 24), rnd(0, 14), rnd(-24, 24), -20);      // a big fire, drawn nearer
    for (int i = 0; i < 8; ++i) torch[i] = sprite(0x5000, rnd(-2, 2), 2.5f * i, rnd(-2, 2), 0);   // one owner, a column

    const char *names[] = {"walking", "turning", "nodding"};
    for (int move = 0; move < 3; ++move) {
        bool whole, whole0;
        char line[200];
        int before = flicker(wide, 90, move, false, &whole0), after = flicker(wide, 90, move, true, &whole);
        std::snprintf(line, sizeof line, "big fire, camera %s: %d swaps there and back in whole units, %d now", names[move], before, after);
        // Nodding at the height of the fire really changes which sprite is nearest, so some swaps are right there.
        check(whole && whole0 && before > 100 && after * (move == 2 ? 5 : 50) < before, line);
        before = flicker(torch, 8, move, false, &whole0), after = flicker(torch, 8, move, true, &whole);
        std::snprintf(line, sizeof line, "torch, camera %s: %d swaps there and back in whole units, %d now", names[move], before, after);
        check(whole && whole0 && after == 0, line);
    }

    // far sprites are drawn first, equal ones in the original's order, strangers in the chain stay
    f6u::set_clock(0.5f, 5000, 0);
    camera(300, 0, 0, 0, 0, 0);
    Sprite mix[40];
    for (Sprite &s : mix) s = sprite(0, rnd(-3, 3), 0, 0, 0);
    mix[7] = mix[3];
    int order[256], n = draw(mix, 40, true, order);
    bool falling = n == 40;
    int p3 = -1, p7 = -1;
    for (int i = 0; i < n; ++i) {
        falling &= i == 0 || exact(mix[order[i - 1]]) >= exact(mix[order[i]]);
        if (order[i] == 3) p3 = i;
        if (order[i] == 7) p7 = i;
    }
    check(falling, "the farthest sprite is drawn first, none is lost");
    check(p7 + 1 == p3, "of two sprites at one place the later one is drawn first, as in the original");

    // The thought bubble of an NPC that breathes and turns: the face is pulled 0.1 before the cloud and the dots, and
    // is drawn after them from every side. The bubble's first place may lie up to 8 units away.
    int behind = 0, frames = 0;
    for (int side = 0; side < 16; ++side)
        for (int f = 0; f < 120; ++f, ++frames) {
            f6u::set_clock(0.5f, 6000 + side * 200 + f, 0);
            camera(150 * std::cos(0.3927f * side), 60, 150 * std::sin(0.3927f * side), 0, 30, 0);
            const float x = 4 * std::sin(0.1f * f), z = 4 * std::cos(0.1f * f), y = 30 + std::sin(0.2f * f);
            Sprite bubble[4];
            for (int i = 0; i < 4; ++i) bubble[i] = sprite(0x7000 + side, x, y, z, i == 0 ? -0.1f : 0.0f);
            behind += draw(bubble, 4, true, order) != 4 || order[3] != 0;
        }
    char bubbles[100];
    std::snprintf(bubbles, sizeof bubbles, "the face lies behind the thought bubble in %d of %d frames", behind, frames);
    check(behind == 0, bubbles);

    // sprites with a fixed place, at the ends of the list, or whose slot is no depth: as the original
    Sprite fixed[4] = {sprite(0, 1, 0, 0, 0), sprite(0, 2, 0, 0, 0), sprite(0, 3, 0, 0, 0), sprite(0, 4, 0, 0, 0)};
    fixed[0].at<unsigned char>(0x153) = 0;
    fixed[1].at<unsigned>(0xb0) = 0;
    const int slots[4] = {200, 348, 0x3fc, 77}, lists[4] = {4, 4, 4, 5};
    bool same = true;
    for (int i = 0; i < 4; ++i) {
        clear();
        F6EspInsert((u64)fixed[i].raw, (u64)g_renderer, (u64)g_nodes[0].raw, lists[i], slots[i]);
        same &= g_slots[SLOTS - slots[i]] == (u64)g_nodes[0].raw && M32((u64)g_nodes[0].raw + 0x24) == 0;
    }
    check(same, "sprites whose place is no depth keep it");
    std::printf(g_failed ? "FAILED (%d)\n" : "fireorder60: PASSED\n", g_failed);
    return g_failed != 0;
}
