#include "auto/d2auto.h"
#include "game/layout/em86.h"
// Readable source of em86: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805cde20(); }
// FUNCTION: MAIN 0x1805cdf60
extern "C" u64 FUN_1805cdf60(layout::em86 *self, u64 param_2)
{
  ((u64(*)(layout::em86 *))ext::FUN_1805cde20)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x54b0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1803fc240(); }
// FUNCTION: MAIN 0x1805cdfa0
extern "C" float FUN_1805cdfa0(layout::em86 *self, int param_2, int param_3)
{
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\0');
  self->m_1148 = (int)((s64 *)self)[0x229] + param_3;
  self->m_e44 = self->m_e44 - (int)(float)param_2;
  if ((self->m_e44 < 2) && (self->m_53f8 < 3)) {
    (*(u32 *)&self->m_e44) = 1;
  }
  return (float)((float)param_2);
}

namespace ext { extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_18023b0f0(); }
// FUNCTION: MAIN 0x1805ce020
extern "C" u64 FUN_1805ce020(layout::em86 *self)
{
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (self->m_e44 < 1) {
    if (2 < self->m_53f8) {
      self->m_e72 = self->m_e72 | 0x210;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0xd6, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
      ((u64(*)(s64, short))ext::FUN_18023b0f0)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), 0x3c);
      self->m_e34 = 0x103;
      self->m_11a0 = 0;
      return (u64)(1);
    }
    (*(u32 *)&self->m_e44) = 1;
  }
  return (u64)(0);
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805ce700
extern "C" void FUN_1805ce700(layout::em86 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xde, 0x22, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805ce730
extern "C" void FUN_1805ce730(layout::em86 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xde, 0x21, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180b661e0[]; void FUN_1802389f0(); void FUN_1802da3d0(); void FUN_18047f800(); void FUN_1805d0d60(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805cfb40
extern "C" void FUN_1805cfb40(s64 param_1)
{
  float xin_XMM1_Da;
  xin_XMM1_Da = (float)(0);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_1802389f0)((s64)(param_1));
      *(u8 *)(param_1 + 0xe36) = 1;
    }
  }
  else if (*(char *)(param_1 + 0xe35) == '\x01') {
    ((u64(*)(s64, float))ext::FUN_1805d0d60)((s64)(param_1), (float)(xin_XMM1_Da));
  }
  else {
    ((u64(*)(s64, char))ext::FUN_1805d4990)((s64)(param_1), '\x01');
  }
  if (*(char *)(param_1 + 0x5401) == '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  return;
}

namespace ext { void FUN_18019c730(); void FUN_18020e210(); void FUN_180239420(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805cfc80
extern "C" void FUN_1805cfc80(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  char xo_AL_00;
  s64 lVar3;
  int iVar4;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x130 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x220 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x53a4) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 3.1415927f * *(float *)(param_1 + 0xf54)));
    *(u32 *)(param_1 + 0x5490) = 0;
    *(u32 *)(param_1 + 0x5498) = 0x3ecccccd;
    *(u8 *)(param_1 + 0x54a4) = 1;
    *(u8 *)(param_1 + 0x54a6) = 2;
    *(u32 *)(param_1 + 0x54a0) = 0x3f19999a;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x138 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x228 + (s64)puVar2) + (s64)puVar2), 5, (float)(1.0f), (float)(0.0f), 0);
      *(u16 *)(param_1 + 0xe36) = 3;
      *(u64 *)(param_1 + 0x53a4) = 0;
    }
    else if (cVar1 != '\x03') {
      return;
    }
    if ((int)*(float *)(param_1 + 0x53a4) != (int)*(float *)(param_1 + 0x53a8)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    iVar4 = (int)((int)*(float *)(param_1 + 0x53a4));
    if ((iVar4 != (int)*(float *)(param_1 + 0x53a8)) && (iVar4 == (iVar4 / 9) * 9)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    iVar4 = (int)((int)*(float *)(param_1 + 0x53a4));
    if ((iVar4 != (int)*(float *)(param_1 + 0x53a8)) && (iVar4 == (iVar4 / 0xd) * 0xd)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)(*(u8 **)(param_1 + 0xa8)), 1.0f, 0xffffffff);
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') {
      return;
    }
    *(u32 *)(param_1 + 0x5490) = 0x3f19999a;
    *(u32 *)(param_1 + 0x5498) = 0x3ecccccd;
    *(u8 *)(param_1 + 0x54a4) = 2;
    *(u8 *)(param_1 + 0x54a6) = 1;
    *(int *)(param_1 + 0x11a8) = *(int *)(param_1 + 0x11a8) + 1;
    *(u32 *)(param_1 + 0x54a0) = 0x3f800000;
    if (3 < *(int *)(param_1 + 0x11a8)) {
      *(u32 *)(param_1 + 0x11a8) = 0;
      *(u32 *)(param_1 + 0xe34) = 0x202;
      *(u32 *)(param_1 + 0x11a0) = 0;
      return;
    }
    ((u64(*)(s64, char))ext::FUN_1805d4990)((s64)(param_1), '\x01');
    return;
  }
  if (10 < (int)*(float *)(param_1 + 0x53a4)) {
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
      *(u16 *)(param_1 + 0xe36) = 2;
      *(u64 *)(param_1 + 0x53a4) = 0;
    }
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 == '\0') {
    return;
  }
  *(u16 *)(param_1 + 0xe36) = 2;
  *(u64 *)(param_1 + 0x53a4) = 0;
  return;
}

