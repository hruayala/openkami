// Scene-task-manager startup construction.
#include <new>
#include <emmintrin.h>
#include "wk/Math.h"

namespace ext {
extern unsigned char DAT_1806af600[];
extern void* DAT_180b1c7e0;
extern unsigned char DAT_180b1caf0[];
extern unsigned char DAT_180b1cbc0[];
extern __m128i DAT_180b1cbf0;
extern unsigned long long DAT_180b1cc00;
void FUN_180455fe0(void*);
void FUN_1803f1710(void*);
int FUN_18065c400(void (*)());
void FUN_18066eb40();
}

extern "C" void FUN_18012cf40();

// NONMATCHING: original retains an EH state slot and schedules the vtable/zero stores differently.
// FUNCTION: MAIN 0x18012cf40
extern "C" void FUN_18012cf40()
{
    ext::FUN_180455fe0(&ext::DAT_180b1c7e0);
    ext::DAT_180b1c7e0 = ext::DAT_1806af600;
    new (ext::DAT_180b1caf0) wk::math::cVec;
    new (ext::DAT_180b1cbc0) wk::math::cVec;
    ext::FUN_1803f1710(&ext::DAT_180b1cbf0);
    ext::DAT_180b1cbf0 = _mm_setzero_si128();
    ext::DAT_180b1cc00 = 0;
    ext::FUN_18065c400(ext::FUN_18066eb40);
}
