#include "auto/d2auto.h"

extern "C" u32 FUN_180188170(s64 param_1);

// NONMATCHING: maximum-duration selects compile as branches instead of conditional moves.
// FUNCTION: MAIN 0x180188170
extern "C" u32 FUN_180188170(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u32 uVar3;
  bVar1 = (u8)(**(u8 **)(param_1 + 8));
  uVar3 = (u16)(0);
  if (bVar1 != 0) {
    uVar2 = (u16)(*(u16 *)(*(s64 *)(param_1 + 0x10) + 2 + (s64)(int)(bVar1 - 1) * 4));
    uVar3 = (u16)(0);
    if (uVar2 != 0) {
      uVar3 = (u16)(uVar2);
    }
  }
  bVar1 = (u8)((*(u8 **)(param_1 + 8))[1]);
  if ((bVar1 != 0) &&
     (uVar2 = *(u16 *)(*(s64 *)(param_1 + 0x18) + 2 + (s64)(int)(bVar1 - 1) * 4),
     uVar3 < uVar2)) {
    uVar3 = (u16)(uVar2);
  }
  return uVar3;
}
