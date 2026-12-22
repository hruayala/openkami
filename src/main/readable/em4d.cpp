#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em4d.h"
// Readable source of em4d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x180288bf0
extern "C" void FUN_180288bf0(layout::em4d *self)
{
  u64 uVar1;
  u64 uVar2;
  self->m_1238 = 0;
  uVar1 = (u64)(self->m_1238);
  self->m_1130 = 0;
  if ((self->m_1218 & 8) != 0) {
    uVar1 = (u64)(8);
  }
  self->m_1238 = uVar1;
  uVar2 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11c8)));
  self->m_1238 = self->m_1238 | uVar2;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1238) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180288c60
extern "C" void FUN_180288c60(layout::em4d *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xa5, 0x1b, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180288c90
extern "C" void FUN_180288c90(layout::em4d *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xa5, 0x1a, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x180289440
extern "C" void FUN_180289440(s64 param_1, int param_2)
{
  if (*(int *)(param_1 + 0xe88) != 0x24e) {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\x01');
    return;
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\x01');
      return;
    }
    return;
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 6, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 7, '\0');
  return;
}

namespace ext { void FUN_180239e70(); }
// FUNCTION: MAIN 0x180289580
extern "C" void FUN_180289580(s64 param_1, int param_2)
{
  if (*(int *)(param_1 + 0xe88) == 0x24e) {
    if (param_2 == 0) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
      return;
    }
    if (param_2 != 1) {
      return;
    }
  }
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
  ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180289cd0
extern "C" void FUN_180289cd0(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (*(char *)(param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_180289da6;
  }
  cVar1 = (char)(*(char *)(param_1 + 0x1268));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2));
LAB_180289d40:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2));
    goto LAB_180289d40;
  }
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  *(u32 *)(param_1 + 0xe54) = 0;
  *(u32 *)(param_1 + 0x1240) = 0;
LAB_180289da6:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028a020
extern "C" void FUN_18028a020(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u64 xo_RAX;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(6.2831855f));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x100 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0x1240) = 0;
    if (*(float *)(param_1 + 0xe50) + 3.0f < *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
      *(u32 *)(param_1 + 0xe54) = 0;
      *(u8 *)(param_1 + 0xe37) = 1;
    }
    else {
      *(u32 *)(param_1 + 0xe54) = 0x3f800000;
      *(u8 *)(param_1 + 0xe37) = 0;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 1:
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) <=
        *(float *)(param_1 + 0xe50) + 0.0f) {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    if (*(char *)(param_1 + 0xe37) != '\0') {
      *(u32 *)(param_1 + 0xe54) = 0;
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) <=
        *(float *)(param_1 + 0xe50) + 0.0f) {
      *(u8 *)(param_1 + 0xe36) = 4;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x110 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1b8 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(param_1 + 0xe50);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      xo_RAX = (u64)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      if ((xo_RAX & 1) == 0) {
        *(u32 *)(param_1 + 0xe34) = 0x10901;
      }
      else {
        *(u32 *)(param_1 + 0xe34) = 0x801;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239100(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028a670
extern "C" void FUN_18028a670(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2a0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2f0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0xb, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x40;
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u16 *)((s64)param_1 + 0x125e) = 0x96;
    *(u32 *)(param_1 + 0x248) = 2;
    (**(code **)(*param_1 + 0x178))(param_1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2a8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x2f8 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)((s64)param_1), 1, 0x3c);
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    if (*(short *)((s64)param_1 + 0x125e) == 0) {
      *(u8 *)((s64)param_1 + 0xe36) = 4;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(short *)((s64)param_1 + 0x125e) = *(short *)((s64)param_1 + 0x125e) + -1;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2b8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x308 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, u16))ext::FUN_180239100)((s64)((s64)param_1), 0, 0);
    param_1[0x244] = param_1[0x244] | 8;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 0x40;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x248) = 0;
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) & 0xffbf;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 1);
      *(u32 *)(param_1 + 0x248) = 0;
      *(u32 *)((s64)param_1 + 0xe34) = 0x201;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028a960
extern "C" void FUN_18028a960(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2b0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x300 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0x1240) = 2;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  if (*(short *)(param_1 + 0x125e) != 0) {
    *(short *)(param_1 + 0x125e) = *(short *)(param_1 + 0x125e) + -1;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x20402;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028ad00
extern "C" void FUN_18028ad00(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u64 xo_RAX;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch (*(u8 *)(param_1 + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d8 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0), (float)(0.0), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x22, (s64)(param_1), 0, 0);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u32 *)(param_1 + 0xe54) = 0;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 2;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
    break;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11c8), 1);
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x20a01;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    *(u32 *)(param_1 + 0xe34) = 0x901;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180199500(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028b000
extern "C" void FUN_18028b000(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18028b11b;
  }
  cVar1 = (char)((char)param_1[0x24d]);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2));
