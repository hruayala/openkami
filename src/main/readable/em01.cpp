#include "auto/d2auto.h"
#include "game/layout/em01.h"
// Readable source of em01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_18067ecf0[]; extern u8 DAT_180799b50[]; void FUN_180199eb0(); void FUN_1801be100(); void FUN_18023f270(); }
// FUNCTION: MAIN 0x18024aa00
extern "C" u64 * FUN_18024aa00(u64 *param_1, u32 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_18067ecf0);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x59, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(u64))ext::FUN_18023f270)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x14d0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180671370[]; void FUN_18013f2e0(); void FUN_18020cfd0(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x18024aab0
extern "C" void FUN_18024aab0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar1;
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_28_b.w);
  d2cVec &local_18 = *(d2cVec *)((u8 *)d2fr_28_b.w + 16);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(xo_RAX + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_28), (u64)((d2cVec *)(param_1 + 0xb0)));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 5));
  local_28.x = ((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(xo_RAX_00 + 0xe0) + 0.17453292f));
  lVar1 = (s64)(((s64 *(*)(u32, u64, s64, u32, u32, u32, u32, u8, u8, u8, u8, u8, u16, u32, s64))ext::FUN_1802da050)(0x655, (u64)(&local_18), (s64)(&local_28), 0, 0x3f800000, 0x3f800000, 0x3f800000, 0, 0, 0, 0, 0, 1000, 0, 0));
  if (lVar1 != 0) {
    *(s64 *)(lVar1 + 0x1070) = param_1;
  }
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801989f0(); void FUN_1801bd480(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802415d0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024b120
extern "C" void FUN_18024b120(layout::em01 *self)
{
  u32 uVar1;
  u32 *puVar2;
  u8 xo_AL;
  u32 xo_EAX;
  int iVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)((s64 *)self) + 0xe36) == '\0') {
    puVar2 = (u32 *)((u32 *)(*(s64 *)&self->m_e80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)(*(s64 *)((u64)uVar1 + 0x328 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x3d0 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)((float)(xo_AL & 7)), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(((s64 *)self)), 0, 0);
    self->m_e58 = self->m_e58 & 0xfffffffe;
    self->m_e30 = self->m_e30 & 0xfffffffd;
    self->m_e3c = 0x14;
    self->m_e72 = self->m_e72 & 0xfff7;
    self->m_c4 = 0x3f800000;
    self->m_e54 = 0x40000000;
    (*(u32 *)&self->m_e48) = 0xc0c00000;
    fVar4 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(((s64 *)self))));
    *(u8 *)((s64)((s64 *)self) + 0xe36) = 1;
    self->m_e10 = fVar4 * 15.0f + 30.0f;
  }
  else if (*(char *)((s64)((s64 *)self) + 0xe36) != '\x01') goto LAB_18024b377;
  (*(float *)&self->m_e54) =
       self->m_1080 * 0.45000002f + (*(float *)&self->m_e54);
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)((s64 *)self)), (float)(self->m_1080 * self->m_e48));
  fVar4 = (float)(self->m_1080 * 0.19999999f + self->m_e48);
  self->m_e48 = fVar4;
  if (-0.5f <= fVar4) {
    (*(u32 *)&self->m_e48) = 0xbf000000;
    self->m_12ac = 0x43160000;
    if ((*(char *)&self->m_14b5) == '\x01') {
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x59, 4, (s64)(((s64 *)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    }
    self->m_14b5 = 0;
    ((u64(*)(s64, int))ext::FUN_1802415d0)((s64)((s64)((s64 *)self)), 0);
    puVar2 = (u32 *)((u32 *)(*(s64 *)&self->m_e80));
    uVar1 = (u32)(puVar2[*puVar2]);
    xo_EAX = (u32)(((u64(*)())ext::FUN_1801bd480)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)((s64 *)self)), (s64)(*(s64 *)((u64)uVar1 + 0x248 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x2b8 + (s64)puVar2) + (s64)puVar2), 2, (float)(2.0f), (float)((float)((xo_EAX & 7) + 6)), 0);
    self->m_e3c = 0;
    self->m_e34 = 0x20302;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)((s64 *)self)));
  iVar3 = (int)(((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0));
  if ((float)iVar3 < self->m_e10) {
    self->m_e34 = 0x1701;
  }
LAB_18024b377:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)((s64 *)self)));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180166f40(); void FUN_1801989f0(); void FUN_180239420(); void FUN_1802415d0(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024b3a0
extern "C" void FUN_18024b3a0(layout::em01 *self)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  s64 lVar3;
  float fVar4;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  cVar1 = (char)(*(char *)(((s64)self) + 0xe36));
  if (cVar1 == '\0') {
    self->m_14b5 = 1;
    ((u64(*)(s64, int))ext::FUN_1802415d0)((s64)(((s64)self)), 0);
    fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(self->m_a8), (float)(self->m_b4), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(self->m_1080 * 3.1415927f)));
    fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + self->m_b4)));
    self->m_b4 = fVar4;
    self->m_c4 = 0;
    *(u8 *)(((s64)self) + 0xe36) = 1;
  }
  else {
    if (cVar1 == '\x01') {
      puVar2 = (u32 *)(self->m_e80);
      self->m_d40 = self->m_d40 & 0xfffffffd;
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x340 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 1000 + (s64)puVar2) + (s64)puVar2), 0, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 7, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffffcc,0xffffffff)), 0xffffffffffffffff);
      *(u8 *)(((s64)self) + 0xe36) = 2;
    }
    else if (cVar1 != '\x02') goto LAB_18024b563;
    fVar4 = (float)((*(float *)&self->m_c4) + 0.02f);
    (*(float *)&self->m_c4) = fVar4;
    if (1.0f < fVar4) {
      self->m_c4 = 0x3f800000;
    }
    self->m_e54 = 0;
    fVar4 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(self->m_a8), (float)(self->m_b4), (float *)(*(u64 *)(lVar3 + 0xa8)), (float)(self->m_1080 * 0.13962634f)));
    fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar4 + self->m_b4)));
    self->m_b4 = fVar4;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
    if (xo_AL != '\0') {
      self->m_e34 = 0x1601;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x11c8), 1);
      self->m_e76 = 0;
      self->m_e72 = self->m_e72 & 0xfffd;
    }
  }
