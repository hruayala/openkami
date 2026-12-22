// Unit test for src/linux/ms_va_format.h: MSVC printf formatting from a Microsoft x64 variadic list.
// On Linux:
//   clang++ -O2 -Isrc/linux tools/f6unit/linux_ms_va_test.cpp -o build/linux_ms_va_test && ./build/linux_ms_va_test
// SPDX-License-Identifier: GPL-3.0-or-later
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "ms_va_format.h"

static int g_fail = 0;
static char g_out[256];
static size_t g_len;

// A real ms_abi variadic callee, the way lifted main.dll code calls kernel imports.
__attribute__((ms_abi, noinline)) static void fmt_ms(size_t cap, const char* format, ...)
{
    __builtin_ms_va_list ap;
    __builtin_ms_va_start(ap, format);
    g_len = openkami::msva::vformat(g_out, cap, format, reinterpret_cast<const uint64_t*>(ap));
    __builtin_ms_va_end(ap);
}

static void expect(const char* what, const char* want, size_t wantLen = (size_t)-1)
{
    if (wantLen == (size_t)-1) wantLen = strlen(want);
    if (strcmp(g_out, want) != 0 || g_len != wantLen) {
        printf("FAIL %s: got \"%s\" (len %zu), want \"%s\" (len %zu)\n", what, g_out, g_len, want, wantLen);
        ++g_fail;
    }
}

int main()
{
    fmt_ms(sizeof g_out, "plain %% text");
    expect("literal", "plain % text");

    fmt_ms(sizeof g_out, "%d %i %u %x %X %o", -42, 7, 4000000000u, 0xbeef, 0xbeef, 8);
    expect("ints", "-42 7 4000000000 beef BEEF 10");

    fmt_ms(sizeof g_out, "[%5d|%-5d|%05d|%+d|% d]", 42, 42, 42, 42, 42);
    expect("int flags", "[   42|42   |00042|+42| 42]");

    fmt_ms(sizeof g_out, "%lld %I64d %I64u %llx %zu", -1234567890123LL, 9000000000LL, 18000000000000000000ULL,
           0x123456789abcULL, (size_t)77);
    expect("64-bit", "-1234567890123 9000000000 18000000000000000000 123456789abc 77");

    // int and long are 32-bit on MSVC: the high half of the slot is ignored.
    fmt_ms(sizeof g_out, "%d %ld %lu", 0x1ffffffffLL, 0x100000005LL, 0xffffffffffffffffULL);
    expect("32-bit long", "-1 5 4294967295");

    fmt_ms(sizeof g_out, "%hd %hu %hhd %hhu", 70000, 70000, 300, 300);
    expect("short/char", "4464 4464 44 44");

    fmt_ms(sizeof g_out, "%*d|%-*d|%.*f|%*.*f", 6, 1, 4, 2, 3, 3.14159, 8, 2, 2.5);
    expect("star", "     1|2   |3.142|    2.50");

    fmt_ms(sizeof g_out, "%f %.2f %e %g %G", 1.5, -0.125, 12345.678, 0.0001, 1e20);
    char want[128];
    snprintf(want, sizeof want, "%f %.2f %e %g %G", 1.5, -0.125, 12345.678, 0.0001, 1e20);
    expect("doubles", want);

    fmt_ms(sizeof g_out, "%d %f %d %f %d", 1, 2.0, 3, 4.0, 5);  // ints and doubles interleaved past r9
    expect("mixed", "1 2.000000 3 4.000000 5");

    fmt_ms(sizeof g_out, "[%s|%8s|%-8s|%.3s|%s]", "abc", "abc", "abc", "abcdef", (const char*)nullptr);
    expect("strings", "[abc|     abc|abc     |abc|(null)]");

    static const char16_t wide[] = u"Wideé";
    fmt_ms(sizeof g_out, "%S|%ls|%ws|%hs", wide, wide, wide, "narrow");
    expect("wide strings", "Wide\xc3\xa9|Wide\xc3\xa9|Wide\xc3\xa9|narrow");

    fmt_ms(sizeof g_out, "%c%c%C", 'o', 'k', (int)u'!');
    expect("chars", "ok!");

    fmt_ms(sizeof g_out, "%p", (void*)0x1234abcdULL);
    expect("pointer", "000000001234ABCD");

    int n = 0;
    fmt_ms(sizeof g_out, "a%nb", &n);
    expect("%n ignored", "ab");

    fmt_ms(6, "%s-%d", "hello", 12345);
    expect("truncation", "hello", 11);

    if (g_fail) {
        printf("LINUX MS_VA FORMAT TEST FAILED (%d)\n", g_fail);
        return 1;
    }
    printf("LINUX MS_VA FORMAT TEST PASSED\n");
    return 0;
}
