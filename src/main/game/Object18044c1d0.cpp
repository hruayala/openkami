#include "auto/d2auto.h"


// FUNCTION: MAIN 0x18044c1d0
extern "C" void FUN_18044c1d0(s64 param_1, u32 param_2, u32 param_3, u32 param_4, float param_5)
{
  *(float *)(param_1 + 0xc94) = param_5;
  *(u32 *)(param_1 + 0xc88) = param_2;
  *(u32 *)(param_1 + 0xc8c) = param_3;
  *(u32 *)(param_1 + 0xc90) = param_4;
  return;
}
