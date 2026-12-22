// Constructor/destructor registration for the next startup arrays.
#include <new>
#include <stddef.h>
#include "wk/Math.h"

namespace ext {
extern unsigned char DAT_180897110[];
extern unsigned char DAT_180799ac0[];
extern unsigned int DAT_180799ad4;
extern unsigned char DAT_1808972b0[];
extern unsigned char DAT_1808996b0[];
void FUN_18065bdb8(void*, size_t, size_t, void (*)(void*), void (*)(void*));
int FUN_18065c400(void (*)());
void FUN_18017f180(void*);
void FUN_18017f1a0(void*);
void FUN_1801884d0(void*);
void FUN_1801884f0(void*);
void FUN_18066e640();
void FUN_18066e660();
void FUN_18066e670();
void FUN_18066e680();
void FUN_18066e6a0();
}

// FUNCTION: MAIN 0x18012c010
extern "C" void FUN_18012c010()
{
    ext::FUN_18065bdb8(ext::DAT_180897110, 0x40, 4,
                     ext::FUN_18017f180, ext::FUN_18017f1a0);
    ext::FUN_18065c400(ext::FUN_18066e640);
}

extern "C" void FUN_18012c050();

// FUNCTION: MAIN 0x18012c090
extern "C" void FUN_18012c090()
{
    ext::FUN_18065c400(ext::FUN_18066e670);
}

// FUNCTION: MAIN 0x18012c0a0
extern "C" void FUN_18012c0a0()
{
    ext::FUN_18065bdb8(ext::DAT_1808972b0, 0x48, 0x80,
                     ext::FUN_1801884d0, ext::FUN_1801884f0);
    ext::FUN_18065c400(ext::FUN_18066e680);
}

// FUNCTION: MAIN 0x18012c0e0
extern "C" void FUN_18012c0e0()
{
    ext::FUN_18065bdb8(ext::DAT_1808996b0, 0x48, 0x20,
                     ext::FUN_1801884d0, ext::FUN_1801884f0);
    ext::FUN_18065c400(ext::FUN_18066e6a0);
}

// NONMATCHING: original retains an EH state slot; placement construction omits it.
// FUNCTION: MAIN 0x18012c050
extern "C" void FUN_18012c050()
{
    new (ext::DAT_180799ac0) wk::math::cVec;
    ext::DAT_180799ad4 = 0;
    ext::FUN_18065c400(ext::FUN_18066e660);
}