LAB_18028b070:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2));
    goto LAB_18028b070;
  }
  ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  *(u32 *)(param_1 + 0x248) = 0;
LAB_18028b11b:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028b140
extern "C" void FUN_18028b140(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18028b248;
  }
  cVar1 = (char)((char)param_1[0x24d]);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2));
LAB_18028b1b0:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2));
    goto LAB_18028b1b0;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  *(u32 *)(param_1 + 0x248) = 0;
LAB_18028b248:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028b270
extern "C" void FUN_18028b270(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18028b378;
  }
  cVar1 = (char)((char)param_1[0x24d]);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2));
LAB_18028b2e0:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2));
    goto LAB_18028b2e0;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x21, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  *(u32 *)(param_1 + 0x248) = 0;
LAB_18028b378:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028b3a0
extern "C" void FUN_18028b3a0(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) != '\0') {
    if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_18028b4bc;
  }
  cVar1 = (char)((char)param_1[0x24d]);
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf0 + (s64)puVar2));
LAB_18028b410:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar3), 0, 2, (float)(1.0f), (float)(0.0f), 0);
  }
  else if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0xf8 + (s64)puVar2));
    goto LAB_18028b410;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 0x22, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
  ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x3c, (s64)(param_1), 0, 0);
  *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  *(u32 *)(param_1 + 0x248) = 0;
  *(u16 *)((s64)param_1 + 0xe3c) = 0x1e;
