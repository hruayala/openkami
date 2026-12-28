// SPDX-License-Identifier: GPL-3.0-or-later
// F6 real-code unit test: the flower buds the wolf jumps into and is thrown out of (cTubomi: et41, et42), with the real
// bounce (FUN_1802ec860, FUN_1802ece10), the real bud state (FUN_1802ec520, FUN_1802ecad0) and the real states
// of the wolf (inside: FUN_1803c6750, jumping out: FUN_1803c6810). At 60 Hz the bounce must take as long, go as high and throw as far as at 30 Hz.
// et43 hangs on a stalk and swings: its real swing (FUN_1802ed440) must have the same rhythm and width.
//
// F6UNIT_LINK: src/main/readable/et41.cpp src/main/readable/et42.cpp src/main/lifted/1802e0000_1802f0000.cpp src/main/readable/misc_1803c0000_1803d0000.cpp src/main/game/PlwpMove.cpp
#include "f6unit_rt.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <utility>
#include <vector>

extern "C" void FUN_1802ec860(void *bud);
extern "C" float FUN_1802ece10(void *bud);
extern "C" void FUN_1802ed440(void *bud);
extern "C" void FUN_1802ec520(void *bud);
extern "C" void FUN_1802ecad0(void *bud);
extern "C" float FUN_1803c6810(int64_t wolf);
extern "C" void FUN_1803c6750(int64_t wolf);

struct Obj {
    alignas(16) unsigned char b[0x1700];
    alignas(16) float pos[4];
    template <typename T> T &at(int off) { return *reinterpret_cast<T *>(b + off); }
};
static Obj g_wolf, g_bud, g_part, g_mat;

extern "C" void *FUN_1802dbac0() { return g_wolf.b; }
extern "C" void *FUN_18020cfd0(void *, uint32_t) { return g_part.b; }
extern "C" void *FUN_18020cf90(void *, uint32_t) { return g_mat.b; }
extern "C" float FUN_18013f2e0(float a) { return a; }

static float *vec_sub(const float *a, float *out, const float *b)
{
    for (int i = 0; i < 3; ++i) out[i] = a[i] - b[i];
    out[3] = 1.0f;
    return out;
}
static float *vec_set(float *a, const float *b) { std::memmove(a, b, 16); return a; }

// et43: the vector and matrix functions its swing calls (row vectors: v * m)
static float *vec_mulf(float *a, float f) { for (int i = 0; i < 3; ++i) a[i] *= f; return a; }
static float *vec_mulf_to(const float *a, float *out, float f) { for (int i = 0; i < 3; ++i) out[i] = a[i] * f; out[3] = 1; return out; }
static float *vec_add(float *a, const float *b) { for (int i = 0; i < 3; ++i) a[i] += b[i]; return a; }
static float *vec_copy(float *a, const float *b) { std::memcpy(a, b, 16); return a; }
static float vec_dot(const float *a, const float *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static float *vec_norm_to(const float *a, float *out)
{
    const float l = std::sqrt(vec_dot(a, a));
    for (int i = 0; i < 3; ++i) out[i] = l > 0 ? a[i] / l : 0;
    out[3] = 1;
    return out;
}
static float *vec_cross(float *out, const float *a, const float *b)
{
    const float r[3] = {a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]};
    std::memcpy(out, r, 12);
    return out;
}
static float *vec_mat_to(const float *v, float *out, const float *m)
{
    float r[4];
    for (int i = 0; i < 4; ++i) r[i] = v[0] * m[i] + v[1] * m[4 + i] + v[2] * m[8 + i] + v[3] * m[12 + i];
    std::memcpy(out, r, 16);
    return out;
}
static float *vec_mat(float *v, const float *m) { return vec_mat_to(v, v, m); }
static float *mat_copy(float *a, const float *b) { std::memcpy(a, b, 64); return a; }
// rotation by an angle about an axis (the translation is replaced by the caller)
extern "C" void FUN_1804bd280(float *m, float *axis, const float *, float angle)
{
    float k[4];
    vec_norm_to(axis, k);
    const float c = std::cos(angle), n = std::sin(angle);
    for (int row = 0; row < 3; ++row) {
        float e[3] = {}, x[3];
        e[row] = 1;
        vec_cross(x, k, e);
        for (int i = 0; i < 3; ++i) m[row * 4 + i] = e[i] * c + x[i] * n + k[i] * k[row] * (1 - c);
        m[row * 4 + 3] = 0;
    }
    m[12] = m[13] = m[14] = 0;
    m[15] = 1;
}

