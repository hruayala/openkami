#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em61.h"
// Readable source of em61: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1802b6610(); }
// FUNCTION: MAIN 0x1802b6700
extern "C" u64 FUN_1802b6700(layout::em61 *self, u64 param_2, u64 param_3, u64 param_4)
{
  ((u64(*)(layout::em61 *, u64, u64, u64))ext::FUN_1802b6610)(self, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1450);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x1802b6d40
extern "C" void FUN_1802b6d40(layout::em61 *self)
{
  u64 uVar1;
  self->m_1400 = 0;
  self->m_1408 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x12c0)));
  self->m_1408 = self->m_1408 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1328)));
  self->m_1408 = self->m_1408 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1390)));
  self->m_1408 = self->m_1408 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11f0)));
  self->m_1400 = self->m_1400 | uVar1;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x1258)));
  self->m_1400 = self->m_1400 | uVar1;
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1400) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802b6df0
extern "C" void FUN_1802b6df0(layout::em61 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xb9, 0x34, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1802b6e20
extern "C" void FUN_1802b6e20(layout::em61 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xb9, 0x33, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; extern u8 DAT_180b205c0[]; void FUN_180199e50(); void FUN_1802391d0(); }
// FUNCTION: MAIN 0x1802b6e50
extern "C" u8 FUN_1802b6e50(layout::em61 *self)
{
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  s64 lVar4;
  u64 uVar5;
  puVar3 = (u32 *)(self->m_e80);
  ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0xb9, (u64)((s64)puVar3 +
                *(s64 *)((u64)puVar3[*puVar3] + 600 + (s64)puVar3)));
  uVar5 = (u64)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(((s64)self))));
  lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
  if ((char)uVar5 == '\0') {
    return (u8)(uVar5 & 0xffffffffffffff00);
  }
  D2_LOCKCAS2_AND(*(u32 *)(lVar4 + 0x364), 0xffdfffff);
  return (u8)((1));
}

namespace ext { extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2ac[]; void FUN_18020c9d0(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_180238800(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239e70(); void FUN_18023a1a0(); void FUN_1802bc840(); void FUN_1802bd0b0(); void FUN_1803e7e70(); void FUN_1803e8350(); }
// FUNCTION: MAIN 0x1802b6ef0
extern "C" void FUN_1802b6ef0(layout::em61 *self)
{
  u8 bVar1;
  char cVar2;
  u32 xin_XMM1_Da;
  xin_XMM1_Da = (u32)(0);
  ((u64(*)(s64, u32))ext::FUN_1802bc840)((s64)((s64)((s64 *)self)), (u32)(xin_XMM1_Da));
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    ((u8(*)(s64))ext::FUN_18023a1a0)((s64)(((s64 *)self)));
    self->m_1088 = 0;
    self->m_1415 = 0;
    (**(code **)(self->m_00 + 0xd0))(((s64 *)self));
    if ((char)((s64 *)self)[0x218] == '\0') {
      (**(code **)(self->m_00 + 200))(((s64 *)self));
      ((u64(*)(s64))ext::FUN_180238fd0)((s64)((s64)((s64 *)self)));
      bVar1 = (u8)(self->m_e34);
      if (bVar1 < 2) {
        (**(code **)(self->m_00 + 0x80))(((s64 *)self));
      }
      else if (bVar1 == 2) {
        (**(code **)(self->m_00 + 0x88))(((s64 *)self));
      }
      else if (bVar1 == 3) {
        (**(code **)(self->m_00 + 0xc0))(((s64 *)self));
      }
      else if (bVar1 == 4) {
        (**(code **)(self->m_00 + 0x50))(((s64 *)self));
      }
      ((u64(*)(s64 *))ext::FUN_180238d80)((s64 *)(((s64 *)self)));
      ((u64(*)(s64))ext::FUN_180238800)((s64)((s64)((s64 *)self)));
      if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
        ((u64(*)(s64, float, float, char, u8, char))ext::FUN_18020ea30)((s64)((s64)((s64 *)self)), (float)(0.6f), (float)(self->m_1080), (char)(self->m_1137), 0, '\0');
      }
      ((u64(*)(s64))ext::FUN_1802bd0b0)((s64)((s64)((s64 *)self)));
    }
    else {
      ((u64(*)(s64))ext::FUN_180239010)((s64)((s64)((s64 *)self)));
    }
    if (((char)self->m_e38 == '\x02') || ((self->m_1418 & 1) != 0)) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64 *)self)), 0, '\0');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64 *)self)), 1, '\0');
      cVar2 = (char)('\x01');
    }
    else {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64 *)self)), 0, '\x01');
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64 *)self)), 1, '\x01');
      cVar2 = (char)('\0');
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(((s64 *)self)), 2, (char)(cVar2));
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
    if ((self->m_d40 & 2) == 0) {
      ((u64(*)(s64, u32))ext::FUN_18020f830)((s64)((s64)((s64 *)self)), 0);
      ((u64(*)(s64, u8))ext::FUN_1803e8350)((s64)((s64)(((s64 *)self) + 0x234)), (u8)((u8)(s64)
                          ((float)self->m_d78 * 0.003921569f *
                           self->m_d2c *
                           (float)self->m_d7a * 0.003921569f *
                           (float)self->m_d79 * 0.003921569f * 255.0f)));
      ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x234)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)(((s64 *)self) + 0x236)), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
    }
    ((u64(*)(s64 *))ext::FUN_180238bc0)((s64 *)(((s64 *)self)));
    return;
  }
  if ((self->m_d40 & 2) != 0) {
    return;
  }
  ((u64(*)(s64, u64, float *, s64, u32, int, float))ext::FUN_1803e7e70)((s64)((s64)(((s64 *)self) + 0x234)), (u64)((u8 *)(((s64 *)self) + 10)), (float *)((float *)(((s64 *)self) + 0x236)), (s64)((s64)(((s64 *)self) + 0x1fc)), d2_fbits(self->m_e50 + 0.5f), (int)((int)(short)self->m_d70), (float)(1.0f));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_180170830(); void FUN_18019c730(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802bd4c0(); void FUN_1802da3d0(); void FUN_18044a160(); void FUN_18047f800(); void FUN_1804817a0(); }
