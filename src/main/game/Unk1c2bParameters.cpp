#include "auto/d2auto.h"
#include <xmmintrin.h>

// FUNCTION: MAIN 0x1801c2b10
extern "C" void FUN_1801c2b10(s64 param_1, u32 param_2, const __m128 *param_3, float param_4)
{
    *(u32 *)(param_1 + 4) = param_2;
    if (param_3 != 0) {
        *(u8 *)(param_1 + 0x24) = 1;
        *(__m128 *)(param_1 + 0x10) = *param_3;
        *(float *)(param_1 + 0x20) = param_4;
        return;
    }
    *(u8 *)(param_1 + 0x24) = 0;
}
