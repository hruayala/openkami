#include "auto/d2auto.h"
#include "game/layout/em69.h"
// Readable source of em69: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802cd240
extern "C" void FUN_1802cd240(u64 param_1)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xc1, 0x16, (u64)(param_1), 0, 0, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x1802ce700
extern "C" void FUN_1802ce700(layout::em69 *self)
{
  u64 uVar1;
  self->m_1238 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11b8)));
  self->m_1238 = self->m_1238 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1238) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); void FUN_18045ae60(); }
// FUNCTION: MAIN 0x1802ce750
extern "C" u8 FUN_1802ce750(layout::em69 *self)
{
  u32 *puVar1;
  s64 lVar2;
  u64 uVar3;
  u64 uVar4;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0xc1, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x520 + (s64)puVar1)));
  uVar3 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(((s64)self))));
  if ((char)uVar3 != '\0') {
    puVar1 = (u32 *)(self->m_e80);
    uVar4 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x508 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 0x202, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    (*(u64 *)&self->m_1220) = uVar4;
    puVar1 = (u32 *)(self->m_e80);
    uVar4 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x510 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 0x202, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    (*(u64 *)&self->m_1228) = uVar4;
    puVar1 = (u32 *)(self->m_e80);
    uVar4 = (u64)(((u64(*)(u64 *, u64, u32, s64 *, u64))ext::FUN_18045ae60)((u64 *)(*(s64 *)((u64)puVar1[*puVar1] + 0x518 + (s64)puVar1) +
                          (s64)puVar1), (u64)(((s64)self) + 0x50), 0x202, (s64 *)(((s64)self)), (u64)(self->m_d90)));
    self->m_1230 = uVar4;
    if (self->m_1220 != 0) {
      puVar1 = (u32 *)((u32 *)(self->m_1220 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    if (self->m_1228 != 0) {
      puVar1 = (u32 *)((u32 *)(self->m_1228 + 100));
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    lVar2 = (s64)((*(s64 *)&self->m_1230));
    if (lVar2 != 0) {
      *(u32 *)(lVar2 + 100) = *(u32 *)(lVar2 + 100) & 0xfffffffe;
    }
    return (u8)((1));
  }
  return (u8)(uVar3 & 0xffffffffffffff00);
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_1801989f0(); void FUN_18020c9d0(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_18023a1a0(); void FUN_18023ab50(); void FUN_1802cd270(); }
// FUNCTION: MAIN 0x1802ce8e0
extern "C" void FUN_1802ce8e0(s64 *param_1)
{
  u32 *puVar1;
  u8 bVar2;
  char cVar3;
  u32 uVar4;
  u64 uVar5;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  (**(code **)(*param_1 + 0x108))(param_1);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) != 0) {
    return;
  }
  ((u64(*)(s64))ext::FUN_1802cd270)((s64)((s64)param_1));
  cVar3 = (char)(((u8(*)(s64))ext::FUN_18023a1a0)((s64)(param_1)));
  if ((cVar3 == '\0') || (*(char *)((s64)param_1 + 0x1135) != '\0')) {
    *(u8 *)((s64)param_1 + 0x1136) = 100;
  }
  else if (((*(u32*)ext::DAT_180b6b2bc) >> 0x15 & 1) != 0) {
    if (*(u8 *)((s64)param_1 + 0x1136) < 2) {
      *(u8 *)((s64)param_1 + 0x1136) = *(u8 *)((s64)param_1 + 0x1136) + 1;
    }
    else {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xc1, 0x23, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0x1136) = 0;
    }
  }
  *(u32 *)(param_1 + 0x211) = 0;
  (**(code **)(*param_1 + 0xd0))(param_1);
  if (param_1[0x244] != 0) {
    puVar1 = (u32 *)((u32 *)(param_1[0x244] + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if (param_1[0x245] != 0) {
    puVar1 = (u32 *)((u32 *)(param_1[0x245] + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if (param_1[0x246] != 0) {
    puVar1 = (u32 *)((u32 *)(param_1[0x246] + 100));
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((char)param_1[0x218] != '\0') {
    ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)param_1));
    goto LAB_1802cea9b;
  }
  (**(code **)(*param_1 + 200))(param_1);
  *(u32 *)(param_1 + 0x248) = *(u32 *)(param_1 + 0x248) & 0xfffffffb;
  ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)param_1));
  *(u32 *)(param_1 + 0x248) = *(u32 *)(param_1 + 0x248) & 0xfffffffd;
  uVar4 = (u32)(*(u32 *)(param_1 + 0x1c7) & 7);
  if (uVar4 == 3) {
    uVar5 = (u64)(0x39);
LAB_1802cea15:
    ((u64(*)(u64))ext::FUN_18023ab50)((u64)(uVar5));
  }
  else {
    if (uVar4 == 4) {
      uVar5 = (u64)(0x37);
      goto LAB_1802cea15;
    }
    if (uVar4 == 7) {
      uVar5 = (u64)(0x38);
      goto LAB_1802cea15;
    }
  }
  bVar2 = (u8)(*(u8 *)((s64)param_1 + 0xe34));
  if (bVar2 < 2) {
    (**(code **)(*param_1 + 0x80))(param_1);
  }
  else if (bVar2 == 2) {
    (**(code **)(*param_1 + 0x88))(param_1);
  }
  else if (bVar2 == 3) {
    (**(code **)(*param_1 + 0xc0))(param_1);
  }
  else if (bVar2 == 4) {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(param_1));
  ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)param_1));
  if (param_1[0x212] != 0) {
    *(u32 *)(param_1[0x15] + 4) = *(u32 *)(*(s64 *)(param_1[0x212] + 0xa8) + 4);
  }
LAB_1802cea9b:
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(param_1));
  return;
}
