// SPDX-License-Identifier: GPL-3.0-or-later
// Bone rotations between two whole frames of a motion at 60 Hz (include/game/F6Rot.h).
// Runs the compiled FUN_1804b8160, FUN_1804b7700 and FUN_1804b8fa0 on small motions made here: whole frames and good
// poses keep their exact value, bad ones are blended or held. When build/r14/motions.bin exists (motions written there
// from the local game copy), every bone of every motion in it is checked the same way.
//
// F6UNIT_LINK: src/main/lifted/1804b0000_1804c0000.cpp src/main/lifted/1801b0000_1801c0000.cpp src/main/readable/misc_1801b0000_1801c0000.cpp src/main/lifted/180130000_180140000.cpp src/main/lifted/180190000_1801a0000.cpp src/main/game/ObjectSpawn.cpp
#include "f6unit_rt.h"
#pragma comment(lib, "kernel32")
extern "C" __declspec(dllimport) int VirtualProtect(void *, size_t, unsigned long, unsigned long *);
#include <algorithm>
#include <atomic>
#include <memory>
#include <mutex>
#include <thread>
#include <vector>

extern "C" void FUN_1804b8160(void *model);
extern "C" void FUN_1804b7700(void *model, float weight);
extern "C" void FUN_1804b8fa0(void *model);
extern "C" void FUN_1804b6ed0();
extern "C" void FUN_1804b72d0();
extern "C" float FUN_18013f2e0(float);
extern "C" { alignas(16) unsigned char g_f6BrushDone[256], g_f6BrushDrawn[256], g_f6PadEdge[256]; }     // used elsewhere in the linked file

struct Part { alignas(16) unsigned char raw[0x120]; float pos[4]; };
struct Model { alignas(16) unsigned char raw[0x1000]; alignas(16) unsigned char bind[0x1000]; Part part[256]; };

extern "C" void *FUN_18020cfd0(unsigned char *model, int i)
{
    Part &p = reinterpret_cast<Model *>(model)->part[i & 255];
    return p.raw;
}

typedef float (*Reader)(const void *, const unsigned char **, float);
static Reader reader(int type) { return *reinterpret_cast<Reader *>(f6u::ptr(0x1807ad800ull) + 8 * type); }

static float *angles(Part &p) { return reinterpret_cast<float *>(p.raw + 0xb0); }

static void setup(Model &m, const unsigned char *mtb, int bones)
{
    std::memset(&m, 0, sizeof(m));
    *reinterpret_cast<const unsigned char **>(m.raw + 0xf38) = mtb;
    *reinterpret_cast<unsigned char **>(m.raw + 0xd60) = m.bind;
    *reinterpret_cast<uint32_t *>(m.bind + 0x10) = 0x40;
    m.raw[0xd76] = static_cast<unsigned char>(bones);
    for (Part &p : m.part)
        *reinterpret_cast<float **>(p.raw + 0xa0) = p.pos;
}
static void pose(Model &m, float t, int fn)
{
    *reinterpret_cast<float *>(m.raw + 0xf48) = t;
    if (fn == 0) FUN_1804b8160(&m);
    else if (fn == 1) FUN_1804b7700(&m, 1.0f);
    else FUN_1804b8fa0(&m);
}

struct Quat { double w, x, y, z; };
static Quat quat(const float *e)
{
    double cx = std::cos(e[0] * 0.5), sx = std::sin(e[0] * 0.5), cy = std::cos(e[1] * 0.5), sy = std::sin(e[1] * 0.5);
    double cz = std::cos(e[2] * 0.5), sz = std::sin(e[2] * 0.5);
    return {cx * cy * cz + sx * sy * sz, sx * cy * cz - cx * sy * sz, cx * sy * cz + sx * cy * sz, cx * cy * sz - sx * sy * cz};
}
static double degrees(const Quat &a, const Quat &b)
{
    double s = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z >= 0.0 ? 1.0 : -1.0, n = 0, p = 0;
    double d[4] = {a.w - s * b.w, a.x - s * b.x, a.y - s * b.y, a.z - s * b.z}, q[4] = {a.w + s * b.w, a.x + s * b.x, a.y + s * b.y, a.z + s * b.z};
    for (int i = 0; i < 4; ++i) { n += d[i] * d[i]; p += q[i] * q[i]; }
    return 4.0 * std::atan2(std::sqrt(n), std::sqrt(p)) * 57.29577951308232;
}
static Quat halfway(const Quat &a, const Quat &b)
{
    double s = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z >= 0.0 ? 1.0 : -1.0;
    Quat q{a.w + s * b.w, a.x + s * b.x, a.y + s * b.y, a.z + s * b.z};
    double n = std::sqrt(q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z);
    return {q.w / n, q.x / n, q.y / n, q.z / n};
}

