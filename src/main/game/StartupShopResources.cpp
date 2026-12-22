// Texture-array construction and the following shop startup hooks.
#include <stddef.h>

namespace ext {
extern unsigned char DAT_180b298a0[];
extern unsigned char DAT_180b31950[];
extern unsigned char DAT_180b381c0[];
extern unsigned char DAT_1807a9c68[];
extern unsigned char DAT_1806b28a8[];
extern void* DAT_1807a9c60;
extern void (*DAT_1806711c0)(void*);
extern void (*DAT_1806711c8)(void*);
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
void FUN_1801b23e0(void*);
int FUN_18065c400(void (*)());
void FUN_18066ee80();
void FUN_18066ef50();
}

extern "C" void FUN_18012d7d0();

// FUNCTION: MAIN 0x18012d840
extern "C" void FUN_18012d840()
{
    ext::FUN_1801b23e0(ext::DAT_180b381c0);
}

// FUNCTION: MAIN 0x18012d8c0
extern "C" void FUN_18012d8c0()
{
    ext::FUN_1801b23e0(ext::DAT_1807a9c68);
    ext::DAT_1807a9c60 = ext::DAT_1806b28a8;
    ext::FUN_18065c400(ext::FUN_18066ef50);
}

// NONMATCHING: original retains an EH state slot and schedules the import loads differently.
// FUNCTION: MAIN 0x18012d7d0
extern "C" void FUN_18012d7d0()
{
    ext::FUN_18065bdb8(ext::DAT_180b298a0, 0x18, 2,
                     ext::DAT_1806711c8, ext::DAT_1806711c0);
    ext::FUN_18065bdb8(ext::DAT_180b31950, 0x18, 2,
                     ext::DAT_1806711c8, ext::DAT_1806711c0);
    ext::FUN_18065c400(ext::FUN_18066ee80);
}
