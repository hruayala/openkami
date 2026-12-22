#include "auto/d2auto.h"

extern "C" void FUN_1801c52e0(u64 param_1, s64 param_2, u32 *param_3, u32 *param_4, int *param_5);

// FUNCTION: MAIN 0x1801c52e0
extern "C" void FUN_1801c52e0(u64 param_1, s64 param_2, u32 *param_3, u32 *param_4, int *param_5)
{
  u32 uVar1;
  u32 uVar2;
  uVar1 = *(u32 *)(param_2 + 0xdc) / 0x3c;
  uVar2 = (u32)((u32)(uVar1 / 0x3c));
  *param_3 = uVar2 / 0x3c;
  if (999 < (int)(uVar2 / 0x3c)) {
    *param_3 = 999;
    *param_4 = 0x3b;
    *param_5 = 0x3b;
    return;
  }
  *param_4 = uVar2 % 0x3c;
  *param_5 = (int)uVar1 + uVar2 * -0x3c;
  return;
}
