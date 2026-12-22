#include "auto/d2auto.h"
#include "game/layout/et29.h"
// Readable source of et29: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671380[]; extern u8 DAT_180684808[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); void FUN_18045b050(); }
// FUNCTION: MAIN 0x1802e87a0
extern "C" u64 * FUN_1802e87a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_180684808);
  ((u64(*)(u64 *))ext::FUN_18045b050)((u64 *)(param_1[0x20e]));
  ((u64(*)(u64))(*(void **)ext::DAT_180671380))((u64)((void *)param_1[0x20e]));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x3fa, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; extern u8 DAT_1809a93c0[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020d770(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1802e8820
extern "C" u64 FUN_1802e8820(layout::et29 *self)
{
  u32 *puVar1;
  int iVar2;
  u64 uVar3;
  puVar1 = (u32 *)(self->m_e80);
  iVar2 = (int)(((u64(*)(u64, u64, u64, u64))ext::FUN_18020d770)((u64)(((s64)self)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0));
  if (iVar2 != 0) {
    puVar1 = (u32 *)(self->m_e80);
    uVar3 = (u64)(((u64 *(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x18 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 2, (s64 *)(((s64)self)), (u64)(((u8 *)ext::DAT_1809a93c0))));
    self->m_1070 = uVar3;
    uVar3 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)((*(u64 *)&self->m_e80)), (s64)(((u8 *)ext::DAT_180672110)), 0));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x3fa, (u64)(uVar3));
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_180198670(); void FUN_1801989f0(); void FUN_1802e89f0(); }
// FUNCTION: MAIN 0x1802e88d0
extern "C" void FUN_1802e88d0(layout::et29 *self)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((self->m_d40 & 0x10000000) == 0) {
    if ((char)((s64 *)self)[0x215] == '\0') {
      self->m_10a8 = 1;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x3fa, 1, (s64)(((s64 *)self)), 0, (u64)((u64)in_stack_ffffffffffffffec << 0x20), 0xffffffffffffffff);
    }
    if (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0) {
      if (self->m_e34 < 2) {
        ((u64(*)(s64))ext::FUN_1802e89f0)((s64)((s64)((s64 *)self)));
        return;
      }
      if (self->m_e34 == 4) {
        (**(code **)(self->m_00 + 0x50))(((s64 *)self));
        return;
      }
    }
  }
  else if ((char)((s64 *)self)[0x215] != '\0') {
    self->m_10a8 = 0;
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)((s64)((s64 *)self)), 0, 2);
    return;
  }
  return;
}
