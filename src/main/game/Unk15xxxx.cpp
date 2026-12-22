// Small helpers (main.dll code 0x180147fa0..0x18016a000). Raw offsets until the layouts are recovered.
#include <stddef.h>
#include <string.h>
#include "game/Option.h"
#include "game/Unknown.h"
#include "hx/String.h"

#define AT(T, off) (*(T*)(p + (off)))

extern unsigned char g_unk_1809CED58[];
void FUN_1803e2a90(void*, int, int, int, unsigned int, unsigned int, int);

// Closes an options screen: releases its layout and clears its screen-table entry.
// FUNCTION: MAIN 0x180147fa0
extern "C" bool FUN_180147fa0(unsigned char* p)
{
    ((cIddLayout*)(p + 0x18))->FUN_1801b55a0();
    Unk_18079BA28* table = g_unk_18079BA28;
    int id = AT(int, 8);
    table[id].m_08 = NULL;
    table[id].m_00 = NULL;
    return true;
}

// FUNCTION: MAIN 0x180148a00
extern "C" bool FUN_180148a00(unsigned char* p)
{
    AT(int, 0x50) = 0;
    ((cIddLayout*)(p + 0x18))->FUN_1801b55a0();
    Unk_18079BA28* table = g_unk_18079BA28;
    int id = AT(int, 8);
    table[id].m_08 = NULL;
    table[id].m_00 = NULL;
    return true;
}

// FUNCTION: MAIN 0x180149b20
extern "C" bool FUN_180149b20(unsigned char* p)
{
    AT(int, 0x50) = 0;
    ((cIddLayout*)(p + 0x18))->FUN_1801b55a0();
    Unk_18079BA28* table = g_unk_18079BA28;
    int id = AT(int, 8);
    table[id].m_08 = NULL;
    table[id].m_00 = NULL;
    return true;
}

// FUNCTION: MAIN 0x180153610
extern "C" bool FUN_180153610(unsigned char* p)
{
    AT(int, 0x50) = 0;
    ((cIddLayout*)(p + 0x18))->FUN_1801b55a0();
    Unk_18079BA28* table = g_unk_18079BA28;
    int id = AT(int, 8);
    table[id].m_08 = NULL;
    table[id].m_00 = NULL;
    return true;
}

// FUNCTION: MAIN 0x18014e750
extern "C" int FUN_18014e750(unsigned char** a, unsigned char** b)
{
    return *(unsigned long long*)(*a + 0x18) > *(unsigned long long*)(*b + 0x18) ? 1 : -1;
}

// FUNCTION: MAIN 0x1801600b0
extern "C" void FUN_1801600b0(void*, int a, int b, int c)
{
    FUN_1803e2a90(g_unk_1809CED58, 0, 8, 0, b, c, a);
}

extern "C" int FUN_180166f40(unsigned char* p, int v);

// NONMATCHING: return value built from the inverted byte.
// FUNCTION: MAIN 0x180166f40
extern "C" int FUN_180166f40(unsigned char* p, int v)
{
    if (v == 1) {
        AT(unsigned int, 0x14) &= ~8u;
        return v;
    }
    if (v == 0) {
        AT(unsigned int, 0x14) |= 8;
        return 0;
    }
    return ((unsigned char)~AT(unsigned char, 0x14) >> 3) & 1;
}
