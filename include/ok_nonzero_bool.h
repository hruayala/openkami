// MSVC-compatible non-zero bool semantics for Clang < 22.
//
// Background (tools/clangbuild.py):
//   MSVC 19.00 treats any non-zero byte (0x01..0xFF) loaded into a `bool` as true (`cmpb $0` / `test al, al`).
//   Clang <= 21 (including Ubuntu's clang 21.1.8 on Linux) assumes `bool` memory holds only 0 or 1
//   and lacks `-fno-strict-bool` (added in Clang 22). At -O2, Clang <= 21 optimizes `!b`, `a && b`, and `a == b`
//   on raw `bool` loads using `xor 1` or `cmpb $1`, breaking when game/original memory holds a non-0/1 truthy byte
//   such as 0x02 (observed as 8 difftest FAILs across cOptionCalibration, RespectControl, TextRenderer, etc.).
//
// Policy:
//   - MSVC (`_MSC_VER` without `__clang__`): `OK_BOOL_FIELD` is `bool` (zero D2 MATCH codegen change).
//   - Clang >= 22 with `-fno-strict-bool` (`OPENKAMI_HAS_NO_STRICT_BOOL`): `OK_BOOL_FIELD` is `bool`.
//   - Clang <= 21 (`OPENKAMI_STRICT_BOOL_COMPAT`): `OK_BOOL_FIELD` is `ok_nonzero_bool` (1-byte, align 1,
//     trivially copyable, standard layout) whose every read tests `raw != 0` (`cmpb $0`), preserving MSVC
//     non-zero semantics without silently dropping `-fno-strict-bool`.
//
// Verified by tools/f6unit/linux_bool_test.cpp (fails without `-fno-strict-bool` or `OPENKAMI_STRICT_BOOL_COMPAT`).
// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

#if defined(__cplusplus)

static inline bool ok_load_nonzero_bool(const void *p)
{
    return (*static_cast<const unsigned char *>(p)) != 0;
}

#if defined(OPENKAMI_STRICT_BOOL_COMPAT) && !defined(OPENKAMI_HAS_NO_STRICT_BOOL)

struct ok_nonzero_bool {
    unsigned char raw;

    ok_nonzero_bool() = default;
    ok_nonzero_bool(const ok_nonzero_bool &) = default;
    ok_nonzero_bool &operator=(const ok_nonzero_bool &) = default;

    inline ok_nonzero_bool(bool v) : raw(v ? 1u : 0u) {}
    inline ok_nonzero_bool &operator=(bool v)
    {
        raw = v ? 1u : 0u;
        return *this;
    }

    inline operator bool() const { return raw != 0u; }
    inline bool operator!() const { return raw == 0u; }

    inline bool operator==(bool v) const { return (raw != 0u) == v; }
    inline bool operator!=(bool v) const { return (raw != 0u) != v; }
    inline bool operator==(const ok_nonzero_bool &o) const { return (raw != 0u) == (o.raw != 0u); }
    inline bool operator!=(const ok_nonzero_bool &o) const { return (raw != 0u) != (o.raw != 0u); }

    inline ok_nonzero_bool &operator|=(bool v) { raw = ((raw != 0u) || v) ? 1u : 0u; return *this; }
    inline ok_nonzero_bool &operator&=(bool v) { raw = ((raw != 0u) && v) ? 1u : 0u; return *this; }
    inline ok_nonzero_bool &operator^=(bool v) { raw = ((raw != 0u) != v) ? 1u : 0u; return *this; }
};

static_assert(sizeof(ok_nonzero_bool) == 1, "ok_nonzero_bool must be 1 byte to match MSVC bool layout");
static_assert(alignof(ok_nonzero_bool) == 1, "ok_nonzero_bool must have alignment 1");

#define OK_BOOL_FIELD ok_nonzero_bool
#define OK_BOOL_LOAD(x) (ok_load_nonzero_bool(&(x)))

#else

#define OK_BOOL_FIELD bool
#define OK_BOOL_LOAD(x) (static_cast<bool>(x))

#endif

#endif // __cplusplus
