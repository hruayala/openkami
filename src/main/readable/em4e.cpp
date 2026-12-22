#include "auto/d2auto.h"
#include "game/layout/em4e.h"
// Readable source of em4e: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x18028f5b0
extern "C" void FUN_18028f5b0(layout::em4e *self)
{
  u64 uVar1;
  self->m_1238 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11c8)));
  self->m_1238 = self->m_1238 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1238) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_1802895f0(); }
// FUNCTION: MAIN 0x18028f670
extern "C" void FUN_18028f670(layout::em4e *self)
{
  ((u64(*)(layout::em4e *))ext::FUN_1802895f0)(self);
  self->m_10d4 = 0x3f800000;
  self->m_10d8 = 0x3f800000;
  self->m_10dc = 0x3f800000;
  self->m_10e0 = 0x3f800000;
  self->m_10e4 = 0x3fc00000;
  self->m_10e8 = 0x3f800000;
  self->m_10ec = 0x3f800000;
  self->m_10f4 = 0x3f800000;
  self->m_10f8 = 0x3f800000;
  self->m_10fc = 0x3f800000;
  self->m_1100 = 0x3f800000;
  self->m_1104 = 0x3f800000;
  self->m_1108 = 0x3f800000;
  self->m_110c = 0x3f800000;
  self->m_1208 = self->m_1208 & 0xfffffffffffffff7;
  self->m_1244 = 0x65b;
  return;
}

namespace ext { void FUN_180238df0(); void FUN_180239420(); void FUN_180289440(); void FUN_180289580(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028f980
extern "C" void FUN_18028f980(layout::em4e *self)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)((s64)((s64 *)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(((s64 *)self)), 0, 0);
    ((u64(*)(s64, int))ext::FUN_180289580)((s64)((s64)((s64 *)self)), 1);
    ((u64(*)(s64, int))ext::FUN_180289440)((s64)((s64)((s64 *)self)), 1);
    self->m_e30 = self->m_e30 & 0xfffffffd;
    *(char *)((s64)((s64 *)self) + 0xe36) = *(char *)((s64)((s64 *)self) + 0xe36) + '\x01';
    self->m_e54 = 0;
    self->m_1240 = 0;
  }
  else if (*(char *)((s64)((s64 *)self) + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
    return;
  }
  if (0.0f < self->m_126c) {
    self->m_126c =
         self->m_126c - self->m_1080;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)((s64 *)self))));
  if (xo_AL != '\0') {
    ((u64(*)(s64, int))ext::FUN_180289580)((s64)((s64)((s64 *)self)), 0);
    ((u64(*)(s64, int))ext::FUN_180289440)((s64)((s64)((s64 *)self)), 0);
    self->m_e34 = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_180287d70(); void FUN_18028fe20(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028faa0
extern "C" void FUN_18028faa0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  float fVar2;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(param_1));
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1f0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x228 + (s64)puVar1) + (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x12, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64))ext::FUN_180287d70)((s64)(param_1));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 0;
    *(u8 *)(param_1 + 0x124b) = 0;
    break;
  case 1:
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x1f8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x230 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x16, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0x10)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1254) = 0x41400000;
  case 3:
    fVar2 = (float)(*(float *)(param_1 + 0x1254) - *(float *)(param_1 + 0x1080));
    *(float *)(param_1 + 0x1254) = fVar2;
    if (fVar2 <= 0.0f) {
      ((u64(*)(s64))ext::FUN_18028fe20)((s64)(param_1));
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x200 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x238 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  case 5:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.08726646f));
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      if (*(char *)(param_1 + 0x124b) == '\0') {
        *(u8 *)(param_1 + 0x124b) = 1;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      goto LAB_18028fc3a;
    }
    if (((*(u8 *)(param_1 + 0x124b) < 2) && (*(float *)(param_1 + 0xf48) <= 40.0f)) && (fVar2 = *(float *)(param_1 + 0x1254) - *(float *)(param_1 + 0x1080),*(float *)(param_1 + 0x1254) = fVar2, fVar2 <= 0.0f)) {
      ((u64(*)(s64))ext::FUN_18028fe20)((s64)(param_1));
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto switchD_18028fae1_default;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x208 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x240 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 0x10, 2, 0x1e);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 0x201;
      if (1 < *(u8 *)(param_1 + 0x1248)) {
        *(u32 *)(param_1 + 0xe34) = 0x20701;
      }
    }
  default:
    goto switchD_18028fae1_default;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.034906585f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
LAB_18028fc3a:
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
switchD_18028fae1_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
