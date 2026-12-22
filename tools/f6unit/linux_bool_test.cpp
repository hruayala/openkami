// Stage N3 non-zero bool semantics test.
//
// Proves two things at -O2:
//   1. When compiled WITHOUT `-fno-strict-bool` AND WITHOUT `-DOPENKAMI_STRICT_BOOL_COMPAT=1`,
//      this test FAILS on byte 0x02 (demonstrating Clang <= 21's strict-bool hazard where
//      `!b` -> `xor $1` and `a && b` -> `cmpb $1` treat 0x02 as false / non-canonical).
//   2. When compiled EITHER with `-fno-strict-bool -DOPENKAMI_HAS_NO_STRICT_BOOL=1` (Clang 22+)
//      OR with `-DOPENKAMI_STRICT_BOOL_COMPAT=1` (Ubuntu Clang 21.1.8 using `ok_nonzero_bool`),
//      all non-zero byte patterns (0x01, 0x02, 0x04, 0x7F, 0x80, 0xFE, 0xFF) preserve exact
//      MSVC 19.00 truth semantics with identical 1-byte struct layout.
//
// Freestanding-safe so it can be cross-compiled to ELF64 from Windows
// without Linux sysroot headers, while hosted builds (Linux clang and Windows clang-cl)
// link and execute `main()`.
//
// SPDX-License-Identifier: GPL-3.0-or-later
#include "ok_nonzero_bool.h"

typedef unsigned char ok_u8;

struct BoolLayoutProbe {
    ok_u8 tag;
    OK_BOOL_FIELD a;
    OK_BOOL_FIELD b;
    ok_u8 tail;
};

static_assert(sizeof(OK_BOOL_FIELD) == 1, "OK_BOOL_FIELD must be 1 byte");
static_assert(alignof(OK_BOOL_FIELD) == 1, "OK_BOOL_FIELD must have 1-byte alignment");
static_assert(sizeof(BoolLayoutProbe) == 4, "BoolLayoutProbe layout must match MSVC");
static_assert(__builtin_offsetof(BoolLayoutProbe, a) == 1, "field a offset");
static_assert(__builtin_offsetof(BoolLayoutProbe, b) == 2, "field b offset");

#if defined(_MSC_VER) && !defined(__clang__)
#define OK_NOINLINE __declspec(noinline)
#else
#define OK_NOINLINE __attribute__((noinline))
#endif

static OK_NOINLINE int field_to_int(const BoolLayoutProbe *p) { return static_cast<int>(static_cast<bool>(p->a)); }
static OK_NOINLINE int field_not(const BoolLayoutProbe *p) { return (!p->a) ? 1 : 0; }
static OK_NOINLINE int field_and(const BoolLayoutProbe *p) { return (p->a && p->b) ? 1 : 0; }
static OK_NOINLINE int field_eq(const BoolLayoutProbe *p) { return (p->a == p->b) ? 1 : 0; }
static OK_NOINLINE int raw_bool_and(const bool *a, const bool *b) { return (*a && *b) ? 1 : 0; }

extern "C" int ok_n3_bool_selftest(int *out_fail_va, int *out_fail_vb, int *out_raw_control)
{
    const ok_u8 samples[8] = {0x00, 0x01, 0x02, 0x04, 0x7F, 0x80, 0xFE, 0xFF};

    for (int i = 0; i < 8; ++i) {
        for (int j = 0; j < 8; ++j) {
            ok_u8 va = samples[i];
            ok_u8 vb = samples[j];
            ok_u8 raw[4] = {0xAA, va, vb, 0x55};
            BoolLayoutProbe probe;
            __builtin_memcpy(&probe, raw, sizeof(probe));

            int exp_a = (va != 0) ? 1 : 0;
            int exp_b = (vb != 0) ? 1 : 0;
            int got_int = field_to_int(&probe);
            int got_not = field_not(&probe);
            int got_and = field_and(&probe);
            int got_eq = field_eq(&probe);

            if (got_int != exp_a || got_not != (1 - exp_a) ||
                got_and != (exp_a & exp_b) || got_eq != (exp_a == exp_b ? 1 : 0)) {
                if (out_fail_va) *out_fail_va = va;
                if (out_fail_vb) *out_fail_vb = vb;
                return 1;
            }
        }
    }

    ok_u8 raw2 = 0x02;
    if (!ok_load_nonzero_bool(&raw2))
        return 2;

    if (out_raw_control) {
        ok_u8 b2 = 0x02, b1 = 0x01;
        bool rb2, rb1;
        __builtin_memcpy(&rb2, &b2, 1);
        __builtin_memcpy(&rb1, &b1, 1);
        *out_raw_control = raw_bool_and(&rb2, &rb1);
    }
    return 0;
}

#if !defined(__STDC_HOSTED__) || __STDC_HOSTED__ == 1
#include <cstdio>

int main()
{
    int va = -1, vb = -1, raw_ctrl = -1;
    int rc = ok_n3_bool_selftest(&va, &vb, &raw_ctrl);
    if (rc != 0) {
        std::printf("FAIL linux_bool_test: rc=%d va=0x%02x vb=0x%02x\n", rc, va, vb);
        return 1;
    }
#if defined(OPENKAMI_STRICT_BOOL_COMPAT) && !defined(OPENKAMI_HAS_NO_STRICT_BOOL)
    std::printf("LINUX N3 BOOL TEST: OK (mode=OPENKAMI_STRICT_BOOL_COMPAT/ok_nonzero_bool, 64/64 byte pairs, raw_strict_control=%d)\n",
                raw_ctrl);
#elif defined(OPENKAMI_HAS_NO_STRICT_BOOL)
    std::printf("LINUX N3 BOOL TEST: OK (mode=-fno-strict-bool, 64/64 byte pairs)\n");
#else
    std::printf("LINUX N3 BOOL TEST: OK (mode=native/unflagged, 64/64 byte pairs)\n");
#endif
    return 0;
}
#endif