static int g_fail = 0;
#define CHECK(cond, msg, ...) do { if (!(cond)) { std::printf("FAIL: " msg "\n", ##__VA_ARGS__); ++g_fail; } } while (0)

struct Run {
    std::vector<float> y;   // the bud's height at every 30 Hz frame
    float launch = 0;       // the wolf's vertical speed after jumping out
};

// frame: the 30 Hz frame in which jump is pressed (-1: never)
static Run run(bool et42, float step, int frames, int press, float rest)
{
    f6u::reset_globals();
    f6u::set_iat(0x180671248ull, reinterpret_cast<const void *>(&vec_sub));
    f6u::set_iat(0x180671360ull, reinterpret_cast<const void *>(&vec_set));
    for (Obj *o : {&g_wolf, &g_bud, &g_part, &g_mat}) {
        std::memset(o, 0, sizeof(*o));
        o->at<void *>(0xa8) = o->pos;
        o->at<void *>(0xa0) = o->pos;
    }
    g_bud.at<float>(0xe10) = g_bud.at<float>(0xe14) = rest;
    g_bud.at<uint8_t>(0xe36) = 2;                       // the wolf is in
    g_wolf.at<uint32_t>(0xe34) = 0x4501;                // inside a bud, first frame
    g_part.pos[1] = g_wolf.pos[1] = g_wolf.at<float>(0x1034) = rest;

    Run r;
    const int sub = step == 1.0f ? 1 : 2;
    for (int t = 0; t < frames * sub; ++t) {
        f6u::set_clock(step, t);
        if (press >= 0 && t == press * sub) {
            f6u::ref<uint64_t>(0x180b6b0d8ull) = 0x200000000ull;
            FUN_1803c6810(reinterpret_cast<int64_t>(g_wolf.b));
        } else {
            FUN_1803c6750(reinterpret_cast<int64_t>(g_wolf.b));
        }
        g_wolf.pos[1] -= 0.7f * step * step;            // the rest of the wolf's update: gravity, last position
        g_wolf.at<float>(0x1034) = g_wolf.pos[1];
        (et42 ? FUN_1802ecad0 : FUN_1802ec520)(g_bud.b);
        if (press >= 0 && t == press * sub) {
            r.launch = g_wolf.at<float>(0xe54);
            return r;
        }
        if (et42) FUN_1802ece10(g_bud.b); else FUN_1802ec860(g_bud.b);
        if (t % sub == sub - 1) r.y.push_back(g_bud.at<float>(0xe14));
    }
    return r;
}

// the sideways place of et43's end at every 30 Hz frame, after a push
static std::vector<float> swing(float step, int frames, float push)
{
    f6u::reset_globals();
    const std::pair<uint64_t, const void *> iat[] = {
        {0x180671248ull, (const void *)&vec_sub}, {0x180671360ull, (const void *)&vec_set}, {0x180670de0ull, (const void *)&vec_mat},
        {0x180671180ull, (const void *)&vec_mat_to}, {0x180670de8ull, (const void *)&vec_norm_to}, {0x180670668ull, (const void *)&vec_mulf},
        {0x180671370ull, (const void *)&vec_copy}, {0x180670e00ull, (const void *)&vec_add}, {0x1806707e0ull, (const void *)&vec_dot},
        {0x180670dc8ull, (const void *)&vec_cross}, {0x180670d88ull, (const void *)&mat_copy}, {0x180670df8ull, (const void *)&vec_mulf_to},
        {0x180671350ull, f6u::ref<const void *>(0x180670e10ull)}};
    for (auto &e : iat) f6u::set_iat(e.first, e.second);
    for (Obj *o : {&g_bud, &g_part}) {
        std::memset(o, 0, sizeof(*o));
        o->at<void *>(0xa8) = o->pos;
        o->at<void *>(0xa0) = o->pos;
    }
    float *m = &g_part.at<float>(0x50);
    m[0] = m[5] = m[10] = m[15] = 1;
    g_bud.at<float>(0x1140) = push;                     // speed of the end, per 30 Hz frame
    g_bud.at<float>(0x1154) = -50.0f;                   // last place of the end
    std::vector<float> x;
    const int sub = step == 1.0f ? 1 : 2;
    for (int t = 0; t < frames * sub; ++t) {
        f6u::set_clock(step, t);
        FUN_1802ed440(g_bud.b);
        if (t % sub == sub - 1) x.push_back(g_bud.at<float>(0x1150));
    }
    return x;
}