namespace ext { extern u8 DAT_180671350[]; void FUN_18019c730(); void FUN_18020e210(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802dbac0(); void FUN_1804ba080(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805cffa0
extern "C" void FUN_1805cffa0(s64 param_1)
{
  u32 *puVar1;
  float *pfVar2;
  char xo_AL;
  s64 lVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0x5440) = 1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1) + (s64)puVar1), 5, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x53a4) = 0;
    ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(*(u8 **)(lVar3 + 0xa8)), (float)(*(float *)(param_1 + 0x1080) * 3.1415927f * *(float *)(param_1 + 0xf54)));
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
    pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar2), (float)(pfVar2[1] + 80.0f), (float)(pfVar2[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\x01');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 5, '\0');
    ((u64(*)(s64, char))ext::FUN_1805d4990)((s64)(param_1), '\x01');
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_180238df0(); void FUN_180239420(); void FUN_1804ba080(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805d0530
extern "C" void FUN_1805d0530(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 1, 2, 10);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 2, 2, 10);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x178 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x270 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 1;
    *(u64 *)((s64)param_1 + 0x53a4) = 0;
    *(u32 *)((s64)param_1 + 0x11ac) = 0;
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xde, 0x20, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
  case 1:
    if ((int)*(float *)((s64)param_1 + 0x53a4) != (int)*(float *)(param_1 + 0xa75)) {
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x29, (u64)(param_1), (u64)((u8 *)param_1[0x15]), 1.0f, 0xffffffff);
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u16 *)((s64)param_1 + 0xe36) = 2;
      *(u64 *)((s64)param_1 + 0x53a4) = 0;
      return;
    }
    break;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x180 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x278 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 3;
    *(u64 *)((s64)param_1 + 0x53a4) = 0;
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if ((xo_AL_00 != '\0') && (*(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) + '\x01',2 < *(u8 *)((s64)param_1 + 0xe37))) {
      *(u64 *)((s64)param_1 + 0x53a4) = 0;
      *(u16 *)((s64)param_1 + 0xe36) = 4;
      return;
    }
    break;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x188 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x280 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)((s64)param_1 + 0xe36) = 5;
    *(u64 *)((s64)param_1 + 0x53a4) = 0;
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64, char))ext::FUN_1805d4990)((s64)((s64)param_1), '\x01');
    }
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1805d32e0
extern "C" float FUN_1805d32e0(s64 param_1)
{
  float *pfVar1;
  u32 *puVar2;
  float xo_XMM0_Da;
  pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (*pfVar1 <= 10.0f && *pfVar1 != 10.0f) {
    *(u8 *)(param_1 + 0x548d) = 0;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2) + (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u64 *)(param_1 + 0x53a4) = 0;
    *(u16 *)(param_1 + 0xe36) = 1;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(10.0f);
  }
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  return (float)(xo_XMM0_Da);
}

