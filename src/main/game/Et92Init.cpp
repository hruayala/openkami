#include "auto/d2auto.h"
namespace ext { void FUN_1803439f0(); }

// FUNCTION: MAIN 0x1802f8060
extern "C" u8 FUN_1802f8060(s64 param_1)
{
    u8 result = ((u8(*)(s64))ext::FUN_1803439f0)(param_1);
    if (result == 0) return result;
    *(u16*)(param_1 + 0x10ba) = 0xffff;
    return 1;
}
