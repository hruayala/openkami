// SPDX-License-Identifier: GPL-3.0-or-later
// Real-code F6 unit test runtime (linked by tools/f6unit.py when a test uses // F6UNIT_LINK:).
// Maps orig/main.dll's .text/.rdata/.data into f6unit_mem (base 0x180000000) so real compiled lifted,
// readable, and hand-written game .obj files execute natively against exact original constants, AC45 tables,
// and contiguous globals, with real CRT math IAT pointers and resettable .data/.bss between 30 Hz and 60 Hz runs.
#pragma once

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <xmmintrin.h>

extern "C" unsigned char f6unit_mem[];
extern "C" void f6unit_noop_stub();

namespace f6u {

static constexpr uint64_t IMAGE_BASE = 0x180000000ull;
static constexpr size_t MEM_SIZE = 0x10e4000u;

struct ImageState {
    bool loaded = false;
    uint32_t data_va = 0;
    uint32_t data_raw = 0;
    uint32_t bss_va = 0;
    uint32_t bss_end = 0;
    unsigned char *saved_data = nullptr;
    float saved_ac45[122] = {};
};

static inline ImageState &state()
{
    static ImageState s;
    return s;
}

static inline unsigned char *ptr(uint64_t va)
{
    return f6unit_mem + (va - IMAGE_BASE);
}

template <typename T>
static inline T &ref(uint64_t va)
{
    return *reinterpret_cast<T *>(ptr(va));
}

static inline void set_iat(uint64_t va, const void *fn)
{
    ref<uint64_t>(va) = reinterpret_cast<uint64_t>(fn);
}

// Default wk::math::cVec constructor (sets x=y=z=0, w=1) used by lifted/readable code via IAT 0x180671378
static void *cvec_default_ctor(void *self)
{
    float *v = reinterpret_cast<float *>(self);
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    v[3] = 1.0f;
    return self;
}

static void *cvec_4f_ctor(void *self, float x, float y, float z, float w)
{
    float *v = reinterpret_cast<float *>(self);
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return self;
}

static void patch_iat()
{
    // Safe fallback for all IAT slots in 0x180670000..0x180671600
    for (uint64_t va = 0x180670000ull; va < 0x180671600ull; va += 8) {
        if (ref<uint64_t>(va) != 0)
            set_iat(va, reinterpret_cast<const void *>(&f6unit_noop_stub));
    }
    // Real CRT math IAT slots (from orig/main.dll api-ms-win-crt-math-l1-1-0.dll)
    set_iat(0x1806703b0ull, reinterpret_cast<const void *>(static_cast<float (*)(float, float)>(&std::fmod)));
    set_iat(0x1806703b8ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::cos)));
    set_iat(0x1806703c0ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::floor)));
    set_iat(0x1806703c8ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::sin)));
    set_iat(0x1806703d0ull, reinterpret_cast<const void *>(static_cast<float (*)(float, float)>(&std::atan2)));
    set_iat(0x1806703d8ull, reinterpret_cast<const void *>(static_cast<double (*)(double, double)>(&std::atan2)));
    set_iat(0x1806703e0ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::sqrt)));
    set_iat(0x1806703e8ull, reinterpret_cast<const void *>(static_cast<float (*)(float, float)>(&std::fmax)));
    set_iat(0x1806703f0ull, reinterpret_cast<const void *>(static_cast<float (*)(float, float)>(&std::fmin)));
    set_iat(0x1806703f8ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::acos)));
    set_iat(0x180670400ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::cos)));
    set_iat(0x180670408ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::log10)));
    set_iat(0x180670410ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::sqrt)));
    set_iat(0x180670418ull, reinterpret_cast<const void *>(static_cast<double (*)(double, double)>(&std::pow)));
    set_iat(0x180670420ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::log10)));
    set_iat(0x180670428ull, reinterpret_cast<const void *>(static_cast<double (*)(double, double *)>(&std::modf)));
    set_iat(0x180670430ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::log)));
    set_iat(0x180670438ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::fabs)));
    set_iat(0x180670440ull, reinterpret_cast<const void *>(static_cast<double (*)(double)>(&std::tan)));
    set_iat(0x180670448ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::floor)));
    set_iat(0x180670450ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::asin)));
    set_iat(0x180670458ull, reinterpret_cast<const void *>(static_cast<float (*)(float, float)>(&std::pow)));
    set_iat(0x180670460ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::tan)));
    set_iat(0x180670468ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::atan)));
    set_iat(0x180670470ull, reinterpret_cast<const void *>(static_cast<float (*)(float)>(&std::exp)));
    // Real CRT memory / string IAT slots
    set_iat(0x180670320ull, reinterpret_cast<const void *>(&std::memset));
    set_iat(0x180670328ull, reinterpret_cast<const void *>(&std::memcmp));
    set_iat(0x180670338ull, reinterpret_cast<const void *>(&std::memcpy));
    set_iat(0x180670340ull, reinterpret_cast<const void *>(&std::memmove));
    set_iat(0x180670600ull, reinterpret_cast<const void *>(&std::strcmp));
    set_iat(0x180670608ull, reinterpret_cast<const void *>(&std::strlen));
    set_iat(0x180670630ull, reinterpret_cast<const void *>(&std::strncmp));
    // Common cVec ctors
    set_iat(0x180671378ull, reinterpret_cast<const void *>(&cvec_default_ctor));
    set_iat(0x180670e10ull, reinterpret_cast<const void *>(&cvec_4f_ctor));
}

