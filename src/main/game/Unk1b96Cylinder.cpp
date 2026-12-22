#include "auto/d2auto.h"
#include <math.h>

extern "C" u8 FUN_1801b9660(s64 param_1, float *param_2);

// FUNCTION: MAIN 0x1801b9660
extern "C" u8 FUN_1801b9660(s64 param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  if (!(*(float *)(param_1 + 4) > param_2[1]) &&
     !(param_2[1] > *(float *)(param_1 + 4) + *(float *)(param_1 + 8))) {
    fVar1 = (float)(param_2[2] - *(float *)(param_1 + 0x14));
    fVar2 = (float)(*param_2 - *(float *)(param_1 + 0x10));
    fVar1 = (float)(sqrtf(fVar1 * fVar1 + fVar2 * fVar2));
    return (u8)(fVar1 < *(float *)(param_1 + 0xc));
  }
  return (u8)(0);
}
