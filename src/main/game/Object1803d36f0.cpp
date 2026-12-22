#include "auto/d2auto.h"


// FUNCTION: MAIN 0x1803d36f0
extern "C" void FUN_1803d36f0(s64 param_1, u32 param_2, float param_3, float param_4, float param_5)
{
  s64 lVar1;
  lVar1 = (s64)((u64)param_2 * 0x40);
  *(float *)(lVar1 + 0x10 + param_1) = param_3;
  *(float *)(lVar1 + 0x18 + param_1) = param_4;
  *(float *)(lVar1 + 0x1c + param_1) = param_5;
  return;
}
