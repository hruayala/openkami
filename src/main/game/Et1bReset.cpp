#include "auto/d2auto.h"

extern "C" void FUN_1802e7460(s64 param_1);

// NONMATCHING: store scheduling and reuse of the constant-one register differ.
// FUNCTION: MAIN 0x1802e7460
extern "C" void FUN_1802e7460(s64 param_1)
{
    *(u32*)(param_1 + 0xe34) = 1;
    *(u16*)(param_1 + 0xd70) = 1;
    *(u32*)(param_1 + 0xd84) = 2;
    *(u32*)(param_1 + 0xd8c) = 0;
}
