#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6ac48[]; }
extern "C" s64 FUN_1801c8ae0(s64 param_1, u16 param_2);

// NONMATCHING: packed archive index masks and offset addition use different instruction widths.
// FUNCTION: MAIN 0x1801c8ae0
extern "C" s64 FUN_1801c8ae0(s64 param_1, u16 param_2)
{
  u32 uVar1;
  s64 lVar2;
  if ((*(u32*)ext::DAT_180b6ac48) == 0) {
    lVar2 = *(s64 *)(param_1 + ((u64)param_2 >> 0xc) * 8);
    uVar1 = (u32)(*(u32 *)(lVar2 + 8 + (u64)(param_2 & 0xfff) * 8));
    if (uVar1 != 0) {
      return (s64)(lVar2 + (u64)uVar1);
    }
  }
  return (s64)(0);
}