struct Count { long long steps = 0, bad = 0, bad_after = 0, held = 0, whole = 0, changed = 0, edge = 0, spelling = 0, other = 0; double worst = 0; };

// One motion: every rotation of it at f, f + 0.5 and f + 1.
static void check(Model &m, const unsigned char *mtb, int frames, int fn, Count &c)
{
    struct Bone { int bone; const unsigned char *rec; int have; };
    std::vector<Bone> bones;
    for (const unsigned char *r = mtb + 8; !(static_cast<signed char>(r[0]) == 127 && r[1] == 0xff); ) {
        int bone = static_cast<signed char>(r[0]);
        Bone b{bone, nullptr, 0};
        for (; static_cast<signed char>(r[0]) == bone && r[1] != 0xff; r += 8) {
            int ch = (r[1] & 15) - 3;
            if (ch >= 0 && ch < 3) {
                if (!b.rec) b.rec = r;
                b.have |= 1 << ch;
            }
        }
        if (b.have && (fn != 2 || bone < 0)) bones.push_back(b);
        if (static_cast<signed char>(r[0]) == bone) break;
    }
    if (bones.empty()) return;
    setup(m, mtb, 127);
    auto direct = [&](const Bone &b, float t, float *e) {      // the values without the correction
        const unsigned char *rec = b.rec;
        for (int i = 0; i < 3; ++i) {
            e[i] = b.have & (1 << i) ? reader(rec[1] >> 4)(mtb, &rec, t) : 0.0f;
            if (b.bone < 0 && fn != 2) e[i] = FUN_18013f2e0(e[i]);
        }
    };
    auto shown = [&](const Bone &b) { return b.bone < 0 ? reinterpret_cast<float *>(m.raw + 0xed0) : angles(m.part[b.bone]); };
    std::vector<float> last(bones.size() * 3);
    for (int k = 0; k <= 2 * (frames - 1); k += 2) {
        pose(m, k * 0.5f, fn);
        for (size_t i = 0; i < bones.size(); ++i) {
            float d[3];
            direct(bones[i], k * 0.5f, d);
            if (fn != 1 && std::memcmp(d, shown(bones[i]), 12)) ++c.whole;
        }
        if (k == 2 * (frames - 1)) break;
        pose(m, k * 0.5f + 0.5f, fn);
        for (size_t i = 0; i < bones.size(); ++i) {
            const Bone &b = bones[i];
            float a[3], h[3], n[3], *s = shown(b);
            direct(b, k * 0.5f, a);
            direct(b, k * 0.5f + 0.5f, h);
            ++c.steps;
            bool same = !std::memcmp(h, s, 12);
            if (same && !std::memcmp(a, h, 12)) continue;
            direct(b, k * 0.5f + 1.0f, n);
            Quat qa = quat(a), qn = quat(n), mid = halfway(qa, qn);
            double step = degrees(qa, qn), before = degrees(quat(h), mid), after = degrees(quat(s), mid);
            if (step > 179.9) after = std::min(after, 180.0 - after);     // a half turn has two halfway poses
            bool bad = before > 5.0 && before > 0.5 * step;
            c.bad += bad;
            if (after > 5.02 && after > 0.5 * step + 0.02) {
                ++c.bad_after;
                c.worst = std::max(c.worst, after);
                std::printf("  bad: frame %d of %d, bone %d, angles %d, step %.1f, before %.1f, after %.1f\n", k / 2, frames, b.bone, b.have, step, before, after);
            }
            if (same || fn == 1) continue;
            if (!bad) ++(before > 4.98 && before > 0.5 * step - 0.02 ? c.edge : c.changed);
            if (step > 60.02 && degrees(quat(s), qa) > 0.02) ++c.other;
            c.held += step > 60.0;
            if (step <= 60.0 && (b.bone >= 0 || fn == 2))       // the spelling stays near frame f (else wrapped afterwards)
                for (int j = 0; j < 3; ++j)
                    if (std::fabs(s[j] - a[j]) > 3.5f) { ++c.spelling; break; }
        }
    }
}

static int g_fail;

// the motion made here: linear between whole frames, angle by angle
struct Track { int frames; const float (*e)[3]; };
static Track g_track;
static float read_case(const void *, const unsigned char **rec, float t)       // linear between whole frames, raw angles
{
    int ch = ((*rec)[1] & 15) - 3, f = std::min(static_cast<int>(t), g_track.frames - 1);
    *rec += 8;
    float a = g_track.e[f][ch], w = t - f;
    return w > 0.0f ? a + (g_track.e[f + 1][ch] - a) * w : a;
}