namespace ext { extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180b4dff0[]; void FUN_18020e210(); void FUN_180239420(); void FUN_18044ea00(); void FUN_1804ba080(); void FUN_1805d3600(); void FUN_1805d4990(); }
// FUNCTION: MAIN 0x1805d3390
extern "C" float FUN_1805d3390(s64 param_1)
{
  float *pfVar1;
  u32 *puVar2;
  d2cVec *pcVar3;
  float fVar4;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  d2cVec local_38 [3];
  fVar4 = (float)(10.0f);
  pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
  if (10.0f < *pfVar1 || *pfVar1 == 10.0f) {
    *(u32 *)(param_1 + 0x53e8) = 1;
  }
  else {
    *(u8 *)(param_1 + 0x548d) = 0;
    if (*(int *)(param_1 + 0x53e8) == 1) {
      *(u32 *)(param_1 + 0x53e8) = 0;
      xo_XMM0_Da = (float)(((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x24, (s64)(param_1), 0, 0));
      fVar4 = (float)(xo_XMM0_Da);
    }
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x78 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 400 + (s64)puVar2) + (s64)puVar2), 0xf, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0x53a4) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(fVar4);
  }
  ((u32(*)(s64, char))ext::FUN_1805d3600)((s64)(param_1), 0);
  pcVar3 = (d2cVec *)((d2cVec *)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(pcVar3), (float)(*(float *)(param_1 + 0x1080) * 0.034906585f * *(float *)(param_1 + 0xf54)));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  fVar4 = (float)(((float(*)(u64, u64))(*(void **)ext::DAT_180670660))((u64)((d2cVec *)(param_1 + 0x53b0)), (u64)(*(d2cVec **)(param_1 + 0xa8))));
  if ((fVar4 < 100.0f) || (900 < (int)*(float *)(param_1 + 0x53a4))) {
    xo_XMM0_Da_00 = (float)(((float(*)(s64, char))ext::FUN_1805d4990)((s64)(param_1), '\x01'));
    fVar4 = (float)(xo_XMM0_Da_00);
  }
  return (float)(fVar4);
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1805d3510
extern "C" void FUN_1805d3510(layout::em86 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xde, param_3, param_4);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11b8));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1220));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1288));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x12f0));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1358));
  ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_54a8));
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x17e8));
  lVar2 = (s64)(0x50);
  do {
    ((u64(*)(s64))ext::FUN_180167030)((s64)((s64)(puVar1 + 2)));
    if ((s64 *)*puVar1 != (s64 *)0x0) {
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)*puVar1));
    }
    puVar1 = (u64 *)(puVar1 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)())ext::FUN_180239770)();
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805d3a70
extern "C" void FUN_1805d3a70(u8 *param_1)
{
  s64 lVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  *(u32 *)(param_1 + 0x50) = 0;
  *param_1 = 0;
  *(u32 *)(param_1 + 0xc) = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x10)), (u64)(local_28));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x20)), (u64)(local_28));
  *(u32 *)(param_1 + 0x40) = 0;
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x65d, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  *(s64 *)(param_1 + 0x48) = lVar1;
  if (lVar1 != 0) {
    *(u32 *)(lVar1 + 0xd40) = *(u32 *)(lVar1 + 0xd40) | 2;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x58)), 0x19, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    *(u64 *)(param_1 + 0x98) = *(u64 *)(param_1 + 0x98) | 0x1bf87;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805d3bb0
