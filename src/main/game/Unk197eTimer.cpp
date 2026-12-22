#include "auto/d2auto.h"

extern "C" void FUN_180197eb0(s64 param_1, u16 param_2, char param_3);

// NONMATCHING: remaining-duration comparison uses reversed operands and the equivalent opposite branch.
// FUNCTION: MAIN 0x180197eb0
extern "C" void FUN_180197eb0(s64 param_1, u16 param_2, char param_3)
{
  if (*(u16 *)(param_1 + 0x244) == 0) {
    *(u16 *)(param_1 + 0x244) = param_2;
    return;
  }
  if ((param_3 == '\x01') ||
     ((param_3 == '\0' &&
      ((int)((u32)*(u16 *)(param_1 + 0x244) -
            ((u32)(s64)*(float *)(param_1 + 0x248) & 0xffff)) < (int)(u32)param_2)))) {
    *(u16 *)(param_1 + 0x244) = (short)(s64)*(float *)(param_1 + 0x248) + param_2;
  }
  return;
}
