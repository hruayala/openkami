#include "auto/d2auto.h"
#include "game/layout/em02.h"
#include "game/F6Rd.h"
// Readable source of em02: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18067ef88[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024c990
extern "C" u64 * FUN_18024c990(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067ef88);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x5a, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18023f270)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x14c0);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_180239e70(); void FUN_180241a60(); }
// FUNCTION: MAIN 0x18024ca30
extern "C" void FUN_18024ca30(u8 *param_1)
{
  int iVar1;
  ((u64(*)(u64))ext::FUN_180241a60)((u64)(param_1));
  iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
  if (iVar1 == 0x272) {
    *(u32 *)(param_1 + 0x10d4) = 0x3fc00000;
    *(u32 *)(param_1 + 0x10d8) = 0x3fc00000;
    *(u32 *)(param_1 + 0x10dc) = 0x3fc00000;
    *(u32 *)(param_1 + 0x10e0) = 0x40000000;
    *(u32 *)(param_1 + 0x10e4) = 0x3fa66666;
LAB_18024cbe8:
    *(u32 *)(param_1 + 0x1104) = 0x3f800000;
    *(u32 *)(param_1 + 0x1100) = 0x3f800000;
    *(u32 *)(param_1 + 0x10fc) = 0x3f800000;
    *(u32 *)(param_1 + 0x10f8) = 0x3f800000;
    *(u32 *)(param_1 + 0x10f4) = 0x3f800000;
    *(u64 *)(param_1 + 0x10ec) = 0x3f800000;
    *(u32 *)(param_1 + 0x10e8) = 0x3f800000;
  }
  else {
    iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
    if (iVar1 == 0x279) {
      *(u32 *)(param_1 + 0x10d4) = 0x40000000;
      *(u32 *)(param_1 + 0x10d8) = 0x40000000;
      *(u32 *)(param_1 + 0x10dc) = 0x40000000;
      *(u32 *)(param_1 + 0x10e0) = 0x40000000;
      *(u32 *)(param_1 + 0x10e4) = 0x40000000;
      *(u32 *)(param_1 + 0x10e8) = 0x40000000;
      *(u64 *)(param_1 + 0x10ec) = 0x40000000;
      *(u32 *)(param_1 + 0x10f4) = 0x40000000;
      *(u32 *)(param_1 + 0x10f8) = 0x40000000;
      *(u32 *)(param_1 + 0x10fc) = 0x40000000;
      *(u32 *)(param_1 + 0x1100) = 0x40000000;
      *(u32 *)(param_1 + 0x1104) = 0x40000000;
      *(u32 *)(param_1 + 0x1108) = 0x40000000;
      *(u32 *)(param_1 + 0x110c) = 0x40000000;
      goto LAB_18024cc43;
    }
    iVar1 = (int)((**(code **)(*(s64 *)param_1 + 0x60))(param_1));
    if (iVar1 != 0x282) {
      *(u32 *)(param_1 + 0x10d4) = 0x3f800000;
      *(u32 *)(param_1 + 0x10d8) = 0x3f800000;
      *(u32 *)(param_1 + 0x10dc) = 0x3f800000;
      *(u32 *)(param_1 + 0x10e0) = 0x3f800000;
      *(u32 *)(param_1 + 0x10e4) = 0x3f800000;
      goto LAB_18024cbe8;
    }
    *(u32 *)(param_1 + 0x10d4) = 0x40000000;
    *(u32 *)(param_1 + 0x10d8) = 0x40000000;
    *(u32 *)(param_1 + 0x10dc) = 0x40000000;
    *(u32 *)(param_1 + 0x10e0) = 0x40000000;
    *(u32 *)(param_1 + 0x10e4) = 0x40000000;
    *(u32 *)(param_1 + 0x10e8) = 0x40000000;
    *(u64 *)(param_1 + 0x10ec) = 0x40000000;
    *(u32 *)(param_1 + 0x10f4) = 0x40000000;
    *(u32 *)(param_1 + 0x10f8) = 0x40000000;
    *(u32 *)(param_1 + 0x10fc) = 0x40000000;
    *(u32 *)(param_1 + 0x1100) = 0x40000000;
    *(u32 *)(param_1 + 0x1104) = 0x40000000;
  }
  *(u32 *)(param_1 + 0x1108) = 0x3f800000;
  *(u32 *)(param_1 + 0x110c) = 0x3f800000;
LAB_18024cc43:
  *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 4;
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\0');
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024d8b0
extern "C" void FUN_18024d8b0(layout::em02 *self)
{
  u32 *puVar1;
  char xo_AL;
  u64 uVar2;
  u32 uVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  self->m_12ba = 1;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    uVar2 = (u64)((u64)puVar1[*puVar1]);
    if (*(char *)(((s64)self) + 0xe37) == '\0') {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x348 + (s64)puVar1)), (u64)(*(s64 *)(uVar2 + 0x3d8 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
      uVar3 = (u32)(1);
    }
    else {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)(uVar2 + 0x368 + (s64)puVar1)), (u64)(*(s64 *)(uVar2 + 0x3f0 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
      uVar3 = (u32)(4);
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5a, (int)(uVar3), (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    self->m_101a = self->m_101a | 1;
    self->m_e72 = self->m_e72 | 0x44;
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    self->m_e34 = 0x1201;
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180238f40(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024df00
extern "C" void FUN_18024df00(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  float xin_XO_XMM0_Da;
  u32 in_stack_ffffffffffffffcc;
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  ((float(*)(s64, float))ext::FUN_180238f40)((s64)((s64)param_1), 1.5707963705062866f);
  *(u16 *)((s64)param_1 + 0x12ba) = 1;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x358 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3e0 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(6.2831855f));
    *(u16 *)((s64)param_1 + 0x101a) = *(u16 *)((s64)param_1 + 0x101a) | 1;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5a, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0xe3c) = 0;
  case 1:
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffffd;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      if ((1.3962634f <= xin_XO_XMM0_Da) || (xin_XO_XMM0_Da <= -1.3962634f)) {
        *(u8 *)((s64)param_1 + 0xe36) = 4;
      }
      else {
        *(u8 *)((s64)param_1 + 0xe36) = 2;
      }
    }
    if ((int)*(float *)(param_1 + 0x1e9) == 4) {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0xca, (s64)(param_1), 0, 0);
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x360 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 1000 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.13962634f));
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (((xo_AL_00 != '\0') && (-0.43633232f <= xin_XO_XMM0_Da)) && (xin_XO_XMM0_Da <= 0.43633232f)) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x1401;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x390 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x418 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5a, 0xb, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x1e);
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0xd, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
  }
  // F6: frame counter in 30 Hz frames; the effect every second 30 Hz frame, on the tick that counts
  int n30 = F6RN30();
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + n30;
  if (n30 != 0 && (*(u8 *)((s64)param_1 + 0xe3c) & 1) != 0) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5a, 0xd, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024e590
extern "C" void FUN_18024e590(layout::em02 *self)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  self->m_12ba = 1;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f8 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x5a, 6, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(((s64)self)), 0, 0);
    self->m_e72 = self->m_e72 & 0xffbf;
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    return;
  }
  self->m_d40 = self->m_d40 & 0xfffffffd;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    self->m_e34 = 0x20201;
  }
  return;
}