extern "C" void FUN_1805d3bb0(s64 param_1)
{
  u64 uVar1;
  s64 lVar2;
  u64 *puVar3;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  puVar3 = (u64 *)((u64 *)(param_1 + 0x98));
  lVar2 = (s64)(0x50);
  do {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    *(u32 *)(puVar3 + -9) = 0;
    *(u8 *)(puVar3 + -0x13) = 0;
    *(u32 *)((s64)puVar3 + -0x8c) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + -0x11)), (u64)(local_28));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(puVar3 + -0xf)), (u64)(local_28));
    *(u32 *)(puVar3 + -0xb) = 0;
    uVar1 = (u64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x65d, (u64)(local_28), (s64)(local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
    puVar3[-10] = uVar1;
    if (uVar1 != 0) {
      *(u32 *)(uVar1 + 0xd40) = *(u32 *)(uVar1 + 0xd40) | 2;
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar3 + -8)), 0x19, 0x80100, 0, 0, 0, (u64)(puVar3[-10] + 0x50), (u64)(puVar3[-10]));
      *puVar3 = *puVar3 | 0x1bf87;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(puVar3 + -8), 0);
    }
    puVar3 = (u64 *)(puVar3 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2c0[]; void FUN_180169ec0(); void FUN_1801989f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1802dc7b0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x1805d3d70
extern "C" float FUN_1805d3d70(char *param_1, s64 param_2)
{
  int iVar1;
  u32 uVar2;
  d2cVec *pcVar3;
  u64 uVar4;
  float xin_XMM0_Da;
  float fVar5;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float xin_XO_XMM0_Da_01;
  float xo_XMM0_Da_02;
  float xin_XO_XMM0_Da_03;
  float xo_XMM0_Da_04;
  float xin_XO_XMM0_Da_05;
  u64 in_stack_ffffffffffffffa8;
  d2cVec local_38;
  d2cVec local_28 [2];
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da_01 = (float)(0);
  xin_XO_XMM0_Da_03 = (float)(0);
  xin_XO_XMM0_Da_05 = (float)(0);
  in_stack_ffffffffffffffa8 = (u64)(0);
  if ((*param_1 != '\0') && (*(s64 *)(param_1 + 0x48) != 0)) {
    if (((*(u32*)ext::DAT_180b6b2c0) >> 9 & 1) != 0) {
      *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 8);
    }
    fVar5 = (float)(*(float *)(param_2 + 0x1080) + *(float *)(param_1 + 0xc));
    *(float *)(param_1 + 0xc) = fVar5;
    if (*(float *)(param_1 + 8) < fVar5) {
      *param_1 = '\0';
    }
    xin_XMM0_Da = (float)(-100.0f);
    if (*(float *)(param_1 + 0x14) <= -100.0f && *(float *)(param_1 + 0x14) != -100.0f) {
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 8);
    }
    if (*(int *)(param_1 + 0x50) - 4U < 2) {
      xin_XMM0_Da = (float)(*(float *)(param_1 + 0xc));
      if (xin_XMM0_Da == 1.0f) {
        xo_XMM0_Da = (float)(((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xde, 3, (s64)(*(s64 *)(param_1 + 0x48)), 0, (u64)(CONCAT44((int)((u64)in_stack_ffffffffffffffa8 >> 0x20),3)), 0xffffffffffffffff));
        xin_XMM0_Da = (float)(xo_XMM0_Da);
      }
      if (*param_1 == '\0') {
        xo_XMM0_Da_00 = (float)(((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(*(s64 *)(param_1 + 0x48)), 3, 2, 5));
        return (float)(xo_XMM0_Da_00);
      }
      if (*(int *)(param_1 + 0x50) == 4) {
        pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(local_28), (float)(*(float *)(param_2 + 0x1080))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x10)), (u64)(pcVar3));
        pcVar3 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)((d2cVec *)(param_1 + 0x30)), (u64)(local_28), (float)(*(float *)(param_2 + 0x1080))));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)((d2cVec *)(param_1 + 0x20)), (u64)(pcVar3));
        ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((d2cVec *)(param_1 + 0x20)), (float)(*(float *)(param_1 + 0x40)));
        if (*(s64 *)(param_1 + 0x48) != 0) {
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10)));
        }
        ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_2), (u64)(param_1 + 0x10), (float)(10.0f), 0x2000, 300, 0x80, 0x32, 0);
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_38), (u64)((d2cVec *)(param_1 + 0x10)));
        uVar4 = (u64)(((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(&local_38), 0, 0, 0, 0, 0));
        xin_XMM0_Da = (float)(xin_XO_XMM0_Da_01);
        if (((int)uVar4 == 1) && (xin_XMM0_Da = *(float *)(param_1 + 0x14) - 3.0f, xin_XMM0_Da < local_38.y)) {
          *(float *)(param_1 + 0x14) = local_38.y;
          param_1[0x50] = '\x05';
          param_1[0x51] = '\0';
          param_1[0x52] = '\0';
          param_1[0x53] = '\0';
          ((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(*(s64 *)(param_1 + 0x48)), 3, 2, 5);
          xo_XMM0_Da_02 = (float)(((float(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xde, 4, (u64)(*(s64 *)(param_1 + 0x48)), (u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), 1.0f, 3));
          xin_XMM0_Da = (float)(xo_XMM0_Da_02);
        }
      }
      else if (*(int *)(param_1 + 0x50) == 5) {
        iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
        if ((iVar1 == 6) || (iVar1 = ((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))), iVar1 == 0xe)) {
          xin_XMM0_Da = (float)(*(float *)(param_1 + 8) - 30.0f);
          if (*(float *)(param_1 + 0xc) <= xin_XMM0_Da && xin_XMM0_Da != *(float *)(param_1 + 0xc)) {
            *(float *)(param_1 + 0xc) = xin_XMM0_Da;
            xo_XMM0_Da_04 = (float)(((float(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(*(s64 *)(param_1 + 0x48)), 3, 2, 0x1e));
            xin_XMM0_Da = (float)(xo_XMM0_Da_04);
          }
        }
        else {
          uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_2), (u64)(param_1 + 0x10), (float)(45.0f), 0x2000, 300, 0x80, 0x32, 0));
          xin_XMM0_Da = (float)(xin_XO_XMM0_Da_03);
          if ((uVar2 & 2) != 0) {
            *(u32 *)(param_1 + 0xc) = *(u32 *)(param_1 + 8);
          }
        }
        if (*(s64 *)(param_1 + 0x48) != 0) {
          ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(param_1 + 0x48) + 0xa8)), (u64)((d2cVec *)(param_1 + 0x10)));
          xin_XMM0_Da = (float)(xin_XO_XMM0_Da_05);
        }
      }
    }
  }
  return (float)(xin_XMM0_Da);
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1805d4590
extern "C" void FUN_1805d4590(layout::em86 *self, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(layout::em86 *))ext::FUN_18020d600)(self);
    }
    else {
      ((u64(*)(s64))ext::FUN_18020d3f0)((s64)(((u64)self)));
    }
  }
  if (param_2 == '\0') {
    ((u64(*)(s64))ext::FUN_18020d420)((s64)(((u64)self)));
  }
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 2));
  ((u64(*)(s64, char))ext::FUN_1803de510)((s64)(uVar2), 0);
  ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0);
  if (param_2 != '\0') {
    ((u64(*)(s64))ext::FUN_18020d670)((s64)(((u64)self)));
  }
  return;
}