LAB_18024b563:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024c7d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024b830
extern "C" void FUN_18024b830(layout::em01 *self)
{
  u32 *puVar1;
  u8 xo_AL;
  ((u64(*)(s64))ext::FUN_18024c7d0)((s64)(((s64)self)));
  self->m_e54 = 0;
  switch (*(u8 *)(((s64)self) + 0xe36)) {
  case '\0':
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x308 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3b0 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0), (float)(0.0), 0);
    self->m_12a8 = 0x42b40000;
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    self->m_14c4 = 0;
    *(u8 *)(((s64)self) + 0xe36) = 1;
    self->m_e3c = (xo_AL & 0x1f) + 0x1e;
    break;
  case '\x01':
    break;
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
    break;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(0.034906585));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self)));
  if ((*(short *)&self->m_e3c) != 0) {
    (*(short *)&self->m_e3c) = (*(short *)&self->m_e3c) + -1;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024c7d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024bab0
extern "C" void FUN_18024bab0(layout::em01 *self)
{
  u32 *puVar1;
  char xo_AL;
  ((u64(*)(s64))ext::FUN_18024c7d0)((s64)(((s64)self)));
  self->m_e54 = 0;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x348 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f0 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    self->m_12a8 = 0x42b40000;
    self->m_14c4 = 0;
    *(u8 *)(((s64)self) + 0xe36) = 1;
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(0.034906585f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    if (self->m_10a4 <= 50.0f && self->m_10a4 != 50.0f) {
      self->m_e34 = 0x1601;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
      return;
    }
    *(u8 *)(((s64)self) + 0xe36) = 0;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { extern u8 DAT_180670668[]; extern u8 DAT_1809c2180[]; void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024aa60(); void FUN_18024c7d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024bc50
extern "C" void FUN_18024bc50(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u8 xo_AL_00;
  u8 bVar3;
  char xo_AL_01;
  u8 xo_AL_02;
  ((u64(*)(s64))ext::FUN_18024c7d0)((s64)(param_1));
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  *(u32 *)(param_1 + 0xe54) = 0;
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x358 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x400 + (s64)puVar2) + (s64)puVar2), 0x10, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x12a8) = 0x42b40000;
    *(u8 *)(param_1 + 0x14c4) = 0;
LAB_18024bdc1:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 == '\0') goto LAB_18024be3a;
    if ((((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)(param_1 + 0x10a3) < 2)) && (*(short *)(param_1 + 0xe3c) < 1)) {
LAB_18024bdf9:
      ((u64(*)(s64))ext::FUN_18024aa60)((s64)(param_1));
      goto LAB_18024be3a;
    }
    xo_AL_02 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    bVar3 = (u8)(xo_AL_02 & 3);
    if (bVar3 == 0) {
LAB_18024be30:
      *(u32 *)(param_1 + 0xe34) = 0x1601;
      goto LAB_18024be3a;
    }
    if (bVar3 != 1) {
      if ((u8)(bVar3 - 2) < 2) {
        *(u8 *)(param_1 + 0xe36) = 0;
      }
      goto LAB_18024be3a;
    }
  }
  else {
    if (cVar1 == '\x01') goto LAB_18024bdc1;
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x360 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x408 + (s64)puVar2) + (s64)puVar2), 0x10, (float)(1.0f), (float)(0.0f), 0);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u32 *)(param_1 + 0x12a8) = 0x42b40000;
      *(u8 *)(param_1 + 0x14c4) = 0;
    }
    else if (cVar1 != '\x03') goto LAB_18024be3a;
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.10471976f));
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL == '\0') goto LAB_18024be3a;
    if ((((*(u8*)ext::DAT_1809c2180) == '\0') && (*(u8 *)(param_1 + 0x10a3) < 2)) && (*(short *)(param_1 + 0xe3c) < 1)) goto LAB_18024bdf9;
    xo_AL_00 = (u8)(((u64(*)(u64))ext::FUN_1801bd480)(0));
    bVar3 = (u8)(xo_AL_00 & 3);
    if (bVar3 == 0) goto LAB_18024be30;
    if (bVar3 != 1) {
      if ((u8)(bVar3 - 2) < 2) {
        *(u8 *)(param_1 + 0xe36) = 2;
      }
      goto LAB_18024be3a;
    }
  }
  *(u32 *)(param_1 + 0xe34) = 0x1701;
