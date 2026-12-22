#include "auto/d2auto.h"
namespace ext { void FUN_1801b94c0(); void FUN_1801989f0(); }

// FUNCTION: MAIN 0x1802e8980
extern "C" void FUN_1802e8980(s64 param_1)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  ((u64(*)(u8 *, float *, float, float, u8))ext::FUN_1801b94c0)((u8 *)(param_1 + 0x1078), (float *)(*(u64 *)(param_1 + 0xa8)), (float)(20.0f), (float)(20.0f), 2);
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0x3fa, 1, (s64)(param_1), 0, 0, 0xffffffffffffffff);
  *(u8 *)(param_1 + 0x10a8) = 1;
  return;
}