static inline void init_once()
{
    ImageState &st = state();
    if (st.loaded)
        return;
#ifndef F6UNIT_ORIG_DLL
#define F6UNIT_ORIG_DLL "orig/main.dll"
#endif
    FILE *fp = std::fopen(F6UNIT_ORIG_DLL, "rb");
    if (!fp) {
        std::fprintf(stderr, "f6unit_rt: failed to open %s\n", F6UNIT_ORIG_DLL);
        std::exit(2);
    }
    std::fseek(fp, 0, SEEK_END);
    long fsz = std::ftell(fp);
    std::fseek(fp, 0, SEEK_SET);
    unsigned char *raw = static_cast<unsigned char *>(std::malloc(static_cast<size_t>(fsz)));
    if (!raw || std::fread(raw, 1, static_cast<size_t>(fsz), fp) != static_cast<size_t>(fsz)) {
        std::fprintf(stderr, "f6unit_rt: failed to read %s\n", F6UNIT_ORIG_DLL);
        std::exit(2);
    }
    std::fclose(fp);

    uint32_t pe = *reinterpret_cast<const uint32_t *>(raw + 0x3c);
    uint16_t nsec = *reinterpret_cast<const uint16_t *>(raw + pe + 6);
    uint16_t optsz = *reinterpret_cast<const uint16_t *>(raw + pe + 20);
    uint32_t off = pe + 24 + optsz;
    for (uint16_t i = 0; i < nsec; ++i) {
        const unsigned char *sh = raw + off + i * 40;
        char name[9] = {};
        std::memcpy(name, sh, 8);
        uint32_t vsz = *reinterpret_cast<const uint32_t *>(sh + 8);
        uint32_t va = *reinterpret_cast<const uint32_t *>(sh + 12);
        uint32_t rsz = *reinterpret_cast<const uint32_t *>(sh + 16);
        uint32_t ra = *reinterpret_cast<const uint32_t *>(sh + 20);
        if (std::strcmp(name, ".text") == 0 || std::strcmp(name, ".rdata") == 0 || std::strcmp(name, ".data") == 0) {
            if (va + rsz <= MEM_SIZE && ra + rsz <= static_cast<uint32_t>(fsz))
                std::memcpy(f6unit_mem + va, raw + ra, rsz);
            if (std::strcmp(name, ".data") == 0) {
                st.data_va = va;
                st.data_raw = rsz;
                st.bss_va = va + rsz;
                st.bss_end = va + vsz;
                if (st.bss_end > MEM_SIZE)
                    st.bss_end = MEM_SIZE;
                st.saved_data = static_cast<unsigned char *>(std::malloc(rsz));
                std::memcpy(st.saved_data, raw + ra, rsz);
            }
        }
    }
    std::memcpy(st.saved_ac45, ptr(0x1807a8150ull), sizeof(st.saved_ac45));
    std::free(raw);
    patch_iat();
    st.loaded = true;
}

