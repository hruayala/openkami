#include "auto/d2auto.h"
#include "game/layout/em8a.h"
// Readable source of em8a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bcca8[]; void FUN_1801be100(); void FUN_180238680(); }
extern "C" u64 * FUN_1805f56b0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { void FUN_180238840(); void FUN_180239080(); }
// FUNCTION: MAIN 0x1805f5800
extern "C" void FUN_1805f5800(layout::em8a *self)
{
  u16 uVar1;
  u64 uVar2;
  int iVar3;
  uVar2 = (u64)(((u64(*)(s64 *))ext::FUN_180238840)((s64 *)(((s64 *)self))));
  if ((int)uVar2 == 0) {
    uVar1 = (u16)(self->m_e72);
    if ((uVar1 & 0x10) == 0) {
      if (self->m_e76 == '\0') {
        if (-1 < (char)uVar1) {
          return;
        }
      }
      else if (-1 < (char)uVar1) {
        self->m_e76 = self->m_e76 + -1;
        return;
      }
      self->m_e72 = uVar1 & 0xff7f;
      if ((self->m_e68 >> 10 & 1) == 0) {
        iVar3 = (int)(10);
        if ((self->m_e68 >> 9 & 1) == 0) {
          iVar3 = (int)(2);
        }
        ((u64(*)(s64 *, int))ext::FUN_180239080)((s64 *)(((s64 *)self)), (int)(iVar3));
        return;
      }
    }
  }
  return;
}

namespace ext { void FUN_18020d6f0(); }
// FUNCTION: MAIN 0x1805f5880
extern "C" u32 FUN_1805f5880(layout::em8a *self)
{
  int iVar1;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 1, 0));
  if (iVar1 != 0) {
    self->m_e30 = self->m_e30 | 0x40;
    return (u32)(1);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_180238bc0(); void FUN_180239420(); void FUN_1805f5a90(); void FUN_1805f5ae0(); }
// FUNCTION: MAIN 0x1805f58d0
extern "C" void FUN_1805f58d0(layout::em8a *self)
{
  int iVar1;
  s64 lVar2;
  char xo_AL;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)((s64 *)self))));
    if ((xo_AL != '\0') && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
      iVar1 = (int)((int)self->m_11c8);
      if (iVar1 == 0) {
        ((u64(*)(s64))ext::FUN_1805f5ae0)((s64)((s64)((s64 *)self)));
      }
      else if ((iVar1 == 1) || (iVar1 == 2)) {
        ((u64(*)(s64))ext::FUN_1805f5a90)((s64)((s64)((s64 *)self)));
      }
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    lVar2 = (s64)(((s64 *)self)[0x1cd]);
    self->m_1150 = 0x3f800000;
    self->m_1154 = 0x3f800000;
    self->m_1158 = 0x3f800000;
    self->m_115c = 0x3f800000;
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(((s64 *)self)));
    (*(int *)&self->m_e68) = (int)lVar2;
  }
  return;
}
