#include "auto/d2auto.h"
#include "game/layout/et65.h"
#include "game/F6Rd.h"
// Readable source of et65: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802f0710(); }
// FUNCTION: MAIN 0x1802f07b0
extern "C" u64 FUN_1802f07b0(layout::et65 *self, u64 param_2)
{
  ((u64(*)(layout::et65 *))ext::FUN_1802f0710)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1080);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_1802f0bc0(); }
// FUNCTION: MAIN 0x1802f0940
extern "C" void FUN_1802f0940(s64 *param_1)
{
  u32 *puVar1;
  u8 bVar2;
  u16 uVar3;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  if (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) == 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  uVar3 = (u16)(*(u16 *)((s64)param_1 + 0xe72));
  if ((uVar3 & 0x10) == 0) {
    if (*(char *)((s64)param_1 + 0xe76) == '\0') {
      if (-1 < (char)uVar3) goto LAB_1802f09a8;
    }
    else if (-1 < (char)uVar3) {
      *(char *)((s64)param_1 + 0xe76) = *(char *)((s64)param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
      goto LAB_1802f09a8;
    }
    *(u16 *)((s64)param_1 + 0xe72) = uVar3 & 0xff7f;
  }
LAB_1802f09a8:
  bVar2 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar2 < 2) {
    if (((*(char *)((s64)param_1 + 0xe36) == '\0') && (param_1[0x20e] != 0)) &&
       (((*(u32*)ext::DAT_180b6b2bc) >> 0x17 & 1) != 0)) {
      puVar1 = (u32 *)((u32 *)(param_1[0x20e] + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
      *(u8 *)((s64)param_1 + 0xe36) = 1;
    }
  }
  else if (bVar2 != 2) {
    if (bVar2 == 3) {
      ((u64(*)(s64))ext::FUN_1802f0bc0)((s64)((s64)param_1));
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
    if (bVar2 == 4) {
      (**(code **)(*param_1 + 0x50))(param_1);
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
      return;
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
