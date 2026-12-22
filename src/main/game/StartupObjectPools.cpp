// Startup construction and backing-store attachment for the 0x48-byte pools.
#include <stddef.h>

namespace ext {
extern unsigned char DAT_180899fb0[];
extern unsigned char DAT_1808996b0[];
extern unsigned char DAT_18089bad0[];
extern unsigned char DAT_180899fd0[];
void FUN_1801884e0(void*, void*, int, int);
void FUN_1801884d0(void*);
void FUN_1801884f0(void*);
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
int FUN_18065c400(void (*)());
void FUN_18066e6c0();
void FUN_18066e6d0();
void FUN_18066e6e0();
void FUN_18066e700();
}

// FUNCTION: MAIN 0x18012c120
extern "C" void FUN_18012c120()
{
    ext::FUN_1801884e0(ext::DAT_180899fb0, ext::DAT_1808996b0, 32, 2);
    ext::FUN_18065c400(ext::FUN_18066e6c0);
}

// FUNCTION: MAIN 0x18012c160
extern "C" void FUN_18012c160()
{
    ext::FUN_1801884e0(ext::DAT_18089bad0, ext::DAT_180899fd0, 96, 1);
    ext::FUN_18065c400(ext::FUN_18066e6d0);
}

// FUNCTION: MAIN 0x18012c1a0
extern "C" void FUN_18012c1a0()
{
    ext::FUN_18065bdb8(ext::DAT_180899fd0, 0x48, 0x60,
                     ext::FUN_1801884d0, ext::FUN_1801884f0);
    ext::FUN_18065c400(ext::FUN_18066e6e0);
}

// FUNCTION: MAIN 0x18012c1e0
extern "C" void FUN_18012c1e0()
{
    ext::FUN_18065c400(ext::FUN_18066e700);
}
