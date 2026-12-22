// Startup hooks for the sixteen-entry 0x18-byte pool and adjacent globals.
#include <stddef.h>

namespace ext {
extern unsigned char DAT_18079b7b8[];
extern unsigned int DAT_18079b938;
extern unsigned long long DAT_18079b940;
extern int DAT_18079b948;
extern unsigned char DAT_1809a6c00[];
extern unsigned char DAT_1809a6ef0[];
extern unsigned char DAT_1809a7280[];
void FUN_1801af420(void*);
void FUN_1801af4f0(void*);
void FUN_1801b88b0(void*);
void FUN_1801b8960(void*);
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
void* FUN_18065d6e2(void*, int, size_t);
int FUN_18065c400(void (*)());
void FUN_18066e730();
}

extern "C" void FUN_18012c2c0();

// FUNCTION: MAIN 0x18012c320
extern "C" void FUN_18012c320()
{
    ext::FUN_1801b88b0(ext::DAT_1809a6c00);
}

// FUNCTION: MAIN 0x18012c330
extern "C" void FUN_18012c330()
{
    ext::FUN_1801b8960(ext::DAT_1809a6ef0);
}

// FUNCTION: MAIN 0x18012c340
extern "C" void FUN_18012c340()
{
    ext::FUN_18065d6e2(ext::DAT_1809a7280, 0, 0x960);
}

// NONMATCHING: original retains an EH state slot and schedules the field stores differently.
// FUNCTION: MAIN 0x18012c2c0
extern "C" void FUN_18012c2c0()
{
    ext::FUN_18065bdb8(ext::DAT_18079b7b8, 0x18, 16,
                     ext::FUN_1801af420, ext::FUN_1801af4f0);
    ext::DAT_18079b938 = 0;
    ext::DAT_18079b940 = 0;
    ext::DAT_18079b948 = -1;
    ext::FUN_18065c400(ext::FUN_18066e730);
}
