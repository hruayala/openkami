#include "auto/d2auto.h"
#include <xmmintrin.h>

// FUNCTION: MAIN 0x180315050
extern "C" void FUN_180315050(s64 param_1, const __m128* param_2)
{
    *(__m128*)(param_1 + 0x1310) = *param_2;
    *(u8*)(param_1 + 0x1325) = 1;
}
