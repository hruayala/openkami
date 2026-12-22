// SPDX-License-Identifier: GPL-3.0-or-later
// Particle emitters and their particles at 60 Hz against 30 Hz: spawn counts, peaks, brightness.
// Runs the compiled FUN_1801950d0 (emitter), FUN_1801928f0 (particle step), FUN_18018ff60 (age and expiry),
// FUN_18018fe40 (colour), FUN_180191f40 / FUN_1801921a0 (colour keys) and FUN_18013f2e0 (angle wrap).
// When build/r14/fire_cases.bin exists, it also runs the emitter settings in that file and writes counts to
// build/r14/fire_results.tsv.
//
// F6UNIT_LINK: src/main/readable/misc_180190000_1801a0000.cpp src/main/game/EspStep.cpp src/main/lifted/180180000_180190000.cpp src/main/lifted/180190000_1801a0000.cpp src/main/lifted/180130000_180140000.cpp
#include "f6unit_rt.h"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

extern "C" uint32_t FUN_1801950d0(long long param_1);
extern "C" void FUN_1801928f0(long long *param_1);
extern "C" uint64_t FUN_18018ff60(long long *param_1);

// Exact 1-line helpers matching orig/main.dll (1801bd6e0, 18023b750)
extern "C" uint32_t FUN_1801bd6e0(int *param_1)
{
    uint32_t v = static_cast<uint32_t>(*param_1) * 0x19660du + 0x3c6ef35fu;
    *param_1 = static_cast<int>(v);
    return v;
}

extern "C" bool FUN_18023b750(long long param_1)
{
    return *reinterpret_cast<int16_t *>(param_1 + 0x234) == 1;
}

struct FakeEsp {
    alignas(16) unsigned char raw[0x380];
    alignas(16) unsigned char rec[0x300];
    bool alive;
};

static uint64_t esp_slot_noop(long long *) { return 0; }
static uint64_t esp_slot7_die(long long *self)
{
    reinterpret_cast<FakeEsp *>(self)->alive = false;
    return 0;
}

