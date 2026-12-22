#include "auto/d2auto.h"
#include "game/layout/cKibaShop.h"
// Readable source of cKibaShop: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f80(); }
// FUNCTION: MAIN 0x18043f3b0
extern "C" u8 FUN_18043f3b0(layout::cKibaShop *self, int param_2)
{
  u16 uVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  s64 lVar5;
  lVar5 = (s64)((s64)param_2 * 0x20);
  uVar1 = (u16)(*(u16 *)(self->m_48 + 0x16 + lVar5));
  sVar4 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(u32 *)(self->m_48 + lVar5))));
  sVar2 = (short)(self->m_86);
  iVar3 = (int)(*(int *)(self->m_48 + 0x10 + lVar5));
  if ((int)(u32)uVar1 <= (int)sVar2 + (int)sVar4) {
    return (u8)(0);
  }
  sVar4 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), 0x1f));
  return (u8)(iVar3 * (sVar2 + 1) <= (int)sVar4);
}

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_1808909c0[]; void FUN_1801680d0(); void FUN_180496f80(); }
// FUNCTION: MAIN 0x18043f440
extern "C" u8 FUN_18043f440(layout::cKibaShop *self, int param_2)
{
  int iVar1;
  u8 uVar2;
  short sVar3;
  u64 uVar4;
  uVar4 = (u64)((*(u64 *)&self->m_48));
  iVar1 = (int)(*(int *)((s64)param_2 * 0x20 + uVar4));
  if (iVar1 != 0xb) {
    if (iVar1 < 0x95) goto LAB_18043f4a5;
    if ((0x98 < iVar1) && (iVar1 != 0x9c)) {
      if (iVar1 != 0x9f) goto LAB_18043f4a5;
      uVar2 = (u8)(((bool(*)(s64, u32))ext::FUN_1801680d0)((s64)(((u8 *)ext::DAT_1808909c0)), 0x11));
      uVar4 = (u64)((uVar2));
      if ((int)uVar4 == 0) goto LAB_18043f4a5;
      goto LAB_18043f48d;
    }
  }
  sVar3 = (short)(((u16(*)(u64, int))ext::FUN_180496f80)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(iVar1)));
  uVar4 = (u64)((sVar3));
  if (sVar3 < 1) {
LAB_18043f4a5:
    return (u8)(uVar4 & 0xffffffffffffff00);
  }
LAB_18043f48d:
  return (u8)((1));
}
