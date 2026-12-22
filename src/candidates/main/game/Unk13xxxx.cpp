// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk13xxxx.cpp. Not built.

// NONMATCHING: flag bit read as load/shr/test al.
// CANDIDATE: MAIN 0x180139f00
extern "C" void FUN_180139f00(unsigned char* p)
{
    if (!((g_unk_180B65F18 >> 8) & 1))
        FUN_180139800(reinterpret_cast<unsigned long long>(p), reinterpret_cast<long long>(p + 0x20));
}

// NONMATCHING: register choice around the cmov.
// CANDIDATE: MAIN 0x18013b800
extern "C" void FUN_18013b800(unsigned char* p)
{
    if (((AT(int, 4) - 1) & ~2) == 0)
        return;
    if (AT(int, 0xC) == -1)
        return;
    int g = g_unk_1807E6080;
    AT(unsigned short, 0x14) = 0;
    AT(long long, 0xC) = -1;
    AT(int, 4) = 3;
    AT(unsigned char, 8) = 1;
    AT(int, 0x18) = 0x78;
    AT(int, 0x1C) = -1;
    int c = AT(int, 0x20);
    AT(int, 0x20) = 0;
    if (c)
        g = c;
    g_unk_1807E6080 = g;
}

// NONMATCHING: signed clamp emitted as cmp/jge instead of cmovl.
// CANDIDATE: MAIN 0x18013f2c0
extern "C" int FUN_18013f2c0(signed char c)
{
    signed char v = (signed char)(0x7F - c);
    return v < -127 ? -127 : (unsigned char)v;
}

