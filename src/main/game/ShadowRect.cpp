#include "auto/d2auto.h"


// FUNCTION: MAIN 0x1803eb7a0
void FUN_1803eb7a0(void *shadow, float param_2, float param_3, u32 param_4)
{
  u32 *param_1 = (u32*)shadow;
  *(float*)(param_1 + 2) = param_2;
  *(float*)(param_1 + 3) = param_3;
  *param_1 = 1;
  param_1[1] = param_4;
  return;
}