// FUNCTION: MAIN 0x1802b7ad0
extern "C" float FUN_1802b7ad0(s64 *param_1)
{
  u32 *puVar1;
  char cVar2;
  u32 uVar3;
  s64 lVar4;
  char xo_AL;
  u32 uVar5;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar6;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float fVar7;
  xin_XMM0_Da = (float)(0);
  if ((*(u16*)ext::DAT_180b6b240) == 0x209) {
    lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
    if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x85c) & 0x800000) == 0) {
      ((float(*)(u32))ext::FUN_180170830)(0x280008);
      xo_XMM0_Da = (float)(((float(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xc0, 0));
      lVar4 = (s64)((*(u64*)ext::DAT_180b205c0));
      xin_XMM0_Da = (float)(xo_XMM0_Da);
    }
    D2_LOCKCAS2_OR(*(u32 *)(lVar4 + 0x364), 0x200000);
    return (float)(xin_XMM0_Da);
  }
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, int, u64, int, float, float, u16))ext::FUN_1802bd4c0)((s64)((s64)param_1), 0xd, (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x1a0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), 0.0f, 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    ((u64(*)(s64))ext::FUN_1804817a0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    ((u64(*)(s64))ext::FUN_18047f800)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
    *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) & 0xfffffeff;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 600), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x265), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x272), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23e), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x24b), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      *(int *)(param_1[0x15] + 4) = (int)param_1[0x1ca];
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(1, 0x15, 0, (u64)((d2cVec *)param_1[0x15]), 1.0f, 0xffffffff);
      ((float(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0x201, 0);
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    else if (cVar2 != '\x03') {
      return (float)(xin_XMM0_Da);
    }
    fVar7 = (float)(*(float *)((s64)param_1 + 0x115c) - F6RK(0.01f));   // F6 (enemy): fade * s
    fVar6 = (float)(0.02f);
    *(float *)((s64)param_1 + 0x115c) = fVar7;
    if (fVar7 <= 0.02f) {
      *(u32 *)((s64)param_1 + 0x115c) = 0;
      xo_XMM0_Da_00 = (float)(((float(*)(u32))ext::FUN_180170830)(0x4a));
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      if (param_1[0x284] != 0) {
        puVar1 = (u32 *)((u32 *)(param_1[0x284] + 0xd40));
        *puVar1 = *puVar1 | 2;
      }
      if (param_1[0x285] != 0) {
        puVar1 = (u32 *)((u32 *)(param_1[0x285] + 0xd40));
        *puVar1 = *puVar1 | 2;
      }
      fVar6 = (float)(xo_XMM0_Da_00);
      if (param_1[0x286] != 0) {
        puVar1 = (u32 *)((u32 *)(param_1[0x286] + 0xd40));
        *puVar1 = *puVar1 | 2;
        return (float)(xo_XMM0_Da_00);
      }
    }
    return (float)(fVar6);
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1)));
  return (float)(xo_XMM0_Da_01);
}