LAB_18024be3a:
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(param_1 + 0xec0)), (float)(2.5f));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180670668[]; void FUN_1801bd480(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18024c7d0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18024bf90
extern "C" void FUN_18024bf90(layout::em01 *self)
{
  u32 *puVar1;
  char xo_AL;
  u8 xo_AL_00;
  u64 xo_RAX;
  ((u64(*)(s64))ext::FUN_18024c7d0)((s64)(((s64)self)));
  self->m_e54 = 0;
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x350 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f8 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    self->m_12a8 = 0x42b40000;
    self->m_14c4 = 0;
    *(u8 *)(((s64)self) + 0xe36) = 1;
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') goto LAB_18024c076;
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(0.10471976f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL != '\0') {
    xo_AL_00 = (u8)(((u64(*)())ext::FUN_1801bd480)());
    (*(u16 *)&self->m_e34) = 0x1801;
    *(u8 *)(((s64)self) + 0xe37) = 0;
    *(u8 *)(((s64)self) + 0xe36) = (xo_AL_00 & 1) * '\x02';
    if ((self->m_10a3 < 2) || (xo_RAX = ((u64(*)())ext::FUN_1801bd480)(), (xo_RAX & 1) != 0)) {
      self->m_e34 = 0x1601;
    }
  }
LAB_18024c076:
  ((u64(*)(u64, float))(*(void **)ext::DAT_180670668))((u64)((u8 *)(((s64)self) + 0xec0)), (float)(3.0f));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}
