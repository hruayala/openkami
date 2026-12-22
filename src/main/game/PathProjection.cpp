#include "auto/d2auto.h"

namespace ext { void FUN_1804b9200(); void FUN_1804b94e0(); }
// FUNCTION: MAIN 0x1804b95d0
extern "C" float FUN_1804b95d0(u32* param_1, s64 param_2, s64 param_3)
{
    float time = ((float(*)(s64,s64))ext::FUN_1804b9200)(param_2,param_3);
    ((void(*)(u32*,s64,float))ext::FUN_1804b94e0)(param_1,param_3,time);
    return time;
}
