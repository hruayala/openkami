#include "auto/d2auto.h"
#include "game/layout/em28.h"
// Readable source of em28: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180680490[]; void FUN_1801be100(); void FUN_180238680(); }
extern "C" u64 * FUN_180273110(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18023a1a0(); void FUN_180273210(); }
// FUNCTION: MAIN 0x180273160
extern "C" void FUN_180273160(layout::em28 *self)
{
  u8 bVar1;
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(((s64 *)self)));
  bVar1 = (u8)(self->m_e34);
  self->m_1088 = 0;
  if (bVar1 < 2) {
    (**(code **)(self->m_00 + 0x80))(((s64 *)self));
  }
  else {
    if (bVar1 == 2) {
      (**(code **)(self->m_00 + 0x88))(((s64 *)self));
      ((u64(*)(s64 *))ext::FUN_180273210)((s64 *)(((s64 *)self)));
      return;
    }
    if (bVar1 == 3) {
      (**(code **)(self->m_00 + 0xc0))(((s64 *)self));
      ((u64(*)(s64 *))ext::FUN_180273210)((s64 *)(((s64 *)self)));
      return;
    }
    if (bVar1 == 4) {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      ((u64(*)(s64 *))ext::FUN_180273210)((s64 *)(((s64 *)self)));
      return;
    }
  }
  ((u64(*)(s64 *))ext::FUN_180273210)((s64 *)(((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_180670d88[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_180238bc0(); }
// FUNCTION: MAIN 0x180273210
extern "C" void FUN_180273210(s64 *param_1)
{
  float fVar1;
  s64 lVar2;
  s64 xo_RAX;
  int iVar3;
  lVar2 = (s64)(param_1[0x212]);
  if (lVar2 == 0) goto LAB_1802732eb;
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  if (*(int *)(lVar2 + 0xd40) < 0) {
    *(u32 *)((s64)param_1 + 0xe34) = 3;
  }
  else {
    *(u16 *)((s64)param_1 + 0xd72) = *(u16 *)(lVar2 + 0xd72);
    if ((*(u8 *)(lVar2 + 0xd40) & 2) == 0) {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    }
    else {
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
    }
    if ((char)param_1[0x1c7] == '\0') {
      iVar3 = (int)(0x24);
    }
    else {
      if ((char)param_1[0x1c7] != '\x01') goto LAB_1802732a3;
      iVar3 = (int)(0x25);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar2), (int)(iVar3)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 10)), (u64)((u8 *)(xo_RAX + 0x50)));
  }
LAB_1802732a3:
  *(u32 *)(param_1 + 0x22a) = *(u32 *)(lVar2 + 0x1150);
  *(u32 *)((s64)param_1 + 0x1154) = *(u32 *)(lVar2 + 0x1154);
  *(u32 *)(param_1 + 0x22b) = *(u32 *)(lVar2 + 0x1158);
  fVar1 = (float)(*(float *)(lVar2 + 0x115c));
  *(float *)((s64)param_1 + 0x115c) = fVar1;
  if (fVar1 <= 0.02f) {
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
  }
LAB_1802732eb:
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  return;
}

namespace ext { void FUN_180239590(); void FUN_180239e70(); }
// FUNCTION: MAIN 0x180273310
extern "C" void FUN_180273310(layout::em28 *self)
{
  char cVar1;
  int iVar2;
  ((u64(*)(s64))ext::FUN_180239590)((s64)(((s64)self)));
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 1, '\0');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 2, '\0');
  cVar1 = (char)(self->m_e38);
  if (cVar1 == '\0') {
LAB_18027337c:
    iVar2 = (int)(2);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\x02') goto LAB_18027338c;
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 1, '\x01');
      goto LAB_18027337c;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), 0, '\x01');
    iVar2 = (int)(1);
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64)self)), (int)(iVar2), '\x01');
LAB_18027338c:
  self->m_d40 = self->m_d40 | 0x800;
  *(u32 *)(((s64)self) + 0xe34) = 1;
  return;
}