LAB_18028b4bc:
  *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) + -1;
  if (*(short *)((s64)param_1 + 0xe3c) < 1) {
    *(u32 *)((s64)param_1 + 0xe34) = 0x201;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028b940
extern "C" void FUN_18028b940(s64 *param_1)
{
  u32 *puVar1;
  char cVar2;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(u64, u64, u64))ext::FUN_180239930)((u64)(param_1), 0, 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1) +
                  (s64)puVar1), 6, 1.0f, 0.0f, 0);
    ((u64(*)(u64, u16, u64, u32, u32))ext::FUN_18044ea00)((u64)(((u8 *)ext::DAT_180b4dff0)), 0x42, (u64)(param_1), 0, 0);
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1[0x15] + 4) + 1.0f;
    (**(code **)(*param_1 + 0x178))(param_1);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  cVar2 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (cVar2 != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_180289440(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028ba40
extern "C" void FUN_18028ba40(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u64 uVar3;
  u32 uVar4;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
    (**(code **)(*param_1 + 0x178))(param_1);
    if ((char)param_1[0x246] == '\x01') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2c8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x318 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
      if (*(char *)((s64)param_1 + 0x1234) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
      }
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
      ((u64(*)(s64, int))ext::FUN_180289440)((s64)((s64)param_1), 1);
      *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
LAB_18028bd40:
      *(u8 *)((s64)param_1 + 0x1232) = 0;
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x42, (s64)(param_1), 0, 0);
      *(u8 *)((s64)param_1 + 0xe36) = 1;
LAB_18028bd69:
      xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
      if (xo_AL != '\0') {
        *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
        if (*(char *)((s64)param_1 + 0x1231) == '\x01') {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
          uVar4 = (u32)(0x2a);
          if (*(char *)((s64)param_1 + 0x1235) != '\0') {
            uVar4 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
        }
        if ((char)param_1[0x246] == '\x01') {
          ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
          if (*(char *)((s64)param_1 + 0x1234) == '\0') {
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 0x29, 0, 0, 0, 0x3f800000, 0xffffffff);
            uVar4 = (u32)(0x2a);
          }
          else {
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
            ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 0x29, 0, 0, 0, 0x3f800000, 0xffffffff);
            uVar4 = (u32)(0x2b);
          }
          ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 0x20, 0, 0, 0, 0x3f800000, 0xffffffff);
        }
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      }
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    if (*(char *)((s64)param_1 + 0x1232) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x1236) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
      }
    }
    else {
      if (*(char *)((s64)param_1 + 0x1233) != '\x01') {
        puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
        ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x278 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
        goto LAB_18028bd40;
      }
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      if (*(char *)((s64)param_1 + 0x1237) == '\0') {
        ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
        uVar4 = (u32)(0x2a);
      }
      else {
        uVar4 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar4), (u64)(param_1), 9, 0, 0, 0, 0x3f800000, 0xffffffff);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      *(u8 *)(param_1 + 0x225) = 1;
    }
  }
  else {
    if (cVar1 == '\x01') goto LAB_18028bd69;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_18028bcdc;
    }
  }
  ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x239), 0);
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 4, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
  *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_18028bcdc:
  uVar3 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, (char)(*(u8 *)((s64)param_1 + 0x1232))));
  if ((int)uVar3 != 0) {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028c020
extern "C" void FUN_18028c020(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 xo_AL_00;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x28 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 0x601;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u8 *)(param_1 + 0xe36) = (xo_AL_00 & 1) * '\x02';
    if (*(char *)(param_1 + 0x10aa) != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
    }
    if (*(char *)(param_1 + 0x10ab) != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x20601;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028c220
extern "C" void FUN_18028c220(s64 param_1)
{
  u32 *puVar1;
  u8 xo_AL;
  char xo_AL_00;
  u8 xo_AL_01;
  char xo_AL_02;
  char xo_AL_03;
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x30 + (s64)puVar1)), 0, 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
    xo_AL = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    *(u8 *)(param_1 + 0xe37) = (xo_AL & 3) + 3;
  case 1:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      if (*(char *)(param_1 + 0xe37) == '\0') {
        *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      }
      else {
        *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + -1;
      }
      xo_AL_01 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
      *(u16 *)(param_1 + 0xe34) = 0x601;
      *(u8 *)(param_1 + 0xe37) = 0;
      *(u8 *)(param_1 + 0xe36) = (xo_AL_01 & 1) * '\x02';
      if (*(char *)(param_1 + 0x10aa) != '\0') {
        *(u32 *)(param_1 + 0xe34) = 0x601;
      }
      if (*(char *)(param_1 + 0x10ab) != '\0') {
        *(u32 *)(param_1 + 0xe34) = 0x20601;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_02 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_02 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x301;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x198 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_03 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_03 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    if (32.0f < *(float *)(param_1 + 0xf48)) {
      *(u32 *)(param_1 + 0xe34) = 0x20201;
    }
    if (*(float *)(param_1 + 0xf48) <= 20.0f) {
      ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.08726646f));
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670df0[]; void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028c630
extern "C" void FUN_18028c630(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x80 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1) +
                  (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18028c701;
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.02617994f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (180.0f < *(float *)(param_1 + 0x10a4)) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
    if ((*(char *)(param_1 + 0x10a9) == '\0') && (*(float *)(param_1 + 0x10a4) < 55.0f)) {
      *(u32 *)(param_1 + 0xe34) = 0xc01;
    }
  }
LAB_18028c701:
  if (*(char *)(param_1 + 0x10a8) == '\0') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  }
  else {
    ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0xec0)), (float)(0.75f));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
  }
  if (*(char *)(param_1 + 0x10ab) == '\0') {
    if (*(char *)(param_1 + 0x10aa) != '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
      *(float *)(param_1 + 0xec0) = F6RK(-0.5f);
#else
      *(u32 *)(param_1 + 0xec0) = 0xbf000000;
#endif
      *(u32 *)(param_1 + 0xec8) = 0;
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
    }
    if (*(char *)(param_1 + 0x10ab) == '\0') {
      return;
    }
  }
  if (*(char *)(param_1 + 0x10aa) == '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(float *)(param_1 + 0xec0) = F6RK(0.5f);
#else
    *(u32 *)(param_1 + 0xec0) = 0x3f000000;
#endif
    *(u32 *)(param_1 + 0xec8) = 0;
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
  }
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670df0[]; extern u8 DAT_1809c2180[]; void FUN_180239420(); void FUN_18023a2e0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028c8d0
extern "C" void FUN_18028c8d0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
LAB_18028c966:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.06981317f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      if (0.0f < *(float *)(param_1 + 0x124c)) {
        *(float *)(param_1 + 0x124c) = *(float *)(param_1 + 0x124c) - *(float *)(param_1 + 0x1080);
      }
      if ((0.0f < *(float *)(param_1 + 0x124c)) || ((*(u8*)ext::DAT_1809c2180) != '\0')) {
        fVar2 = (float)(*(float *)(param_1 + 0x10a4));
LAB_18028ca03:
        if (fVar2 < 120.0f) {
          *(u32 *)(param_1 + 0xe34) = 0x301;
        }
      }
      else {
        fVar2 = (float)(*(float *)(param_1 + 0x10a4));
        if (70.0f <= fVar2) {
          if (85.0f <= fVar2) goto LAB_18028ca03;
          *(u32 *)(param_1 + 0xe34) = 0x201;
        }
        else {
          *(u32 *)(param_1 + 0xe34) = 0x701;
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0xe36) == '\x01') goto LAB_18028c966;
  if (*(char *)(param_1 + 0x10a8) == '\0') {
    if (70.0f < *(float *)(param_1 + 0x10a4) || *(float *)(param_1 + 0x10a4) == 70.0f)
    goto LAB_18028ca3a;
LAB_18028ca25:
    fVar2 = (float)(0.75f);
  }
  else {
    if (70.0f < *(float *)(param_1 + 0x10a4) || *(float *)(param_1 + 0x10a4) == 70.0f)
    goto LAB_18028ca25;
    fVar2 = (float)(0.5f);
  }
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0xec0)), (float)(fVar2));
LAB_18028ca3a:
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
  if (*(char *)(param_1 + 0x10ab) == '\0') {
    if (*(char *)(param_1 + 0x10aa) != '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
      *(float *)(param_1 + 0xec0) = F6RK(-0.5f);
#else
      *(u32 *)(param_1 + 0xec0) = 0xbf000000;
#endif
      *(u32 *)(param_1 + 0xec8) = 0;
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
    }
    if (*(char *)(param_1 + 0x10ab) == '\0') {
      return;
    }
  }
  if (*(char *)(param_1 + 0x10aa) == '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
    *(float *)(param_1 + 0xec0) = F6RK(0.5f);
#else
    *(u32 *)(param_1 + 0xec0) = 0x3f000000;
#endif
    *(u32 *)(param_1 + 0xec8) = 0;
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(*(u8 **)(param_1 + 0xa8)), (u64)((u8 *)(param_1 + 0x50)), (u64)((u8 *)(param_1 + 0xec0)));
  }
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028cb20
extern "C" float FUN_18028cb20(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float fVar2;
  u32 in_stack_ffffffffffffffcc;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  in_stack_ffffffffffffffcc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa0 + (s64)puVar1)), 0, 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x21, (s64)(param_1), 0, 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
    *(u32 *)(param_1 + 0xe54) = 0x40c00000;
  case 1:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(param_1 + 0xe54) <= 1.0f) {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    fVar2 = (float)(*(float *)(param_1 + 0xe54) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4));
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1)), 0, 8, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    fVar2 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54));
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xb0 + (s64)puVar1)), 0, 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (s64)(param_1), 0, 0);
    *(u32 *)(*(s64 *)(param_1 + 0xa8) + 4) = *(u32 *)(param_1 + 0xe50);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    xin_XMM0_Da = (float)(xin_XO_XMM0_Da);
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x201;
    }
  default:
    goto switchD_18028cb5c_default;
  }
  xin_XMM0_Da = (float)(*(float *)(param_1 + 0xe50));
  if (fVar2 <= xin_XMM0_Da) {
    *(u8 *)(param_1 + 0xe36) = 4;
    return (float)(xin_XMM0_Da);
  }
