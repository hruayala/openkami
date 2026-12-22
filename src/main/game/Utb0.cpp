#include "auto/d2auto.h"

extern "C" void FUN_18056c7e0(s64 param_1);

// NONMATCHING: compiler reuses eax for the state store instead of an immediate.
// FUNCTION: MAIN 0x18056c7e0
extern "C" void FUN_18056c7e0(s64 param_1)
{
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u16 *)(param_1 + 0xd70) = 1;
  *(u32 *)(param_1 + 0xe34) = 1;
  *(u32 *)(param_1 + 0xd84) = 2;
  *(u32 *)(param_1 + 0xd8c) = 0;
}
