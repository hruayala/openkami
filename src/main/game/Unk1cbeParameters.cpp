#include "auto/d2auto.h"

// FUNCTION: MAIN 0x1801cbee0
extern "C" void FUN_1801cbee0(s64 param_1, float param_2, float param_3)
{
    *(float *)(param_1 + 0x44) = param_2;
    *(float *)(param_1 + 0x48) = param_3;
}