switchD_18028cb5c_default:
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028cd80
extern "C" void FUN_18028cd80(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 xo_AL_00;
  char cVar2;
  u64 xo_RAX;
  u64 xo_RAX_00;
  s64 lVar3;
  s64 lVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar4 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 400 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1));
LAB_18028cdea:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(lVar4), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u8 *)(param_1 + 0x1268) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) == '\x02') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar4 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1);
    lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0xc0 + (s64)puVar1) + (s64)puVar1);
    goto LAB_18028cdea;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
  if ((14.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe37) = 1;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (70.0f < *(float *)(param_1 + 0x10a4) || *(float *)(param_1 + 0x10a4) == 70.0f) {
      xo_RAX_00 = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX_00 & 1) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x101;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
      *(u16 *)(param_1 + 0xe34) = 0x201;
      *(u8 *)(param_1 + 0xe37) = 0;
      cVar2 = (char)((xo_AL_00 & 1) * '\x02');
    }
    else {
      xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
      if ((xo_RAX & 1) != 0) {
        if (*(char *)(param_1 + 0x10a9) == '\0') {
          *(u32 *)(param_1 + 0xe34) = 0xc01;
          ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
          return;
        }
        goto LAB_18028cf1f;
      }
      cVar2 = (char)('\x02');
      if (*(char *)(param_1 + 0xe36) == '\x01') {
        cVar2 = (char)('\0');
      }
    }
    *(char *)(param_1 + 0xe36) = cVar2;
  }
