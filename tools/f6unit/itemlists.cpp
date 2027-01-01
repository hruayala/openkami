// SPDX-License-Identifier: GPL-3.0-or-later
// Picking up an item enters it in two lists of bits (0x180421ae0, 0x18041de50). Links the real compiled functions, whose data lies at other
// distances from the start of the program than in the original, as in every release.
//
// F6UNIT_LINK: src/main/lifted/180410000_180420000.cpp src/main/lifted/180420000_180430000.cpp
#include "f6unit_rt.h"
#include <cstdio>
#include <cstring>

extern "C" void FUN_180421ae0(unsigned long long, int);
extern "C" void FUN_18041de50(unsigned long long, int);

static int test(const char *name, void (*enter)(unsigned long long, int), unsigned long long list, unsigned flag)
{
    unsigned *bits = (unsigned *)f6u::ptr(list), want[4] = {}, before[4];
    int items = 0;
    std::memset(bits, 0, sizeof want);
    for (int k = 0; k < 400; ++k) {
        const unsigned char *item = (const unsigned char *)f6u::ptr(0x1807ab220ull) + 12 * k;
        short bit;
        unsigned flags;
        std::memcpy(&bit, item + 2, 2);
        std::memcpy(&flags, item + 4, 4);
        std::memcpy(before, want, sizeof want);
        if (flags & flag) {
            if (bit < 0 || bit >= 64) continue;            // past the end of the table
            want[bit >> 5] |= 0x80000000u >> (bit & 31), ++items;
        }
        enter(0, k);
        if (std::memcmp(bits, want, sizeof want)) {
            std::printf("FAIL: %s: item %d is not in the list\n", name, k);
            return 1;
        }
    }
    std::printf("%s: %d items entered\n", name, items);
    return items < 20;
}

int main()
{
    f6u::reset_globals();
    return test("0x180421ae0", FUN_180421ae0, 0x180b20620ull, 0x8000000u) + test("0x18041de50", FUN_18041de50, 0x180b20608ull, 0x10000000u);
}
