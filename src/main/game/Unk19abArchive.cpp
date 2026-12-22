#include "auto/d2auto.h"

extern "C" bool FUN_18019abf0(s64 param_1, u32 param_2, s64 *param_3, s64 *param_4, s64 *param_5);

// FUNCTION: MAIN 0x18019abf0
extern "C" bool FUN_18019abf0(s64 param_1, u32 param_2, s64 *param_3, s64 *param_4, s64 *param_5)
{
  s64 lVar1;
  u64 uVar2;
  uVar2 = (u64)(0);
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  if (param_2 < 0x40) {
    lVar1 = (s64)(*(s64 *)(param_1 + (u64)param_2 * 8));
    if (lVar1 == 0) {
      return false;
    }
    *param_3 = (u64)*(u32 *)(lVar1 + 4) + lVar1;
    *param_4 = (u64)*(u32 *)(lVar1 + 8) + lVar1;
    lVar1 = (s64)((u64)*(u32 *)(lVar1 + 0xc) + lVar1);
    *param_5 = lVar1;
    uVar2 = 1;
  }
  return uVar2 != 0;
}