LAB_18028cf1f:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180239420(); void FUN_1802da3d0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028cf70
extern "C" void FUN_18028cf70(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  s64 lVar4;
  if (*(char *)(param_1 + 0xe37) != '\0') {
    if (*(char *)(param_1 + 0xe37) != '\x01') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_18028d118;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  *(char *)(param_1 + 0x1268) = cVar1;
  if (cVar1 == '\0') {
    ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x50, (s64)(param_1), 0, 0);
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x150 + (s64)puVar2) + (s64)puVar2);
    lVar3 = (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x48 + (s64)puVar2));
LAB_18028d0e3:
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(lVar3), (u64)(lVar4), 4, (float)(1.0f), (float)(0.0f), 0);
  }
  else {
    if (cVar1 == '\x01') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x158 + (s64)puVar2) + (s64)puVar2);
      lVar3 = (s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x58 + (s64)puVar2)
      ;
      goto LAB_18028d0e3;
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 100, (s64)(param_1), 0, 0);
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x60 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x160 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0x1248) = 0;
    }
    else if (cVar1 == '\x03') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x68 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x168 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0x1268) = 0;
    }
  }
  *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
LAB_18028d118:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    cVar1 = (char)(*(char *)(param_1 + 0xe36));
    if (cVar1 == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0xd01;
    }
    else {
      if (cVar1 == '\x01') {
        *(u32 *)(param_1 + 0xe34) = 0x201;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      if (cVar1 == '\x02') {
        *(u32 *)(param_1 + 0xe34) = 0x801;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
      if (cVar1 == '\x03') {
        *(u32 *)(param_1 + 0xe34) = 0x10701;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
        return;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028d1a0
extern "C" void FUN_18028d1a0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  char xo_AL;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x70 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x170 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u8 *)(param_1 + 0x124a) = 2;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  lVar2 = (s64)(*(s64 *)(param_1 + 0xa8));
  if ((*(float *)(param_1 + 0xe50) + 55.0f <= *(float *)(lVar2 + 4)) || (*(char *)(param_1 + 0xe37) != '\0')) {
    *(u8 *)(param_1 + 0xe37) = 1;
    fVar3 = (float)(sinf(*(float *)(param_1 + 0x1258)));
    *(float *)(lVar2 + 4) = fVar3 * 1.5f * *(float *)(param_1 + 0x1080) + *(float *)(lVar2 + 4);
    fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 0.4f + *(float *)(param_1 + 0x1258))));
    *(float *)(param_1 + 0x1258) = fVar3;
  }
  else {
    *(float *)(lVar2 + 4) = *(float *)(lVar2 + 4) + 2.0f;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    if (*(char *)(param_1 + 0x124a) == '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else {
      *(char *)(param_1 + 0x124a) = *(char *)(param_1 + 0x124a) + -1;
    }
    *(u32 *)(param_1 + 0xe34) = 0x901;
  }
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028df60
extern "C" void FUN_18028df60(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u8 xo_AL_00;
  u64 xo_RAX;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a8 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.17453292f));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0xe37) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  if ((17.0f <= *(float *)(param_1 + 0xf48)) && (*(char *)(param_1 + 0xe37) == '\0')) {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xa5, 10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)(param_1 + 0xe37) = 1;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x301;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  if ((22.0f <= *(float *)(param_1 + 0xf48)) && (*(float *)(param_1 + 0x10a4) <= 70.0f && *(float *)(param_1 + 0x10a4) != 70.0f)) {
    xo_RAX = (u64)(((u64(*)())ext::FUN_1801bd480)());
    if ((xo_RAX & 1) != 0) {
      *(u8 *)(param_1 + 0xe36) = 0;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 0x601;
    *(u8 *)(param_1 + 0xe37) = 0;
    *(u8 *)(param_1 + 0xe36) = (xo_AL_00 & 1) * '\x02';
    if (*(char *)(param_1 + 0x10aa) != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x601;
    }
    if (*(char *)(param_1 + 0x10ab) != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x20601;
    }
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18028e710
extern "C" void FUN_18028e710(s64 param_1)
{
  u32 *puVar1;
  float fVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x88 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u8 *)(param_1 + 0x1268) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_18028e78d;
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
LAB_18028e78d:
  fVar2 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x1070), (float)(*(float *)(param_1 + 0x1080) * 0.1134464f)));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}