// Exact mirror of F6Tables() in include/game/F6Tick.h, stateless across resets using saved_ac45.
static inline void apply_tables(float s, int ours)
{
    init_once();
    const float *orig = state().saved_ac45;
    float *t = reinterpret_cast<float *>(ptr(0x1807a8150ull));
    if (s == 1.0f) {
        std::memcpy(t, orig, 122 * sizeof(float));
        return;
    }
    for (int i = 0; i < 122; i += 2) {
        float f = orig[i + 1], r = orig[i];
        float d = r - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(f)));
        if (f <= 0.0f || d > 1e-4f * (r > 1.0f ? r : 1.0f) || -d > 1e-4f * (r > 1.0f ? r : 1.0f)) {
            t[i] = orig[i];
            t[i + 1] = orig[i + 1];
            continue;
        }
        t[i + 1] = f;
        if (ours && i >= 92 && f > 1.0f && f < 2.0f)
            t[i] = 2.0f - std::pow(2.0f - f, s);
        else
            t[i] = (s == 0.5f) ? r : std::pow(f, s);
    }
}

static inline void reset_globals()
{
    init_once();
    ImageState &st = state();
    if (st.saved_data && st.data_raw)
        std::memcpy(f6unit_mem + st.data_va, st.saved_data, st.data_raw);
    if (st.bss_end > st.bss_va)
        std::memset(f6unit_mem + st.bss_va, 0, st.bss_end - st.bss_va);
    patch_iat();
    apply_tables(1.0f, 0);
}

// Sets AC20/AC24/AC38/AC3C/AC40/AC44/AC45/AC46/AC47 identically to F6ClockTick() for 30 Hz (s=1) and 60 Hz (s=0.5).
static inline void set_clock(float step, int tick, int phase_off = 0, bool do_tables = true)
{
    unsigned char *b = ptr(0x180b6ac20ull);
    *reinterpret_cast<float *>(b + 0x18) = step; // AC38
    if (step == 1.0f) {
        *reinterpret_cast<uint32_t *>(b + 0x00) = static_cast<uint32_t>(tick + phase_off); // AC20
        *reinterpret_cast<uint32_t *>(b + 0x04) = static_cast<uint32_t>(tick);             // AC24 F30
        *reinterpret_cast<uint32_t *>(b + 0x1c) = 0u;                                      // AC3C P
        *reinterpret_cast<int32_t *>(b + 0x20) = 0;                                        // AC40
        *reinterpret_cast<uint8_t *>(b + 0x24) = 30u;                                      // AC44
        *reinterpret_cast<uint8_t *>(b + 0x25) = 2u;                                       // AC45
        *reinterpret_cast<uint8_t *>(b + 0x26) = 1u;                                       // AC46 N30
        *reinterpret_cast<uint8_t *>(b + 0x27) = 1u;                                       // AC47 N30End
    } else {
        int p = tick + phase_off;
        *reinterpret_cast<uint32_t *>(b + 0x00) = static_cast<uint32_t>(p);                // AC20
        *reinterpret_cast<uint32_t *>(b + 0x04) = static_cast<uint32_t>(p >> 1);           // AC24 F30
        *reinterpret_cast<uint32_t *>(b + 0x1c) = (p & 1) ? 0x80000000u : 0u;              // AC3C P
        *reinterpret_cast<int32_t *>(b + 0x20) = 1;                                        // AC40
        *reinterpret_cast<uint8_t *>(b + 0x24) = 60u;                                      // AC44
        *reinterpret_cast<uint8_t *>(b + 0x25) = 1u;                                       // AC45
        *reinterpret_cast<uint8_t *>(b + 0x26) = static_cast<uint8_t>((p & 1) == 0 ? 1u : 0u); // AC46 N30
        *reinterpret_cast<uint8_t *>(b + 0x27) = static_cast<uint8_t>((p & 1) != 0 ? 1u : 0u); // AC47 N30End
    }
    if (do_tables)
        apply_tables(step, step != 1.0f ? 1 : 0);
}

} // namespace f6u
