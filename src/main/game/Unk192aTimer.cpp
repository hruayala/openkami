#include "auto/d2auto.h"

extern "C" void FUN_180192ac0(s64 param_1, u16 param_2, char param_3);

// NONMATCHING: signed remaining-duration comparison uses reversed operands and the opposite branch.
// FUNCTION: MAIN 0x180192ac0
extern "C" void FUN_180192ac0(s64 param_1, u16 param_2, char param_3)
{
  if (*(u16 *)(param_1 + 0x262) == 0) {
    *(u16 *)(param_1 + 0x262) = param_2;
    return;
  }
  if ((param_3 == '\x01') ||
     ((param_3 == '\0' &&
      ((int)((u32)*(u16 *)(param_1 + 0x262) - (u32)*(u16 *)(param_1 + 0x260)) <
       (int)(u32)param_2)))) {
    *(u16 *)(param_1 + 0x262) = *(short *)(param_1 + 0x260) + param_2;
  }
  return;
}
