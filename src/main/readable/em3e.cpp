#include "auto/d2auto.h"
#include "game/layout/em3e.h"
// Readable source of em3e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_1806813c8[]; void FUN_1801be100(); void FUN_180238680(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802872e0
extern "C" u64 * FUN_1802872e0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806813c8);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x236]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x236]));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11c0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18020c9d0(); void FUN_18020e6e0(); void FUN_180212140(); void FUN_1802391d0(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x180287350
extern "C" u64 FUN_180287350(layout::em3e *self)
{
  u32 *puVar1;
  char cVar2;
  u64 uVar3;
  ((u64(*)(layout::em3e *))ext::FUN_18020e6e0)(self);
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(((s64)self))));
  if (cVar2 != '\0') {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    puVar1 = (u32 *)(self->m_e80);
    uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 0x82, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    self->m_11b0 = uVar3;
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_1809c8724[]; extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); }
// FUNCTION: MAIN 0x1802873d0
extern "C" void FUN_1802873d0(s64 *param_1)
{
  u8 bVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  *(u32 *)(param_1 + 0x211) = 0;
  if ((*(u32*)ext::DAT_1809c8724) == 0) {
    bVar1 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
    if (bVar1 < 2) {
      (**(code **)(*param_1 + 0x80))(param_1);
    }
    else {
      if (bVar1 == 2) {
        (**(code **)(*param_1 + 0x88))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
      if (bVar1 == 3) {
        (**(code **)(*param_1 + 0xc0))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
      if (bVar1 == 4) {
        (**(code **)(*param_1 + 0x50))(param_1);
        ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
        return;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  return;
}
