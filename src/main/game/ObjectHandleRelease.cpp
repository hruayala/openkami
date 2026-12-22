#include "auto/d2auto.h"

namespace ext { void FUN_18000d978(); }
// FUNCTION: MAIN 0x180452f30
extern "C" void FUN_180452f30(s64 param_1)
{
    s64 handle = *(s64*)(param_1 + 8);
    if (handle != 0)
        ((void(*)(s64))ext::FUN_18000d978)(handle);
}

namespace ext { void FUN_18000d978(); }
extern "C" void FUN_180452430(s64 param_1);

// NONMATCHING: Manager-state comparison uses 2/jge instead of 1/jle.
// FUNCTION: MAIN 0x180452430
extern "C" void FUN_180452430(s64 param_1)
{
    if (*(char*)(param_1 + 0x2f8) != 0) {
        s64 handle;
        if (*(int*)(param_1 + 0x308) < 2)
            handle = *(s64*)(param_1 + 0x10);
        else
            handle = *(s64*)(param_1 + 0x180);
        if (handle != 0)
            ((void(*)(s64))ext::FUN_18000d978)(handle);
    }
}
