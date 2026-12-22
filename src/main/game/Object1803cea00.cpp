#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6b2b8[]; }
extern "C" u8 FUN_1803cea00(s64 param_1);

// NONMATCHING: Flag and mode tests retain different operation widths.
// FUNCTION: MAIN 0x1803cea00
extern "C" u8 FUN_1803cea00(s64 param_1)
{
  u8 bVar1;
  u32 uVar2;
  u64 xin_RAX;
  xin_RAX = (u64)(0);
  if ((((*(u8 *)(param_1 + 0xe72) & 0x60) == 0) &&
      (xin_RAX = (u64)((*(u32*)ext::DAT_180b6b2b8) >> 4), ((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) &&
     (*(char *)(param_1 + 0xe34) == '\x01')) {
    bVar1 = (u8)(*(u8 *)(param_1 + 0xe35));
    xin_RAX = (u64)((u64)(bVar1 - 0x11));
    if (2 < (u8)(bVar1 - 0x11)) {
      uVar2 = (u32)(bVar1 - 0x5a);
      xin_RAX = (u64)((u64)uVar2);
      if ((1 < (u8)uVar2) && (bVar1 != 0x20)) {
        return (u8)((1));
      }
    }
  }
  return (u8)(xin_RAX & 0xffffffffffffff00);
}