int main()
{
    f6u::reset_globals();
    uint64_t *table = reinterpret_cast<uint64_t *>(f6u::ptr(0x1807ad800ull));
    uint64_t orig[7];
    std::memcpy(orig, table, sizeof(orig));
    bool have_data = false;
    auto model = std::make_unique<Model>();

    // two spellings of one rotation on neighbouring frames, a wrap at 180 degrees, a jump, and an ordinary turn
    static const float E[][3] = {{0.2f, 1.4f, 0.3f}, {0.2f + 3.14159265f, 3.14159265f - 1.5f, 0.3f + 3.14159265f}, {3.0f, 0.1f, 0.2f},
                                 {-3.0f, 0.1f, 0.2f}, {0.5f, 0.1f, 0.2f}, {0.6f, 0.2f, 0.3f}, {0.6f, 0.2f, 0.3f}};
    unsigned char mtb[0x40] = {};
    *reinterpret_cast<uint16_t *>(mtb + 4) = 7;
    for (int i = 0; i < 3; ++i) mtb[8 + 8 * i + 1] = static_cast<unsigned char>(0x10 | (3 + i));
    mtb[32] = 127; mtb[33] = 0xff;
    g_track = {7, E};
    for (int i = 0; i < 7; ++i) table[i] = reinterpret_cast<uint64_t>(&read_case);
    f6u::set_clock(0.5f, 1);
    for (int fn = 0; fn < 2; ++fn) {
        Count c;
        check(*model, mtb, 7, fn, c);
        std::printf("made motion, function %d: %lld bad before, %lld after\n", fn, c.bad, c.bad_after);
        if (c.bad < 2) ++g_fail;
        if (c.bad_after || c.changed || c.whole || c.spelling || c.other) ++g_fail;
    }
    // at 30 Hz every pose keeps its value, also between two frames
    f6u::set_clock(1.0f, 1);
    setup(*model, mtb, 1);
    pose(*model, 0.5f, 0);
    if (angles(model->part[0])[1] != E[0][1] + (E[1][1] - E[0][1]) * 0.5f) { std::printf("FAIL: 30 Hz changed\n"); ++g_fail; }

    FILE *fp = std::fopen("build/r14/motions.bin", "rb");
    if (fp) {
        have_data = true;
        std::fseek(fp, 0, SEEK_END);
        std::vector<unsigned char> data(static_cast<size_t>(_ftelli64(fp)) + 16);
        std::fseek(fp, 0, SEEK_SET);
        size_t size = std::fread(data.data(), 1, data.size() - 16, fp);
        std::fclose(fp);
        std::vector<size_t> at;
        for (size_t p = 0; p < size; p += 80 + *reinterpret_cast<uint32_t *>(&data[p])) at.push_back(p);
        // two of the seven curve readers are compiled code; the others run from the original image
        unsigned long old;
        VirtualProtect(f6u::ptr(0x180001000ull), 0x66e000, 0x40, &old);
        for (int i = 0; i < 7; ++i) table[i] = reinterpret_cast<uint64_t>(f6u::ptr(orig[i]));
        table[1] = reinterpret_cast<uint64_t>(&FUN_1804b6ed0);
        table[3] = reinterpret_cast<uint64_t>(&FUN_1804b72d0);
        f6u::set_clock(0.5f, 1);
        for (int fn = 0; fn < 3; ++fn) {
            std::atomic<size_t> next{0};
            std::mutex mu;
            Count tot;
            std::vector<std::thread> pool;
            size_t stride = fn == 1 ? 20 : 1;
            for (int n = 0; n < 8; ++n)
                pool.emplace_back([&] {
                    auto mine = std::make_unique<Model>();
                    Count c;
                    for (size_t i; (i = next.fetch_add(stride)) < at.size(); ) {
                        const unsigned char *r = &data[at[i]];
                        check(*mine, r + 80, *reinterpret_cast<const uint32_t *>(r + 4), fn, c);
                    }
                    std::lock_guard<std::mutex> g(mu);
                    tot.steps += c.steps; tot.bad += c.bad; tot.bad_after += c.bad_after; tot.held += c.held; tot.whole += c.whole;
                    tot.changed += c.changed; tot.edge += c.edge; tot.spelling += c.spelling; tot.other += c.other;
                    tot.worst = std::max(tot.worst, c.worst);
                });
            for (auto &t : pool) t.join();
            std::printf("all motions, function %d: %lld steps, bad %lld -> %lld (worst %.1f degrees), held %lld, whole frames changed "
                        "%lld, good poses changed %lld (%lld within 0.02 degrees of the limit), far spelling %lld, wrong hold %lld\n",
                        fn, tot.steps, tot.bad, tot.bad_after, tot.worst, tot.held, tot.whole, tot.changed, tot.edge, tot.spelling, tot.other);
            if (tot.bad_after || tot.whole || tot.changed || tot.spelling || tot.other) ++g_fail;
        }
    }
    if (g_fail) { std::printf("ROT60: FAIL\n"); return 1; }
    std::printf("ROT60: OK%s\n", have_data ? " (with all motions)" : "");
    return 0;
}