static uint64_t g_esp_vtable[20] = {
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot7_die,
    (uint64_t)&esp_slot_noop, (uint64_t)&FUN_18018ff60, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
    (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop, (uint64_t)&esp_slot_noop,
};

#pragma pack(push, 1)
struct EstRecSpec {
    uint32_t f0;
    uint32_t f1;
    int16_t lim;
    int8_t cnt;
    uint8_t per;
    int8_t per_ramp;
    uint8_t delay;
    int16_t start_f;
    int16_t end_f;
    uint16_t em_life;
    uint8_t slowmo;
    uint8_t clear_rand;
    float akeys[8];   // 4 x (t, alpha)
    float ckeys[16];  // 4 x (t, r, g, b)
};
#pragma pack(pop)

struct EmitterState {
    alignas(16) unsigned char em[0x280];
    alignas(16) unsigned char rec[0x300];
    EstRecSpec spec;
    bool dead;
};

struct Trace {
    std::vector<int> count;
    std::vector<float> alpha;
    std::vector<float> bright;
};

static void init_emitter(EmitterState &st, const EstRecSpec &sp)
{
    std::memset(st.em, 0, sizeof(st.em));
    std::memset(st.rec, 0, sizeof(st.rec));
    st.spec = sp;
    st.dead = false;

    uint32_t f0 = sp.clear_rand ? (sp.f0 & ~(1u << 16)) : sp.f0;
    *reinterpret_cast<uint32_t *>(st.rec + 0x00) = f0;
    *reinterpret_cast<uint32_t *>(st.rec + 0x04) = sp.f1;
    *reinterpret_cast<int16_t *>(st.rec + 0x0c) = sp.lim;
    *reinterpret_cast<int8_t *>(st.rec + 0xbc) = sp.cnt;
    *reinterpret_cast<uint8_t *>(st.rec + 0xbd) = sp.per;
    *reinterpret_cast<uint8_t *>(st.rec + 0xbf) = sp.delay;
    *reinterpret_cast<int16_t *>(st.rec + 0xc0) = sp.start_f;
    *reinterpret_cast<int16_t *>(st.rec + 0xc2) = sp.end_f;
    std::memcpy(st.rec + 0xc4, sp.akeys, sizeof(sp.akeys));
    std::memcpy(st.rec + 0xe4, sp.ckeys, sizeof(sp.ckeys));
    *reinterpret_cast<int8_t *>(st.rec + 0x137) = sp.per_ramp;

    *reinterpret_cast<void **>(st.em + 0x110) = st.rec;
    uint32_t em_flags = sp.slowmo ? (1u << 25) : 0u;
    *reinterpret_cast<uint32_t *>(st.em + 0x134) = em_flags;
    *reinterpret_cast<float *>(st.em + 0x19c) = 0.0f;
    *reinterpret_cast<float *>(st.em + 0x1a0) = 0.0f;
    *reinterpret_cast<int16_t *>(st.em + 0x1a6) = sp.start_f;
    *reinterpret_cast<int16_t *>(st.em + 0x1a8) = sp.end_f;
    *reinterpret_cast<int32_t *>(st.em + 0x240) = 0x1234567;
    *reinterpret_cast<uint16_t *>(st.em + 0x244) = sp.em_life;
    *reinterpret_cast<float *>(st.em + 0x248) = 0.0f;
}

static FakeEsp *spawn_particle(const EmitterState &st)
{
    FakeEsp *e = new FakeEsp();
    std::memset(e, 0, sizeof(*e));
    e->alive = true;
    std::memcpy(e->rec, st.rec, sizeof(e->rec));
    *reinterpret_cast<uint64_t **>(e->raw) = g_esp_vtable;
    *reinterpret_cast<void **>(e->raw + 0x138) = e->rec;

    uint32_t flags = 0;
    if ((st.spec.f1 >> 26) & 1u)
        flags |= 0x1000u;
    if ((st.spec.f1 >> 25) & 1u)
        flags |= 0x0800u;
    *reinterpret_cast<uint32_t *>(e->raw + 0x150) = flags;

    // Clamped lifetime from espEmitter::vfunction6 (FUN_180197750 lines 101-105)
    uint16_t em_life = *reinterpret_cast<const uint16_t *>(st.em + 0x244);
    uint16_t p_life = 0;
    if (em_life != 0) {
        float elap = *reinterpret_cast<const float *>(st.em + 0x248);
        int16_t rem = static_cast<int16_t>(em_life) - static_cast<int16_t>(static_cast<int64_t>(elap));
        if (rem == 0)
            rem = 1;
        p_life = static_cast<uint16_t>(rem);
    }
    *reinterpret_cast<uint16_t *>(e->raw + 0x262) = p_life;

    int16_t lim = st.spec.lim;
    if (lim == 0)
        lim = -1;
    *reinterpret_cast<int16_t *>(e->raw + 0x266) = lim;

    // Alpha & RGB key tables (FUN_180195ec0 lines 877-895)
    std::memcpy(e->raw + 0x1d4, st.spec.akeys, sizeof(st.spec.akeys));
    std::memcpy(e->raw + 0x1f4, st.spec.ckeys, sizeof(st.spec.ckeys));
    // Initial colour at +0x1c4..+0x1d0 and +0x234..+0x243 (r, g, b, a)
    float r0 = st.spec.ckeys[1], g0 = st.spec.ckeys[2], b0 = st.spec.ckeys[3], a0 = st.spec.akeys[1];
    *reinterpret_cast<float *>(e->raw + 0x1c4) = r0;
    *reinterpret_cast<float *>(e->raw + 0x1c8) = g0;
    *reinterpret_cast<float *>(e->raw + 0x1cc) = b0;
    *reinterpret_cast<float *>(e->raw + 0x1d0) = a0;
    *reinterpret_cast<float *>(e->raw + 0x234) = r0;
    *reinterpret_cast<float *>(e->raw + 0x238) = g0;
    *reinterpret_cast<float *>(e->raw + 0x23c) = b0;
    *reinterpret_cast<float *>(e->raw + 0x240) = a0;
    *reinterpret_cast<float *>(e->raw + 0x244) = 0.0f; // deterministic RGB (no random tint)
    return e;
}

static Trace run_group(const std::vector<EstRecSpec> &specs, float step, int ticks, int phase_off)
{
    f6u::reset_globals();
    // Set slow-motion flag in DAT_1809c1f50 + 0x234 if any spec requests slowmo
    bool any_slow = false;
    for (const auto &s : specs)
        if (s.slowmo)
            any_slow = true;
    *reinterpret_cast<int16_t *>(f6unit_mem + 0x9c1f50 + 0x234) = any_slow ? 1 : 0;

    std::vector<EmitterState> ems(specs.size());
    for (size_t i = 0; i < specs.size(); ++i)
        init_emitter(ems[i], specs[i]);

    std::vector<FakeEsp *> pool;
    pool.reserve(64);
    Trace tr;
    tr.count.reserve(ticks);
    tr.alpha.reserve(ticks);
    tr.bright.reserve(ticks);

    for (int t = 0; t < ticks; ++t) {
        f6u::set_clock(step, t, phase_off);

        // Pass 1: espEmitterMgr (espEmitter::vfunction4 = 0x180195a20)
        for (auto &st : ems) {
            if (st.dead)
                continue;
            uint32_t fl = *reinterpret_cast<uint32_t *>(st.em + 0x134);
            if ((fl >> 30) & 1u) {
                st.dead = true;
                continue;
            }
            float rate = (st.spec.slowmo && any_slow) ? (0.25f * step) : step;
            float &age = *reinterpret_cast<float *>(st.em + 0x1a0);
            age += rate;
            float &elap = *reinterpret_cast<float *>(st.em + 0x248);
            elap += rate;
            uint16_t em_life = *reinterpret_cast<uint16_t *>(st.em + 0x244);
            if (em_life != 0 && static_cast<int>(static_cast<int16_t>(static_cast<int>(elap))) >= static_cast<int>(em_life)) {
                st.dead = true;
                continue;
            }
            uint32_t n = FUN_1801950d0(reinterpret_cast<long long>(st.em));
            for (uint32_t i = 0; i < n; ++i) {
                if (pool.size() < 512)
                    pool.push_back(spawn_particle(st));
            }
        }

        // Pass 2: espMgr (espBase::vfunction2 -> FUN_1801928f0)
        std::vector<FakeEsp *> next;
        next.reserve(pool.size());
        float sum_a = 0.0f;
        float sum_b = 0.0f;
        for (FakeEsp *e : pool) {
            FUN_1801928f0(reinterpret_cast<long long *>(e->raw));
            if (e->alive) {
                float r = *reinterpret_cast<float *>(e->raw + 0x1c4);
                float g = *reinterpret_cast<float *>(e->raw + 0x1c8);
                float b = *reinterpret_cast<float *>(e->raw + 0x1cc);
                float a = *reinterpret_cast<float *>(e->raw + 0x1d0);
                if (!std::isfinite(a)) a = 0.0f;
                if (!std::isfinite(r)) r = 0.0f;
                if (!std::isfinite(g)) g = 0.0f;
                if (!std::isfinite(b)) b = 0.0f;
                sum_a += a;
                sum_b += (r + g + b) * a;
                next.push_back(e);
            } else {
                delete e;
            }
        }
        pool.swap(next);
        tr.count.push_back(static_cast<int>(pool.size()));
        tr.alpha.push_back(sum_a);
        tr.bright.push_back(sum_b);
    }

    for (FakeEsp *e : pool)
        delete e;
    return tr;
}

template <typename T>
static int count_osc(const std::vector<T> &v, double eps)
{
    int n = 0;
    for (size_t i = 1; i + 1 < v.size(); ++i) {
        double a = static_cast<double>(v[i - 1]);
        double b = static_cast<double>(v[i]);
        double c = static_cast<double>(v[i + 1]);
        if ((b > a + eps && b > c + eps) || (b < a - eps && b < c - eps))
            ++n;
    }
    return n;
}

template <typename T>
static int count_rev(const std::vector<T> &v, double eps)
{
    int prev = 0, rev = 0;
    for (size_t i = 1; i < v.size(); ++i) {
        double d = static_cast<double>(v[i]) - static_cast<double>(v[i - 1]);
        int cur = (d > eps) ? 1 : (d < -eps ? -1 : 0);
        if (cur != 0 && prev != 0 && cur != prev)
            ++rev;
        if (cur != 0)
            prev = cur;
    }
    return rev;
}

template <typename T>
static int count_oob(const std::vector<T> &v30, const std::vector<T> &v60, int phase_off, double eps)
{
    // Count 60 Hz ticks whose value falls outside [min(v30[f], v30[f+1]), max(v30[f], v30[f+1])]
    // (or mismatches v30[f] on shared instants beyond eps).
    int oob = 0;
    size_t n30 = v30.size();
    for (size_t f = 0; f + 1 < n30; ++f) {
        double a = static_cast<double>(v30[f]);
        double b = static_cast<double>(v30[f + 1]);
        double lo = std::min(a, b) - eps;
        double hi = std::max(a, b) + eps;
        size_t i0 = 2 * f + static_cast<size_t>(phase_off);
        size_t i1 = i0 + 1;
        if (i0 < v60.size() && std::fabs(static_cast<double>(v60[i0]) - a) > eps)
            ++oob;
        if (i1 < v60.size()) {
            double m = static_cast<double>(v60[i1]);
            if (m < lo || m > hi)
                ++oob;
        }
    }
    return oob;
}

template <typename T>
static double max_val(const std::vector<T> &v)
{
    double m = 0.0;
    for (const auto &x : v)
        if (static_cast<double>(x) > m)
            m = static_cast<double>(x);
    return m;
}

static EstRecSpec make_simple(int16_t lim, uint8_t per, float alpha, int16_t end_f = -1, uint16_t em_life = 0, uint32_t f1 = 0)
{
    EstRecSpec sp{};
    sp.f0 = 0;
    sp.f1 = f1;
    sp.lim = lim;
    sp.cnt = 1;
    sp.per = per;
    sp.per_ramp = 0;
    sp.delay = 0;
    sp.start_f = 0;
    sp.end_f = end_f;
    sp.em_life = em_life;
    sp.slowmo = 0;
    sp.clear_rand = 0;
    sp.akeys[0] = 1.0f; sp.akeys[1] = alpha;
    sp.ckeys[0] = 1.0f; sp.ckeys[1] = 1.0f; sp.ckeys[2] = 0.5f; sp.ckeys[3] = 0.1f;
    return sp;
}

static int run_batch_file(const char *in_path, const char *out_path)
{
    FILE *fi = std::fopen(in_path, "rb");
    if (!fi)
        return -1;
    uint32_t magic = 0, ncases = 0;
    if (std::fread(&magic, 4, 1, fi) != 1 || magic != 0x30365246u || std::fread(&ncases, 4, 1, fi) != 1) {
        std::fclose(fi);
        return -2;
    }
    FILE *fo = std::fopen(out_path, "wb");
    if (!fo) {
        std::fclose(fi);
        return -3;
    }
    std::fprintf(fo,
                 "case_id\tframes30\t"
                 "osc30_c\tosc60e_c\tosc60o_c\trev30_c\trev60e_c\trev60o_c\tmax30_c\tmax60e_c\tmax60o_c\toob_e_c\toob_o_c\t"
                 "osc30_a\tosc60e_a\tosc60o_a\trev30_a\trev60e_a\trev60o_a\tmax30_a\tmax60e_a\tmax60o_a\toob_e_a\toob_o_a\t"
                 "osc30_b\tosc60e_b\tosc60o_b\trev30_b\trev60e_b\trev60o_b\tmax30_b\tmax60e_b\tmax60o_b\toob_e_b\toob_o_b\n");

    int flagged = 0;
    for (uint32_t ci = 0; ci < ncases; ++ci) {
        uint32_t case_id = 0, frames30 = 0, nrec = 0;
        if (std::fread(&case_id, 4, 1, fi) != 1 || std::fread(&frames30, 4, 1, fi) != 1 || std::fread(&nrec, 4, 1, fi) != 1)
            break;
        std::vector<EstRecSpec> specs(nrec);
        if (nrec > 0 && std::fread(specs.data(), sizeof(EstRecSpec), nrec, fi) != nrec)
            break;

        auto t30 = run_group(specs, 1.0f, static_cast<int>(frames30), 0);
        auto t60e = run_group(specs, 0.5f, static_cast<int>(frames30 * 2), 0);
        auto t60o = run_group(specs, 0.5f, static_cast<int>(frames30 * 2), 1);

        const double ec = 1e-6, ef = 1e-4;
        int oc30 = count_osc(t30.count, ec), oc60e = count_osc(t60e.count, ec), oc60o = count_osc(t60o.count, ec);
        int rc30 = count_rev(t30.count, ec), rc60e = count_rev(t60e.count, ec), rc60o = count_rev(t60o.count, ec);
        double mc30 = max_val(t30.count), mc60e = max_val(t60e.count), mc60o = max_val(t60o.count);
        int oobe_c = count_oob(t30.count, t60e.count, 0, ec), oobo_c = count_oob(t30.count, t60o.count, 1, ec);

        int oa30 = count_osc(t30.alpha, ef), oa60e = count_osc(t60e.alpha, ef), oa60o = count_osc(t60o.alpha, ef);
        int ra30 = count_rev(t30.alpha, ef), ra60e = count_rev(t60e.alpha, ef), ra60o = count_rev(t60o.alpha, ef);
        double ma30 = max_val(t30.alpha), ma60e = max_val(t60e.alpha), ma60o = max_val(t60o.alpha);
        int oobe_a = count_oob(t30.alpha, t60e.alpha, 0, ef), oobo_a = count_oob(t30.alpha, t60o.alpha, 1, ef);

        int ob30 = count_osc(t30.bright, ef), ob60e = count_osc(t60e.bright, ef), ob60o = count_osc(t60o.bright, ef);
        int rb30 = count_rev(t30.bright, ef), rb60e = count_rev(t60e.bright, ef), rb60o = count_rev(t60o.bright, ef);
        double mb30 = max_val(t30.bright), mb60e = max_val(t60e.bright), mb60o = max_val(t60o.bright);
        int oobe_b = count_oob(t30.bright, t60e.bright, 0, ef), oobo_b = count_oob(t30.bright, t60o.bright, 1, ef);

        bool any_diff = (oc60e > oc30 || oc60o > oc30 || rc60e > rc30 || rc60o > rc30 ||
                         oa60e > oa30 || oa60o > oa30 || ra60e > ra30 || ra60o > ra30 ||
                         ob60e > ob30 || ob60o > ob30 || rb60e > rb30 || rb60o > rb30 ||
                         oobe_c > 0 || oobo_c > 0 || oobe_a > 0 || oobo_a > 0 || oobe_b > 0 || oobo_b > 0);
        if (any_diff) {
            ++flagged;
            std::fprintf(fo,
                         "%u\t%u\t"
                         "%d\t%d\t%d\t%d\t%d\t%d\t%.0f\t%.0f\t%.0f\t%d\t%d\t"
                         "%d\t%d\t%d\t%d\t%d\t%d\t%.4f\t%.4f\t%.4f\t%d\t%d\t"
                         "%d\t%d\t%d\t%d\t%d\t%d\t%.4f\t%.4f\t%.4f\t%d\t%d\n",
                         case_id, frames30,
                         oc30, oc60e, oc60o, rc30, rc60e, rc60o, mc30, mc60e, mc60o, oobe_c, oobo_c,
                         oa30, oa60e, oa60o, ra30, ra60e, ra60o, ma30, ma60e, ma60o, oobe_a, oobo_a,
                         ob30, ob60e, ob60o, rb30, rb60e, rb60o, mb30, mb60e, mb60o, oobe_b, oobo_b);
        }
    }
    std::fclose(fi);
    std::fclose(fo);
    std::printf("FIRE60 BATCH: tested=%u flagged=%d\n", ncases, flagged);
    return 0;
}

int main()
{
    // Built-in smoke checks (Kamiki lantern glow, embers, 1f continuous, 2f continuous)
    struct Case { const char *name; EstRecSpec sp; int frames; };
    Case cases[] = {
        {"lantern_glow_8_8", make_simple(8, 8, 0.30f), 60},
        {"lantern_ember_60_15", make_simple(60, 15, 0.25f), 90},
        {"cont_1f_1_1", make_simple(1, 1, 0.50f), 40},
        {"cont_2f_2_2", make_simple(2, 2, 0.50f), 40},
        {"cont_2f_2_0", make_simple(2, 0, 0.50f), 40},
    };
    int fail = 0;
    for (const auto &c : cases) {
        std::vector<EstRecSpec> v{c.sp};
        auto t30 = run_group(v, 1.0f, c.frames, 0);
        auto t60e = run_group(v, 0.5f, c.frames * 2, 0);
        auto t60o = run_group(v, 0.5f, c.frames * 2, 1);
        int oc30 = count_osc(t30.count, 1e-6);
        int oc60e = count_osc(t60e.count, 1e-6);
        int oc60o = count_osc(t60o.count, 1e-6);
        int oa30 = count_osc(t30.alpha, 1e-4);
        int oa60e = count_osc(t60e.alpha, 1e-4);
        int oa60o = count_osc(t60o.alpha, 1e-4);
        if (oc60e > oc30 || oc60o > oc30 || oa60e > oa30 || oa60o > oa30) {
            std::printf("FAIL: %s osc_c=%d/%d/%d osc_a=%d/%d/%d\n", c.name, oc30, oc60e, oc60o, oa30, oa60e, oa60o);
            ++fail;
        }
    }

    // Short bursts and ending emitters: same peak as at 30 Hz, and the same total (count x time)
    struct Burst { const char *name; EstRecSpec sp; };
    auto burst = [](int16_t lim, int16_t start) { EstRecSpec s = make_simple(lim, 0, 0.5f, static_cast<int16_t>(start + 1)); s.start_f = start; return s; };
    Burst bursts[] = {
        {"burst_lim2", burst(2, 0)}, {"burst_lim2_late", burst(2, 5)}, {"burst_lim1", burst(1, 0)}, {"burst_lim1_late", burst(1, 5)},
        {"burst_lim8", burst(8, 0)},
    };
    for (const auto &b : bursts) {
        std::vector<EstRecSpec> v{b.sp};
        auto t30 = run_group(v, 1.0f, 40, 0);
        for (int ph = 0; ph < 2; ++ph) {
            auto t60 = run_group(v, 0.5f, 80, ph);
            int n30 = 0, n60 = 0;
            for (int c : t30.count) n30 += c;
            for (int c : t60.count) n60 += c;
            if (n60 != 2 * n30 || max_val(t60.count) != max_val(t30.count)) {
                std::printf("FAIL: %s phase %d: %d ticks for %d frames, peak %.0f/%.0f\n", b.name, ph, n60, n30,
                            max_val(t60.count), max_val(t30.count));
                ++fail;
            }
        }
    }
    for (int16_t lim : {8, 32, 60}) {   // an emitter whose own life ends: no spike on the tick between two instants
        std::vector<EstRecSpec> v{make_simple(lim, 1, 0.5f, -1, 20)};
        auto t30 = run_group(v, 1.0f, 40, 0);
        for (int ph = 0; ph < 2; ++ph) {
            auto t60 = run_group(v, 0.5f, 80, ph);
            if (max_val(t60.count) > max_val(t30.count)) {
                std::printf("FAIL: ending emitter lim %d phase %d: peak %.0f/%.0f\n", lim, ph, max_val(t60.count), max_val(t30.count));
                ++fail;
            }
        }
    }

    int br = run_batch_file("build/r14/fire_cases.bin", "build/r14/fire_results.tsv");
    if (br < -1) {
        std::printf("FAIL: batch error %d\n", br);
        return 1;
    }
    if (fail)
        return 1;
    std::printf("FIRE60: OK (real FUN_1801950d0 + FUN_1801928f0 + FUN_18018ff60 + FUN_18018fe40)\n");
    return 0;
}