int main()
{
    {
        const std::vector<float> a = swing(1.0f, 300, 6.0f), b = swing(0.5f, 300, 6.0f);
        auto look = [](const std::vector<float> &x, int &turns, float &widest) {
            turns = 0;
            widest = 0;
            for (size_t i = 1; i < x.size(); ++i) {
                turns += (x[i] > 0) != (x[i - 1] > 0);
                widest = std::max(widest, std::fabs(x[i]));
            }
        };
        int na, nb;
        float wa, wb;
        look(a, na, wa);
        look(b, nb, wb);
        CHECK(na >= 4 && std::abs(na - nb) <= 1, "et43: %d passes through the middle at 30 Hz, %d at 60 Hz", na, nb);
        CHECK(wa > 5.0f && std::fabs(wb / wa - 1.0f) < 0.06f, "et43: widest swing %.2f / %.2f", wa, wb);
        std::printf("et43: %d / %d passes through the middle in 10 s, widest swing %.2f / %.2f (30 / 60 Hz)\n", na, nb, wa, wb);
    }
    for (int k = 0; k < 2; ++k) {
        const bool et42 = k == 1;
        const char *name = et42 ? "et42" : "et41";
        const float rest = 100.0f;
        Run a = run(et42, 1.0f, 600, -1, rest), b = run(et42, 0.5f, 600, -1, rest);
        // tops of the bounce: when and how high
        auto tops = [](const std::vector<float> &y) {
            std::vector<std::pair<int, float>> v;
            for (size_t i = 1; i + 1 < y.size(); ++i)
                if (y[i] > y[i - 1] && y[i] >= y[i + 1]) v.push_back({static_cast<int>(i), y[i]});
            return v;
        };
        auto ta = tops(a.y), tb = tops(b.y);
        CHECK(ta.size() > 10, "%s: the bud does not bounce at 30 Hz (%zu tops)", name, ta.size());
        CHECK(ta.size() == tb.size(), "%s: %zu bounces at 30 Hz, %zu at 60 Hz", name, ta.size(), tb.size());
        for (size_t i = 0; i < std::min<size_t>({ta.size(), tb.size(), 5}); ++i) {
            CHECK(std::abs(ta[i].first - tb[i].first) <= 1, "%s: top %zu in frame %d / %d", name, i, ta[i].first, tb[i].first);
            CHECK(std::fabs(ta[i].second - tb[i].second) < 0.5f, "%s: top %zu at %.2f / %.2f", name, i, ta[i].second, tb[i].second);
        }
        // jumping out, in every frame of the first four bounces
        float besta = 0, bestb = 0, worst = 0;
        for (int p = 6; p < 110; ++p) {
            const float la = run(et42, 1.0f, 600, p, rest).launch, lb = run(et42, 0.5f, 600, p, rest).launch;
            besta = std::max(besta, la);
            bestb = std::max(bestb, lb);
            worst = std::max(worst, std::fabs(la - lb));
        }
        CHECK(worst < 1.0f, "%s: a launch differs by %.2f", name, worst);
        CHECK(besta > 5.0f && std::fabs(bestb / besta - 1.0f) < 0.03f, "%s: best launch %.2f / %.2f", name, besta, bestb);
        std::printf("%s: %zu / %zu bounces in 20 s, first tops %.1f / %.1f, best launch %.2f / %.2f, largest difference %.2f (30 / 60 Hz)\n", name,
                    ta.size(), tb.size(), ta.empty() ? 0.f : ta[0].second, tb.empty() ? 0.f : tb[0].second, besta, bestb, worst);
    }
    if (g_fail)
        return 1;
    std::printf("BUDSPRING60: OK\n");
    return 0;
}
