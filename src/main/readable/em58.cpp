#include "auto/d2auto.h"
#include "game/layout/em58.h"
#include "game/F6Rd.h"
// Readable source of em58: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b66394[]; void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239ea0(); void FUN_18023a2e0(); void FUN_1802a6bf0(); void FUN_1802a6c10(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a6fb0
extern "C" void FUN_1802a6fb0(layout::em58 *self)
{
  float *pfVar1;
  u32 *puVar2;
  char xo_AL;
  char cVar3;
  float fVar4;
  self->m_e72 = self->m_e72 | 8;
  if (2 < *(u8 *)((s64)((s64 *)self) + 0xe36)) {
    if (*(u8 *)((s64)((s64 *)self) + 0xe36) != 3) {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
      return;
    }
    goto LAB_1802a70c5;
  }
  puVar2 = (u32 *)((u32 *)self->m_e80);
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x630 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x640 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
  fVar4 = (float)(self->m_e50 + 10.0f);
  pfVar1 = (float *)((float *)(self->m_a8 + 4));
  if (*pfVar1 <= fVar4 && fVar4 != *pfVar1) {
    *(float *)(self->m_a8 + 4) = self->m_e50;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(((s64 *)self)), 0, 0);
  ((u64(*)(s64, u32))ext::FUN_1802a6c10)((s64)((s64)((s64 *)self)), 1);
  cVar3 = (char)(*(char *)((s64)((s64 *)self) + 0xe36));
  if (cVar3 == '\0') {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)((s64 *)self)), (float)(3.1415927f));
    ((u64(*)(s64 *, u8))ext::FUN_180239ea0)((s64 *)(((s64 *)self)), 0);
  }
  else {
    if (cVar3 == '\x01') {
      ((u64(*)(s64 *, u8))ext::FUN_180239ea0)((s64 *)(((s64 *)self)), 0);
    }
    else if (cVar3 != '\x02') goto LAB_1802a70be;
    self->m_b4 = d2_fbits((*(float*)ext::DAT_180b66394));
  }
LAB_1802a70be:
  *(u8 *)((s64)((s64 *)self) + 0xe36) = 3;
LAB_1802a70c5:
  self->m_e54 = 0;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)((s64 *)self))));
  if (xo_AL != '\0') {
    fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64 *)self))));
    self->m_1388 = fVar4 * 30.0f + 30.0f;
    cVar3 = (char)(((bool(*)(s64, int))ext::FUN_1802a6bf0)((s64)(((s64 *)self)), 0));
    if (cVar3 != '\0') {
      self->m_e34 = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
      return;
    }
    self->m_138c = 0x41700000;
    self->m_e34 = 0x401;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802a6bf0(); void FUN_1802a6c10(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a7150
extern "C" void FUN_1802a7150(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  char cVar2;
  int iVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x658 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x670 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x2b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0x60)), 0xffffffffffffffff);
    if (*(char *)((s64)param_1 + 0xe37) == '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    }
    ((u64(*)(s64, u32))ext::FUN_1802a6c10)((s64)((s64)param_1), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(short *)((s64)param_1 + 0x13ce) = (short)param_1[0x27a];
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0x1c9) = 0xc0c00000;
  case 1:
    if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c9))));
    fVar4 = (float)(F6RPerFrame(*(float *)(param_1 + 0x210) * 1.5f) + *(float *)(param_1 + 0x1c9));
    *(float *)(param_1 + 0x1c9) = fVar4;
    if (0.0f <= fVar4) {
      *(u32 *)(param_1 + 0x1c9) = 0;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x660 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x678 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    }
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL_00 != '\0') && (*(char *)((s64)param_1 + 0xe37) == '\x01')) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c9))));
    fVar4 = (float)(F6RPerFrame(*(float *)(param_1 + 0x210) * 1.5f) + *(float *)(param_1 + 0x1c9));
    *(float *)(param_1 + 0x1c9) = fVar4;
    if (0.0f <= fVar4) {
      *(u32 *)(param_1 + 0x1c9) = 0;
    }
    if ((*(char *)((s64)param_1 + 0xe37) == '\0') && (iVar3 = ((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0), (float)iVar3 <= 15.0f)) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x668 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x680 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    if (*(char *)((s64)param_1 + 0xe37) == '\x01') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    }
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x60, 2, 5);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      *(float *)(param_1 + 0x271) = fVar4 * 30.0f + 30.0f;
      cVar2 = (char)(((bool(*)(s64, int))ext::FUN_1802a6bf0)((s64)(param_1), 0));
      if (cVar2 == '\0') {
        *(u32 *)((s64)param_1 + 0xe34) = 0x20401;
      }
      else {
        *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802a6c10(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a74b0
extern "C" void FUN_1802a74b0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x648 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x650 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, u32))ext::FUN_1802a6c10)((s64)(param_1), 1);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x608 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x610 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(s64, u32))ext::FUN_1802a6c10)((s64)(param_1), 1);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') goto LAB_1802a75ac;
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    goto LAB_1802a75ac;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
LAB_1802a75ac:
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.31415927f));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
