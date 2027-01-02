#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/em57.h"
// Readable source of em57: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180682040[]; void FUN_180166eb0(); void FUN_1801ba330(); void FUN_18020e2f0(); void FUN_180238600(); }
namespace d2eh { struct B_18029d610 { B_18029d610() { ((void (*)(void *))ext::FUN_180238600)(this); } ~B_18029d610(); }; struct D_18029d610 : B_18029d610 { D_18029d610(); }; }
// FUNCTION: MAIN 0x18029d610
d2eh::D_18029d610::D_18029d610()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180682040);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x234)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x23a));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x248));
  ((u64(*)(u64))ext::FUN_1801ba330)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x274)));
}

namespace ext { extern u8 DAT_180682040[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801ba340(); void FUN_18020e310(); void FUN_180238680(); }
// FUNCTION: MAIN 0x18029d690
extern "C" void FUN_18029d690(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_180682040);
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0xaf, (u64)(param_3), (u64)(param_4), 0xfffffffffffffffe);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x23a));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x25c));
  ((u64(*)(u64))ext::FUN_1801ba340)((u64)(param_1 + 0x248));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x23a));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x234)));
  ((u64(*)(u64 *))ext::FUN_180238680)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_180238990(); void FUN_18023a660(); void FUN_1803fc240(); }
// FUNCTION: MAIN 0x18029d790
extern "C" u64 FUN_18029d790(layout::em57 *self, u32 param_2, u32 param_3)
{
  char cVar1;
  u64 uVar2;
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(((s64 *)self)), '\0');
  if (((((int)((s64 *)self)[0x1d1] != 600) || (self->m_e34 != '\x02')) ||
      (self->m_e35 != '\x0f')) &&
     (((int)((s64 *)self)[0x1d1] != 0x256 && (1 <= self->m_13ce)))) {
    cVar1 = (char)(((bool(*)(s64))ext::FUN_18023a660)((s64)(((s64 *)self))));
    if (cVar1 == '\0') {
      return (u64)(1);
    }
  }
  uVar2 = (u64)(((u64(*)(s64 *, int, int))ext::FUN_180238990)((s64 *)(((s64 *)self)), (int)(param_2), (int)(param_3)));
  return (u64)(uVar2);
}

namespace ext { void FUN_180238c40(); }
// FUNCTION: MAIN 0x18029e9f0
extern "C" void FUN_18029e9f0(layout::em57 *self)
{
  u64 uVar1;
  self->m_1380 = 0;
  self->m_1130 = 0;
  uVar1 = (u64)(((u64(*)(s64, s64))ext::FUN_180238c40)((s64)(((s64)self)), (s64)(((s64)self) + 0x11d0)));
  self->m_1380 = self->m_1380 | uVar1;
  if ((self->m_1220 >> 0x16 & 1) != 0) {
    self->m_1380 = self->m_1380 | 0x400000;
  }
  if ((self->m_e34 == '\x02') &&
     ((self->m_e35 == '\f' || (self->m_e35 == '\x0e')))) {
    self->m_1380 = 0;
  }
  if ((self->m_10c0 != '\0') && ((*(s64 *)&self->m_1380) != 0)) {
    (*(u8 *)&self->m_10c0) = 0;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18029ea90
extern "C" void FUN_18029ea90(layout::em57 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xaf, 0x2a, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x18029eac0
extern "C" void FUN_18029eac0(layout::em57 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xaf, 0x29, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

// FUNCTION: MAIN 0x18029eb00
extern "C" float FUN_18029eb00(layout::em57 *self)
{
  float fVar1;
  char cVar2;
  float xin_XMM0_Da;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  cVar2 = (char)((*(char *)&self->m_13cc));
  if (cVar2 == '\0') {
    if (*(float *)(self->m_a8 + 4) <= (self->m_e50 + 70.0f) - 20.0f
       ) {
      self->m_13cc = 1;
    }
    fVar1 = (float)(*(float *)(self->m_a8 + 4));
    if (self->m_e50 + 90.0f <= fVar1) {
      self->m_13cc = 2;
    }
    return (float)(fVar1);
  }
  if (cVar2 == '\x01') {
    fVar3 = (float)(self->m_e50 + 70.0f + 10.0f);
    fVar1 = (float)(*(float *)(self->m_a8 + 4));
    if (fVar1 < fVar3) {
      *(float *)(self->m_a8 + 4) = fVar1 + F6RK(self->m_1080);
      return (float)(fVar3);
    }
  }
  else {
    if (cVar2 != '\x02') {
      return (float)(xin_XMM0_Da);
    }
    fVar3 = (float)((self->m_e50 + 70.0f) - 10.0f);
    fVar1 = (float)(*(float *)(self->m_a8 + 4));
    if (fVar3 < fVar1) {
      *(float *)(self->m_a8 + 4) = fVar1 - F6RK(self->m_1080);
      return (float)(fVar3);
    }
  }
  self->m_13cc = 0;
  return (float)(fVar3);
}

namespace ext { void FUN_180238990(); }
// FUNCTION: MAIN 0x18029ec30
extern "C" void FUN_18029ec30(s64 *param_1, u32 param_2)
{
  *(u32 *)((s64)param_1 + 0xe34) = 0x102;
  param_1[0x1ed] = 0;
  ((u64(*)(s64 *, int, int))ext::FUN_180238990)((s64 *)(param_1), (int)(param_2), 0);
  (**(code **)(*param_1 + 0xf8))(param_1);
  return;
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x18029ec70
extern "C" void FUN_18029ec70(s64 param_1)
{
  D2Buf<56> d2fr_38_b;
  u32 uVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  u8 auStackY_78 [32];
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_38_b.w + 16);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  local_38.x = 0.0f;
  local_38.y = 0.0f;
  local_38.z = 25.0f;
  local_38.w = 0.0f;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_38));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  local_28.x = *(float *)(xo_RAX_00 + 0x80);
  local_28.y = *(float *)(xo_RAX_00 + 0x84);
  local_28.z = *(float *)(xo_RAX_00 + 0x88);
  local_28.w = *(float *)(xo_RAX_00 + 0x8c);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(9.0f), 2, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  local_38.x = 0.0f;
  local_38.y = 0.0f;
  local_38.z = 12.0f;
  local_38.w = 0.0f;
  xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_01 + 0x50)), (u64)(&local_38));
  xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  local_28.x = *(float *)(xo_RAX_02 + 0x80);
  local_28.y = *(float *)(xo_RAX_02 + 0x84);
  local_28.z = *(float *)(xo_RAX_02 + 0x88);
  local_28.w = *(float *)(xo_RAX_02 + 0x8c);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(9.0f), 2, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  local_38.x = 0.0f;
  local_38.y = 0.0f;
  local_38.z = 0.0f;
  local_38.w = 0.0f;
  xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_03 + 0x50)), (u64)(&local_38));
  xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x1e));
  local_28.x = *(float *)(xo_RAX_04 + 0x80);
  local_28.y = *(float *)(xo_RAX_04 + 0x84);
  local_28.z = *(float *)(xo_RAX_04 + 0x88);
  local_28.w = *(float *)(xo_RAX_04 + 0x8c);
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
  uVar1 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(9.0f), 2, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar1;
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd590(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a0400
extern "C" void FUN_1802a0400(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  float fVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1390) = 0x44e10000;
  case 1:
    *(u32 *)(param_1 + 0xe54) = 0;
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xd8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3c8 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(param_1 + 0xe54) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4) <=
        *(float *)(param_1 + 0xe50)) {
      *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
      *(u8 *)(param_1 + 0xe36) = 4;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto switchD_1802a0431_default;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xe0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3d0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1390) = 0x44e10000;
  case 5:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u8 *)(param_1 + 0xe36) = 8;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto switchD_1802a0431_default;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x118 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x408 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    break;
  case 7:
    break;
  case 8:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    if (*(char *)(param_1 + 0x13c7) < '\x01') {
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x3f8 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x108 + (s64)puVar1));
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 0;
      lVar2 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x418 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x128 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar3), (u64)(lVar2 + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 9:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      *(float *)(param_1 + 5000) = fVar4 * 30.0f + 30.0f;
      if (*(int *)(param_1 + 0xe88) == 0x259) {
        *(u32 *)(param_1 + 0x13d4) = 0;
      }
      else if (*(int *)(param_1 + 0x13d4) != 0) {
        *(u32 *)(param_1 + 0xe34) = 0x401;
        goto switchD_1802a0431_default;
      }
      *(u32 *)(param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
  default:
    goto switchD_1802a0431_default;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
switchD_1802a0431_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168f50(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239e70(); void FUN_1802a6ba0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a0a70
extern "C" void FUN_1802a0a70(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  int iVar2;
  float fVar3;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2c8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x5b8 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    if ((int)param_1[0x1d1] == 0x259) {
      *(u32 *)((s64)param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)((s64)param_1 + 0x13d4) = (u32)(*(char *)((s64)param_1 + 0x13c7) < '\x01')
      ;
    }
    ((u64(*)(s64))ext::FUN_1802a6ba0)((s64)((s64)param_1));
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, (char)('\0' < *(char *)((s64)param_1 + 0x13c7)));
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x271) = 0x41f00000;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2d0 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x5c0 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u32 *)((s64)param_1 + 0xe54) = 0;
  case 3:
    if (*(float *)((s64)param_1 + 0xe54) <= -2.0f && *(float *)((s64)param_1 + 0xe54) != -2.0f) {
      *(u32 *)((s64)param_1 + 0xe54) = 0xc0000000;
    }
    *(short *)((s64)param_1 + 0xe3c) = *(short *)((s64)param_1 + 0xe3c) - F6RN30();
    if ((*(short *)((s64)param_1 + 0xe3c) < 1 && F6RTick30()) && (iVar2 = ((u32(*)(s64, int, s64))ext::FUN_180168f50)((s64)(((u8 *)ext::DAT_1808909c0)), 6, 0), (float)iVar2 <= 60.0f)) {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x2d8 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x5c8 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      fVar3 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      *(float *)(param_1 + 0x271) = fVar3 * 30.0f + 30.0f;
    }
  default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a0d00
extern "C" void FUN_1802a0d00(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 3, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1802a0dfa;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
    *(float *)(param_1 + 0x271) = fVar2 * 30.0f + 30.0f;
    if (*(int *)((s64)param_1 + 0x13d4) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
  }
LAB_1802a0dfa:
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a0e20
extern "C" void FUN_1802a0e20(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 2, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1802a0f1a;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
    *(float *)(param_1 + 0x271) = fVar2 * 30.0f + 30.0f;
    if (*(int *)((s64)param_1 + 0x13d4) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
  }
LAB_1802a0f1a:
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a0f40
extern "C" void FUN_1802a0f40(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  float fVar3;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x2f8 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x5e8 + (s64)puVar2) + (s64)puVar2), 6, (float)(1.0f), (float)(0.0f), 0);
    if ((int)param_1[0x1d1] == 0x259) {
      *(u32 *)((s64)param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)((s64)param_1 + 0x13d4) = 1;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u16 *)((s64)param_1 + 0x13ba) = 0x96;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x300 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x5f0 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
    if (*(short *)((s64)param_1 + 0x13ba) < 1 && F6RTick30()) {
      fVar3 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
      *(float *)(param_1 + 0x271) = fVar3 * 30.0f + 30.0f;
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      if (*(int *)((s64)param_1 + 0x13d4) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x101;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(short *)((s64)param_1 + 0x13ba) = *(short *)((s64)param_1 + 0x13ba) - F6RN30();
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a1130
extern "C" void FUN_1802a1130(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 1, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  }
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
    *(float *)(param_1 + 0x271) = fVar2 * 30.0f + 30.0f;
    if (*(int *)((s64)param_1 + 0x13d4) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 0x401;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b66394[]; void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239ea0(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a1260
extern "C" void FUN_1802a1260(s64 *param_1)
{
  char *pcVar1;
  char cVar2;
  u32 *puVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  float fVar4;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 8;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
  case 1:
  case 2:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x278 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x568 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
    if (cVar2 == '\0') {
      ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(3.1415927f));
      ((u64(*)(s64 *, s32))ext::FUN_180239ea0)((s64 *)(param_1), 0);
    }
    else {
      if (cVar2 == '\x01') {
        ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
        ((u64(*)(s64 *, s32))ext::FUN_180239ea0)((s64 *)(param_1), 0);
      }
      else if (cVar2 != '\x02') goto LAB_1802a1343;
      *(u32 *)((s64)param_1 + 0xb4) = d2_fbits((*(float*)ext::DAT_180b66394));
    }
LAB_1802a1343:
    if ((int)param_1[0x1d1] == 0x259) {
      *(u32 *)((s64)param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)((s64)param_1 + 0x13d4) = 1;
    }
    *(u32 *)((s64)param_1 + 0xe54) = 0;
    *(u32 *)(param_1 + 0x1c9) = 0xc0c00000;
    *(u8 *)((s64)param_1 + 0xe36) = 3;
switchD_1802a12a1_caseD_3:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x1e);
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL == '\0') {
      fVar4 = (float)(F6RK(*(float *)(param_1 + 0x210) * *(float *)(param_1 + 0x1c9)));
LAB_1802a143c:
      ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(fVar4));
      fVar4 = (float)(F6RPerFrame(*(float *)(param_1 + 0x210) * 1.5f) + *(float *)(param_1 + 0x1c9));
      *(float *)(param_1 + 0x1c9) = fVar4;
      if (0.0f <= fVar4) {
        *(u32 *)(param_1 + 0x1c9) = 0;
      }
    }
    else {
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
switchD_1802a12a1_default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 3:
    goto switchD_1802a12a1_caseD_3;
  case 4:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x280 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x570 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0xe37) = 10;
  case 5:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x1e);
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 != '\0') {
      pcVar1 = (char *)((char *)((s64)param_1 + 0xe37));
      *pcVar1 = *pcVar1 - F6RAnimEnded((u64)param_1);
      if (*pcVar1 == '\0') {
        *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      }
    }
    fVar4 = (float)(F6RK(*(float *)(param_1 + 0x1c9)));
    goto LAB_1802a143c;
  case 6:
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x288 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x578 + (s64)puVar3) + (s64)puVar3), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 7:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x1e);
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
      fVar4 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
      *(float *)(param_1 + 0x271) = fVar4 * 30.0f + 30.0f;
      if (*(int *)((s64)param_1 + 0x13d4) == 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      }
      else {
        *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
        *(u32 *)((s64)param_1 + 0xe34) = 0x401;
      }
    }
  default:
    goto switchD_1802a12a1_default;
  }
}

namespace ext { extern u8 DAT_180b66394[]; void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_180239ea0(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a1570
extern "C" void FUN_1802a1570(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  float fVar3;
  *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 8;
  if (*(u8 *)((s64)param_1 + 0xe36) < 3) {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x628 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x638 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
    if (cVar1 == '\0') {
      ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(3.1415927f));
      ((u64(*)(s64 *, u8))ext::FUN_180239ea0)((s64 *)(param_1), 0);
    }
    else {
      if (cVar1 == '\x01') {
        ((u64(*)(s64 *, u8))ext::FUN_180239ea0)((s64 *)(param_1), 0);
      }
      else if (cVar1 != '\x02') goto LAB_1802a1647;
      *(u32 *)((s64)param_1 + 0xb4) = d2_fbits((*(float*)ext::DAT_180b66394));
    }
LAB_1802a1647:
    *(u32 *)(param_1 + 0x1c9) = 0xc0c00000;
    *(u8 *)((s64)param_1 + 0xe36) = 3;
  }
  else if (*(u8 *)((s64)param_1 + 0xe36) != 3) goto LAB_1802a16ea;
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)((s64)param_1), (float)(F6RK(*(float *)(param_1 + 0x1c9))));
  fVar3 = (float)(F6RPerFrame(*(float *)(param_1 + 0x210) * 0.5f) + *(float *)(param_1 + 0x1c9));
  *(float *)(param_1 + 0x1c9) = fVar3;
  if (0.0f <= fVar3) {
    *(u32 *)(param_1 + 0x1c9) = 0;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    fVar3 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(float *)(param_1 + 0x271) = fVar3 * 30.0f + 30.0f;
    if (*(int *)((s64)param_1 + 0x13d4) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
    else {
      *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
  }
LAB_1802a16ea:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b6ac38[]; void FUN_18013f2e0(); void FUN_180166f40(); void FUN_180239420(); void FUN_1802da410(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802df030(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a1710
extern "C" float FUN_1802a1710(s64 param_1)
{
  d2cVec *pcVar1;
  short sVar2;
  u32 *puVar3;
  char xo_AL;
  s64 lVar4;
  u64 uVar5;
  d2cVec *pcVar6;
  float xin_XO_XMM0_Da;
  float fVar7;
  d2cVec local_28 [2];
  xin_XO_XMM0_Da = (float)(0);
  lVar4 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  *(u8 *)(param_1 + 0xe76) = 6;
  fVar7 = (float)(xin_XO_XMM0_Da);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x290 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x580 + (s64)puVar3) + (s64)puVar3), 0x10, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0xe30) = *(u32 *)(param_1 + 0xe30) & 0xfffffffd;
    *(u8 *)(param_1 + 0xe36) = 1;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 0);
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
  case 1:
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 3.1415927f + *(float *)(lVar4 + 0xb4))));
    fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(fVar7), (float)(*(float *)(param_1 + 0xb4)), (float)(F6RAppr(0.4f))));
    *(float *)(param_1 + 0xb4) = fVar7;
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u8 *)(param_1 + 0xe36) = 2;
    }
    pcVar1 = (d2cVec *)((d2cVec *)(param_1 + 0xe20));
    ((u64(*)(u64, s64, u32 *))ext::FUN_1802df030)((u64)(pcVar1), (s64)(param_1), (u32 *)((u32 *)(param_1 + 0xe10)));
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(pcVar1), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(pcVar1), (u64)(pcVar6));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(pcVar1), (u64)(pcVar1));
    **(float **)(param_1 + 0xa8) = pcVar1->x * F6RK(2.5f) + **(float **)(param_1 + 0xa8);
    fVar7 = (float)(*(float *)(param_1 + 0xe28) * F6RK(2.5f) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar7;
    return (float)(fVar7);
  case 2:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x298 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x588 + (s64)puVar3) + (s64)puVar3), 1, (float)(1.0f), (float)(0.0f), 0);
    *(u16 *)(param_1 + 0xe3c) = 0x78;
    *(u8 *)(param_1 + 0xe36) = 3;
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 3.1415927f + *(float *)(lVar4 + 0xb4))));
    fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(fVar7), (float)(*(float *)(param_1 + 0xb4)), (float)(1.0f)));
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    *(float *)(param_1 + 0xb4) = fVar7;
  case 3:
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    pcVar1 = (d2cVec *)((d2cVec *)(param_1 + 0xe20));
    ((u64(*)(u64, s64, u32 *))ext::FUN_1802df030)((u64)(pcVar1), (s64)(param_1), (u32 *)((u32 *)(param_1 + 0xe10)));
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(pcVar1), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(pcVar1), (u64)(pcVar6));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(pcVar1), (u64)(pcVar1));
    **(float **)(param_1 + 0xa8) = pcVar1->x * F6RK(2.5f) + **(float **)(param_1 + 0xa8);
    fVar7 = (float)(*(float *)(param_1 + 0xe28) * F6RK(2.5f) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar7;
    sVar2 = (short)(*(short *)(param_1 + 0xe3c));
    *(short *)(param_1 + 0xe3c) = sVar2 - F6RN30();
    if (sVar2 == 0 && F6RTick30()) {
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfffffffe;
      *(u32 *)(param_1 + 0xe34) = 0x601;
      return (float)(fVar7);
    }
    break;
  case 4:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x2a0 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x590 + (s64)puVar3) + (s64)puVar3), 1, (float)(1.0f), (float)(0.0f), 0);
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 0);
    *(u8 *)(param_1 + 0xe36) = 5;
  case 5:
    fVar7 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1080) * 3.1415927f + *(float *)(lVar4 + 0xb4))));
    fVar7 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(fVar7), (float)(*(float *)(param_1 + 0xb4)), (float)(F6RAppr(0.3f))));
    *(float *)(param_1 + 0xb4) = fVar7;
    uVar5 = (u64)(((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1)));
    if ((char)uVar5 != '\0') {
      *(u8 *)(param_1 + 0xe36) = 6;
    }
    pcVar1 = (d2cVec *)((d2cVec *)(param_1 + 0xe20));
    ((u64(*)(u64, s64, u32 *))ext::FUN_1802df030)((u64)(pcVar1), (s64)(param_1), (u32 *)((u32 *)(param_1 + 0xe10)));
    pcVar6 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(pcVar1), (u64)(local_28), (u64)(*(d2cVec **)(param_1 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(pcVar1), (u64)(pcVar6));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(pcVar1), (u64)(pcVar1));
    **(float **)(param_1 + 0xa8) = pcVar1->x * F6RK(2.5f) + **(float **)(param_1 + 0xa8);
    fVar7 = (float)(*(float *)(param_1 + 0xe28) * F6RK(2.5f) + *(float *)(*(s64 *)(param_1 + 0xa8) + 8));
    *(float *)(*(s64 *)(param_1 + 0xa8) + 8) = fVar7;
    return (float)(fVar7);
  case 6:
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x2a8 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x598 + (s64)puVar3) + (s64)puVar3), 1, (float)(1.0f), (float)(0.0f), 0);
    *(u8 *)(param_1 + 0xe36) = 7;
    *(u32 *)(param_1 + 0xe54) = 0x40000000;
    *(u32 *)(param_1 + 0xe48) = 0x40400000;
  case 7:
    *(float *)(param_1 + 0xe54) =
         (*(float*)ext::DAT_180b6ac38) * 0.6f * 0.5f * *(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0xe54);
    ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
    if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) + *(float *)(param_1 + 0xe54) <=
        *(float *)(param_1 + 0xe50)) {
      *(u32 *)(param_1 + 0xe34) = 0xd02;
    }
    ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0xe48))));
    fVar7 = (float)(*(float *)(param_1 + 0xe48) * F6RPow(0.97f));
    *(float *)(param_1 + 0xe48) = fVar7;
  }
  return (float)(fVar7);
}

namespace ext { void FUN_180166f40(); void FUN_180238990(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_18043a5d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a1c70
extern "C" void FUN_1802a1c70(s64 *param_1)
{
  char cVar1;
  u32 *puVar2;
  s64 lVar3;
  s64 lVar4;
  char xo_AL;
  char xo_AL_00;
  u32 xo_EAX;
  int iVar5;
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x118 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x408 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    *(u32 *)(param_1 + 0x1cb) = *(u32 *)(param_1 + 0x1cb) & 0xfffffffe;
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u8 *)((s64)param_1 + 0xe36) = 1;
    *(float *)(param_1[0x15] + 4) = *(float *)(param_1 + 0x1ca) + 0.1f;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23a), 1);
    xo_EAX = (u32)(((u64(*)(u64))ext::FUN_18043a5d0)(0));
    ((u64(*)(s64 *, int, int))ext::FUN_180238990)((s64 *)(param_1), (int)(xo_EAX), 0);
    iVar5 = (int)((**(code **)(*param_1 + 0xf8))(param_1));
    if (iVar5 == 0) {
      *(u32 *)((s64)param_1 + 0xe54) = 0x3f800000;
    }
    else {
      *(u8 *)(param_1 + 0x218) = 0xe;
    }
    *(u8 *)(param_1 + 0x218) = 0xf;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)((u32 *)param_1[0x1d0]);
      if (*(char *)((s64)param_1 + 0x13c7) < '\x01') {
        lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x3f8 + (s64)puVar2));
        lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x108 + (s64)puVar2));
      }
      else {
        *(u32 *)((s64)param_1 + 0x13d4) = 0;
        lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x418 + (s64)puVar2));
        lVar4 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x128 + (s64)puVar2));
      }
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar2 + lVar4), (u64)(lVar3 + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0)
      ;
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
      if ((int)param_1[0x1d1] == 0x259) {
        *(u32 *)((s64)param_1 + 0x13d4) = 0;
      }
      else if (*(int *)((s64)param_1 + 0x13d4) != 0) {
        *(u32 *)((s64)param_1 + 0xe34) = 0x401;
        ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
        return;
      }
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
      return;
    }
    goto LAB_1802a1e7a;
  }
  ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL_00 != '\0') {
    *(u8 *)((s64)param_1 + 0xe36) = 2;
  }
LAB_1802a1e7a:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180199500(); void FUN_1801bd590(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2090
extern "C" void FUN_1802a2090(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  float fVar2;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x148 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x438 + (s64)puVar1) + (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)((s64)param_1), 0x40, 2, 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1f, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0x40)), 0xffffffffffffffff);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') goto LAB_1802a219d;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    fVar2 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)((s64)param_1 + 0x138c) = 0x41700000;
    *(float *)(param_1 + 0x271) = fVar2 * 30.0f + 30.0f;
    if (*(int *)((s64)param_1 + 0x13d4) == 0) {
      *(u32 *)((s64)param_1 + 0xe34) = 0x101;
    }
    else {
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
  }
LAB_1802a219d:
  *(u32 *)((s64)param_1 + 0xe54) = 0;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_180239930(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a21c0
extern "C" void FUN_1802a21c0(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 0);
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u32))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 +
                  *(s64 *)((u64)puVar1[*puVar1] + 0x120 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x410 + (s64)puVar1) +
                  (s64)puVar1), 6, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    *(u32 *)((s64)param_1 + 0xe34) = 0x20103;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c620(); void FUN_180239420(); void FUN_180239810(); void FUN_180239930(); void FUN_180239aa0(); void FUN_180239b40(); void FUN_180239e70(); void FUN_1802da3d0(); void FUN_18044e3c0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2270
extern "C" void FUN_1802a2270(s64 *param_1)
{
  char cVar1;
  int iVar2;
  u32 *puVar3;
  char xo_AL;
  u64 uVar4;
  u32 uVar5;
  float fVar6;
  u32 in_stack_ffffffffffffffac;
  in_stack_ffffffffffffffac = (u32)(0);
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') goto LAB_1802a25de;
    if (cVar1 != '\x02') {
      if (cVar1 != '\x03') {
        return;
      }
      goto LAB_1802a2564;
    }
LAB_1802a24f3:
    ((u64(*)(s64 *))ext::FUN_180239810)((s64 *)(param_1));
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23a), 0);
    iVar2 = (int)((int)param_1[0x1d1]);
    if (iVar2 == 599) {
      uVar5 = (u32)(0x16);
    }
    else if (iVar2 == 600) {
      uVar5 = (u32)(0x17);
    }
    else {
      uVar5 = (u32)(0x18);
      if (iVar2 != 0x259) {
        uVar5 = (u32)(0x15);
      }
    }
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, (int)(uVar5), (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffac,0xffffffff)), 0xffffffffffffffff);
    *(u8 *)((s64)param_1 + 0xe36) = 3;
LAB_1802a2564:
    uVar4 = (u64)(((u64(*)(s64, float, char))ext::FUN_180239aa0)((s64)(param_1), 1.0f, 0));
    if ((int)uVar4 == 0) {
      return;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
  if (*(char *)((s64)param_1 + 0x13bc) == '\x01') {
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x2e8 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x5d8 + (s64)puVar3) + (s64)puVar3), 6, (float)(1.0f), (float)(0.0f), 0);
    if (*(char *)((s64)param_1 + 0x13c1) == '\0') {
      ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 0, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, '\0');
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 2, '\x01');
    if ((int)param_1[0x1d1] != 0x259) {
      ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 3, (char)('\0' < *(char *)((s64)param_1 + 0x13c7)));
    }
    if ((int)param_1[0x1d1] != 600) goto LAB_1802a2457;
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 4, '\0');
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
  }
  else {
    if (*(char *)((s64)param_1 + 0x13bd) == '\x01') {
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x158 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x448 + (s64)puVar3) + (s64)puVar3), 6, (float)(1.0f), (float)(0.0f), 0);
      cVar1 = (char)(*(char *)((s64)param_1 + 0x13c2));
    }
    else {
      if (*(char *)((s64)param_1 + 0x13be) != '\x01') {
        if ((char)param_1[0x278] != '\x01') {
          puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
          ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x150 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x440 + (s64)puVar3) + (s64)puVar3), 6, (float)(1.0f), (float)(0.0f), 0);
          *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
          goto LAB_1802a25ca;
        }
        ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
        if (*(char *)((s64)param_1 + 0x13c5) == '\0') {
          ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
          uVar5 = (u32)(0x2a);
        }
        else {
          uVar5 = (u32)(0x2b);
        }
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 0xc, 0, 0, 0, 0x3f800000, 0xffffffff);
        *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
        *(u8 *)(param_1 + 0x225) = 1;
        goto LAB_1802a24f3;
      }
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x160 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x450 + (s64)puVar3) + (s64)puVar3), 6, (float)(1.0f), (float)(0.0f), 0);
      cVar1 = (char)(*(char *)((s64)param_1 + 0x13c3));
    }
    if (cVar1 == '\0') {
      ((u64(*)(s64, int))ext::FUN_180239b40)((s64)((s64)param_1), 0);
    }
LAB_1802a2457:
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) | 2;
  }
LAB_1802a25ca:
  ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23a), 0);
  *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
LAB_1802a25de:
#if defined(OPENKAMI_F6) || defined(__clang__)
  if ((*(char *)((s64)param_1 + 0x13be) == '\x01') && (fVar6 = *(float *)((s64)param_1 + 0x115c) - *(float *)(param_1 + 0x210) * 0.03f * F6RStep(),*(float *)((s64)param_1 + 0x115c) = fVar6, fVar6 <= 0.01f)) {
#else
  if ((*(char *)((s64)param_1 + 0x13be) == '\x01') && (fVar6 = *(float *)((s64)param_1 + 0x115c) - *(float *)(param_1 + 0x210) * 0.03f,*(float *)((s64)param_1 + 0x115c) = fVar6, fVar6 <= 0.01f)) {
#endif
    *(u32 *)((s64)param_1 + 0x115c) = 0x3c23d70a;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0x1c6) = *(u32 *)(param_1 + 0x1c6) & 0xfffffffd;
    if (*(char *)((s64)param_1 + 0x13bc) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      if (*(char *)((s64)param_1 + 0x13c1) == '\0') {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2a, (u64)(param_1), 1, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar5 = (u32)(0x2a);
      }
      else {
        ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, 0x2b, (u64)(param_1), 1, 0, 0, 0, 0x3f800000, 0xffffffff);
        uVar5 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 0x14, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    if (*(char *)((s64)param_1 + 0x13bd) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      uVar5 = (u32)(0x2a);
      if (*(char *)((s64)param_1 + 0x13c2) != '\0') {
        uVar5 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    if (*(char *)((s64)param_1 + 0x13be) == '\x01') {
      ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xfc, (u64)(param_1), 0, 0, 0);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      uVar5 = (u32)(0x2a);
      if (*(char *)((s64)param_1 + 0x13c3) != '\0') {
        uVar5 = (u32)(0x2b);
      }
      ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(0, (u32)(uVar5), (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  return;
}

namespace ext { void FUN_180166f40(); void FUN_1801989f0(); void FUN_1801bd590(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2800
extern "C" void FUN_1802a2800(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  float fVar3;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  uVar2 = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x618 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x620 + (s64)puVar1) + (s64)puVar1), 0, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1d, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    fVar3 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 5000) = fVar3 * 30.0f + 45.0f;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  *(u32 *)(param_1 + 0xe54) = 0;
  *(u8 *)(param_1 + 0xe76) = 10;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 1);
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfffd;
    if (*(int *)(param_1 + 0xe88) != 0x259) {
      uVar2 = (u32)((u32)(*(char *)(param_1 + 0x13c7) < '\x01'));
    }
    *(u32 *)(param_1 + 0x13d4) = uVar2;
    *(u32 *)(param_1 + 0xe34) = 0x101;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2940
extern "C" void FUN_1802a2940(layout::em57 *self)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  u64 uVar4;
  float fVar5;
  if (self->m_e36 == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if (self->m_e88 == 0x256) {
      lVar3 = (s64)(*(s64 *)(uVar4 + 800 + (s64)puVar1));
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x30 + (s64)puVar1));
    }
    else {
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x310 + (s64)puVar1));
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x20 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + lVar2), (u64)(lVar3 + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (self->m_e88 == 0x259) {
      self->m_13d4 = 0;
    }
    else {
      self->m_13d4 = (u32)(self->m_13c7 < '\x01');
    }
    self->m_e36 = self->m_e36 + '\x01';
    (*(u32 *)&self->m_139c) = 0;
  }
  else if (self->m_e36 != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  if (self->m_e88 - 0x256U < 2) {
    fVar5 = (float)(0.05235988f);
  }
  else {
    fVar5 = (float)(0.08726646f);
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(fVar5));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self)));
  lVar3 = (s64)(self->m_a8);
  fVar5 = (float)(sinf(F6RBobPhase(self->m_139c, self->m_1080 * 0.4f)));
  *(float *)(lVar3 + 4) = fVar5 * 1.5f * F6RK(self->m_1080) + *(float *)(lVar3 + 4);
  fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(F6RK(self->m_1080) * 0.4f + self->m_139c)));
  self->m_139c = fVar5;
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_18013f2e0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802dbac0(); void FUN_1802ddf90(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2b40
extern "C" void FUN_1802a2b40(layout::em57 *self)
{
  u32 *puVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (self->m_e36 == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 +
                          *(s64 *)((u64)puVar1[*puVar1] + 0x38 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x328 + (s64)puVar1) +
                  (s64)puVar1), 10, (float)(1.0f), (float)(0.0f), 0);
    if (self->m_e88 == 0x259) {
      self->m_13d4 = 0;
    }
    else {
      self->m_13d4 = (u32)(self->m_13c7 < '\x01');
    }
    self->m_e36 = self->m_e36 + '\x01';
    (*(u32 *)&self->m_139c) = 0;
    self->m_13b4 = 0x41a00000;
  }
  else if (self->m_e36 != '\x01') goto LAB_1802a2d98;
  fVar3 = (float)((*(float *)&self->m_13b4));
  if (self->m_10a4 < 200.0f) {
    if (self->m_13c9 != '\0') {
      fVar3 = (float)(fVar3 - F6RK(6.0f));
      goto LAB_1802a2c2e;
    }
    (*(float *)&self->m_13b4) = fVar3 + F6RK(2.0f);
    fVar4 = (float)((float)self->m_1146 * 22.0f + 110.0f);
    if (fVar4 < fVar3 + F6RK(2.0f)) {
      (*(float *)&self->m_13b4) = fVar4;
    }
  }
  else {
    fVar3 = (float)(fVar3 - F6RK(4.0f));
LAB_1802a2c2e:
    (*(float *)&self->m_13b4) = fVar3;
    if (fVar3 < 0.0f) {
      self->m_13b4 = 0;
    }
  }
  if ((self->m_1146 & 1) == 0) {
    fVar3 = (float)(self->m_13b0 + F6RK(0.04363323f));
  }
  else {
    fVar3 = (float)(self->m_13b0 - F6RK(0.04363323f));
  }
  self->m_13b0 = fVar3;
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3)));
  self->m_13b0 = fVar3;
  fVar4 = (float)(sinf(fVar3));
  self->m_13a0 = fVar4 * (*(float *)&self->m_13b4) + **(float **)(lVar2 + 0xa8);
  fVar3 = (float)(cosf(fVar3));
  self->m_13a8 =
       fVar3 * (*(float *)&self->m_13b4) + *(float *)(*(s64 *)(lVar2 + 0xa8) + 8);
  fVar3 = (float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)((*(u64 *)&self->m_a8)), (float)(self->m_b4), (float *)(((s64)self) + 0x13a0), (float)(F6RK(self->m_1080) * 0.10471976f)));
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar3 + self->m_b4)));
  self->m_b4 = fVar3;
  ((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self)));
  lVar2 = (s64)(self->m_a8);
  fVar3 = (float)(sinf(F6RBobPhase(self->m_139c, self->m_1080 * 0.2f)));
  *(float *)(lVar2 + 4) = fVar3 * 1.2f * F6RK(self->m_1080) + *(float *)(lVar2 + 4);
  fVar3 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(F6RK(self->m_1080) * 0.2f + self->m_139c)));
  self->m_139c = fVar3;
LAB_1802a2d98:
  if (self->m_10a8 == '\0') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a2f40
extern "C" void FUN_1802a2f40(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar2 = (u32)(0);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x40 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x330 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) != 0x259) {
      uVar2 = (u32)((u32)(*(char *)(param_1 + 0x13c7) < '\x01'));
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x13d4) = uVar2;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    fVar3 = (float)((float)((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u32 *)(param_1 + 0xe34) = 0x101;
    *(float *)(param_1 + 5000) = fVar3 * 30.0f + 90.0f;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a3040
extern "C" void FUN_1802a3040(layout::em57 *self)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  u64 uVar4;
  int iVar5;
  float fVar6;
  if (self->m_e36 == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if (self->m_e88 == 0x256) {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x318 + (s64)puVar1));
      iVar5 = (int)(10);
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x28 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x610 + (s64)puVar1));
      iVar5 = (int)(6);
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x608 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + lVar3), (u64)(lVar2 + (s64)puVar1), (int)(iVar5), (float)(1.0f), (float)(0.0f), 0);
    if (self->m_e88 == 0x259) {
      self->m_13d4 = 0;
    }
    else {
      self->m_13d4 = 1;
    }
    self->m_e36 = self->m_e36 + '\x01';
  }
  else if (self->m_e36 != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
    return;
  }
  if (self->m_e88 == 0x256) {
    fVar6 = (float)(0.2443461f);
  }
  else if (self->m_e88 == 600) {
    fVar6 = (float)(0.31415927f);
  }
  else {
    fVar6 = (float)(0.13962634f);
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(fVar6));
  ((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self)));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a33f0
extern "C" void FUN_1802a33f0(s64 param_1)
{
  u32 *puVar1;
  char xo_AL;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x48 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x338 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a34d0
extern "C" float FUN_1802a34d0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  char xo_AL;
  u64 uVar4;
  float xo_XMM0_Da;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0xe37) & 1) == 0) {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x348 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x58 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x340 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x50 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar3), (u64)(lVar2 + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') goto LAB_1802a35ce;
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL == '\0') {
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1c, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  }
  else {
    *(u32 *)(param_1 + 0xe34) = 0x401;
  }
LAB_1802a35ce:
  if (((*(u8 *)(param_1 + 0xe37) & 1) != 0) && (*(float *)(param_1 + 0x10a4) < 40.0f)) {
    return (float)(*(float *)(param_1 + 0x10a4));
  }
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)(param_1)));
  return (float)(xo_XMM0_Da);
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a3600
extern "C" void FUN_1802a3600(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 lVar3;
  char xo_AL;
  u64 uVar4;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar4 = (u64)((u64)puVar1[*puVar1]);
    if ((*(u8 *)(param_1 + 0xe37) & 1) == 0) {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x358 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x68 + (s64)puVar1));
    }
    else {
      lVar2 = (s64)(*(s64 *)(uVar4 + 0x350 + (s64)puVar1));
      lVar3 = (s64)(*(s64 *)(uVar4 + 0x60 + (s64)puVar1));
    }
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + lVar3), (u64)(lVar2 + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.05235988f));
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x401;
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  if (F6RTick30() || F6EstHasOneFrame(0xaf, 0x1c)) ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1c, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_180239420(); void FUN_180239e70(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a3720
extern "C" void FUN_1802a3720(s64 param_1)
{
  char cVar1;
  int iVar2;
  u32 *puVar3;
  char xo_AL;
  u8 uVar4;
  char xo_AL_00;
  u32 uVar5;
  uVar5 = (u32)(0);
  *(u32 *)(param_1 + 0xe54) = 0;
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x70 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x360 + (s64)puVar3) + (s64)puVar3), 4, (float)(1.0f), (float)(0.0f), 0);
    iVar2 = (int)(*(int *)(param_1 + 0xe88));
    if (iVar2 == 600) {
      *(u32 *)(param_1 + 0x1394) = 0x44610000;
    }
    else {
      *(u32 *)(param_1 + 0x1394) = 0x44e10000;
    }
    *(u8 *)(param_1 + 0x13c7) = 100;
    if (iVar2 == 0x256) {
      *(u8 *)(param_1 + 0x13c7) = 1;
    }
    else if (iVar2 == 599) {
      *(u8 *)(param_1 + 0x13c7) = 1;
    }
    else {
      uVar4 = (u8)(*(u8 *)(param_1 + 0x13c7));
      if (iVar2 == 600) {
        uVar4 = (u8)(4);
      }
      *(u8 *)(param_1 + 0x13c7) = uVar4;
    }
    ((u64(*)(u64, int, char))ext::FUN_180239e70)((u64)(param_1), 1, (char)('\0' < *(char *)(param_1 + 0x13c7)));
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x78 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x368 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
      if (*(int *)(param_1 + 0xe88) != 0x259) {
        uVar5 = (u32)((u32)(*(char *)(param_1 + 0x13c7) < '\x01'));
      }
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
      *(u32 *)(param_1 + 0x13d4) = uVar5;
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 5000) = 0x41f00000;
      *(u32 *)(param_1 + 0xe34) = 0x101;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_1802a3933;
  }
  xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL_00 != '\0') {
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  if (*(float *)(param_1 + 0xe50) + 15.0f <= *(float *)(*(s64 *)(param_1 + 0xa8) + 4)) {
    if (*(int *)(param_1 + 0xe88) != 0x259) {
      uVar5 = (u32)((u32)(*(char *)(param_1 + 0x13c7) < '\x01'));
    }
    *(u32 *)(param_1 + 0x13d4) = uVar5;
  }
LAB_1802a3933:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a3950
extern "C" void FUN_1802a3950(s64 param_1)
{
  char cVar1;
  u32 *puVar2;
  char xo_AL;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  cVar1 = (char)(*(char *)(param_1 + 0xe36));
  if (cVar1 == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x80 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x370 + (s64)puVar2) + (s64)puVar2), 0x10, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0x1390) = 0x44e10000;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x88 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x378 + (s64)puVar2) + (s64)puVar2), 8, (float)(1.0f), (float)(0.0f), 0);
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x10, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    else if (cVar1 != '\x03') {
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL != '\0') {
      *(u32 *)(param_1 + 5000) = 0x41f00000;
      *(u32 *)(param_1 + 0xe34) = 0x401;
      ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
      return;
    }
    goto LAB_1802a3ade;
  }
  ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) <= *(float *)(param_1 + 0xe50)) {
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    *(u8 *)(param_1 + 0xe36) = 2;
  }
LAB_1802a3ade:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18029ec70(); void FUN_1802a6310(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a4ba0
extern "C" void FUN_1802a4ba0(s64 param_1)
{
  u32 *puVar1;
  bool bVar2;
  bool bVar3;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  float fVar4;
  float fVar5;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  bVar2 = (bool)(false);
  bVar3 = (bool)(false);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x218 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x508 + (s64)puVar1) + (s64)puVar1), 0x10, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x1b, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
    *(float *)(param_1 + 0x1390) = *(float *)(param_1 + 0x1390) - 600.0f;
  case 1:
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    bVar2 = (bool)(bVar3);
    if (xo_AL != '\0') {
      *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    }
    break;
  case 2:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x510 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0xc, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 3:
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xf48));
    if ((12.0f <= fVar5) && (bVar2 = false, fVar5 <= 18.0f)) {
      bVar2 = (bool)(true);
    }
    if (15.0f <= fVar5) {
      fVar4 = (float)(16.0f);
LAB_1802a4f17:
      if (fVar5 <= fVar4) {
        ((u64(*)(s64, int))ext::FUN_1802a6310)((s64)(param_1), 0);
      }
    }
    break;
  case 4:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x90 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x380 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    *(u32 *)(param_1 + 0xe54) = 0;
    *(u16 *)(param_1 + 0xe3c) = 0x78;
    *(float *)(param_1 + 0x1390) = *(float *)(param_1 + 0x1390) - 600.0f;
  case 5:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.08726646f));
    ((u64(*)(s64))ext::FUN_180239420)((s64)(param_1));
    if (*(float *)(param_1 + 0x10a4) <= 40.0f) {
      *(u8 *)(param_1 + 0xe36) = 6;
    }
    if (*(short *)(param_1 + 0xe3c) == 0 && F6RTick30()) {
      *(u32 *)(param_1 + 0xe34) = 0x401;
      bVar2 = (bool)(bVar3);
    }
    else {
      *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) - F6RN30();
      bVar2 = (bool)(bVar3);
    }
    break;
  case 6:
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x220 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x510 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0xc, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,0xffffffff)), 0xffffffffffffffff);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 7:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x401;
    }
    fVar5 = (float)(*(float *)(param_1 + 0xf48));
    if ((4.0f <= fVar5) && (bVar2 = false, fVar5 <= 10.0f)) {
      bVar2 = (bool)(true);
    }
    if (fVar5 < 7.0f) break;
    fVar4 = (float)(8.0f);
    goto LAB_1802a4f17;
  default:
    break;
  }
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  if (bVar2) {
    ((u64(*)(s64))ext::FUN_18029ec70)((s64)(param_1));
  }
  return;
}

namespace ext { void FUN_180239420(); void FUN_18023a2e0(); void FUN_18029ec70(); void FUN_1802a6310(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a4f70
extern "C" void FUN_1802a4f70(s64 param_1)
{
  float fVar1;
  u32 *puVar2;
  bool bVar3;
  char xo_AL;
  char xo_AL_00;
  bVar3 = (bool)(false);
  switch(*(u8 *)(param_1 + 0xe36)) {
  case 0:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 600 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x548 + (s64)puVar2) + (s64)puVar2), 4, (float)(1.0f), (float)(0.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 8;
    *(u16 *)(param_1 + 0x13ce) = *(u16 *)(param_1 + 0x13d0);
    break;
  case 1:
  case 3:
    goto switchD_1802a4fa0_caseD_1;
  case 2:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x260 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x550 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    break;
  case 4:
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((s64)puVar2 + *(s64 *)((u64)puVar2[*puVar2] + 0x270 + (s64)puVar2)), (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x560 + (s64)puVar2) + (s64)puVar2), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  case 5:
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(param_1), (float)(0.17453292f));
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
    if (xo_AL_00 != '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x401;
      *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xfff7;
    }
    fVar1 = (float)(*(float *)(param_1 + 0xf48));
    if ((12.0f <= fVar1) && (bVar3 = false, fVar1 <= 18.0f)) {
      bVar3 = (bool)(true);
    }
    if ((15.0f <= fVar1) && (fVar1 <= 18.0f)) {
      ((u64(*)(s64, int))ext::FUN_1802a6310)((s64)(param_1), 0);
    }
    if (bVar3) {
      ((u64(*)(s64))ext::FUN_18029ec70)((s64)(param_1));
    }
  default:
    goto switchD_1802a4fa0_default;
  }
  *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
switchD_1802a4fa0_caseD_1:
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
switchD_1802a4fa0_default:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { void FUN_18019c620(); void FUN_180238df0(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a5190
extern "C" void FUN_1802a5190(s64 *param_1)
{
  u32 *puVar1;
  char xo_AL;
  char xo_AL_00;
  char xo_AL_01;
  switch(*(u8 *)((s64)param_1 + 0xe36)) {
  case 0:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 600 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x548 + (s64)puVar1) + (s64)puVar1), 4, (float)(1.0f), (float)(0.0f), 0);
    *(short *)((s64)param_1 + 0x13ce) = (short)param_1[0x27a];
    if ((int)param_1[0x1d1] == 0x259) {
      *(u32 *)((s64)param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)((s64)param_1 + 0x13d4) = 1;
    }
    ((u64(*)(u32, u32, u64, u8, u32, u32, u32, u32, u32))ext::FUN_18019c620)(7, 0x88, (u64)(param_1), 0, 0, 0, 0, 0x3f800000, 0xffffffff);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
switchD_1802a51c2_caseD_1:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x1e);
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL != '\0') {
LAB_1802a52a8:
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    }
switchD_1802a51c2_default:
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
    return;
  case 1:
    goto switchD_1802a51c2_caseD_1;
  case 2:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x260 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x550 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(u8 *)((s64)param_1 + 0xe37) = 6;
  case 3:
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 0x3c);
    xo_AL_00 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_00 == '\0') goto switchD_1802a51c2_default;
    if (*(char *)((s64)param_1 + 0xe37) != '\0') {
      *(char *)((s64)param_1 + 0xe37) = *(char *)((s64)param_1 + 0xe37) - F6RAnimEnded((u64)param_1);
      goto switchD_1802a51c2_default;
    }
    goto LAB_1802a52a8;
  case 4:
    puVar1 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x268 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x558 + (s64)puVar1) + (s64)puVar1), 2, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 0, 0);
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  case 5:
    xo_AL_01 = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL_01 != '\0') {
      *(u32 *)((s64)param_1 + 0xe34) = 0x401;
    }
  default:
    goto switchD_1802a51c2_default;
  }
}

namespace ext { void FUN_180166f40(); void FUN_1801bd580(); void FUN_180239420(); void FUN_1802da3d0(); void FUN_1802da410(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a5730
extern "C" void FUN_1802a5730(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  char xo_AL;
  float fVar3;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    uVar1 = (u32)(puVar2[*puVar2]);
    fVar3 = (float)((float)((float(*)())ext::FUN_1801bd580)());
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)uVar1 + 0xa8 + (s64)puVar2) + (s64)puVar2), (u64)(*(s64 *)((u64)uVar1 + 0x398 + (s64)puVar2) + (s64)puVar2), 6, (float)(fVar3 * 0.3f + 1.0f), (float)(10.0f), 0);
    if (*(int *)(param_1 + 0xe88) == 0x259) {
      *(u32 *)(param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)(param_1 + 0x13d4) = 1;
    }
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) | 0x40;
    *(u32 *)(param_1 + 0xe48) = 0xc0a00000;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 0);
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(param_1)));
  if (xo_AL != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x401;
    *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xffbf;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x11d0), 1);
    ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
    return;
  }
  ((u64(*)(s64, float))ext::FUN_1802da410)((s64)(param_1), (float)(F6RK(*(float *)(param_1 + 0x1080) * *(float *)(param_1 + 0xe48))));
  *(float *)(param_1 + 0xe48) =
       F6RPerFrame(*(float *)(param_1 + 0x1080) * 0.099999994f) + *(float *)(param_1 + 0xe48);
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180b4dff0[]; void FUN_180166f40(); void FUN_1801989f0(); void FUN_18019c730(); void FUN_1801bd590(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_180239930(); void FUN_18023a2e0(); void FUN_18023a6a0(); void FUN_1802da3d0(); void FUN_1802da510(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_18044ea00(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802a58a0
extern "C" void FUN_1802a58a0(s64 *param_1)
{
  char *pcVar1;
  char cVar2;
  u32 *puVar3;
  char xo_AL;
  u32 uVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 lVar5;
  s64 xo_RAX_01;
  float fVar6;
  u32 in_stack_ffffffffffffffbc;
  d2cVec local_28 [2];
  in_stack_ffffffffffffffbc = (u32)(0);
  cVar2 = (char)(*(char *)((s64)param_1 + 0xe36));
  if (cVar2 == '\0') {
    puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x98 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x388 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
    if ((int)param_1[0x1d1] == 0x259) {
      *(u32 *)((s64)param_1 + 0x13d4) = 0;
    }
    else {
      *(u32 *)((s64)param_1 + 0x13d4) = 1;
    }
    fVar6 = (float)(((float(*)(u64))ext::FUN_1801bd590)((u64)(param_1)));
    *(u16 *)((s64)param_1 + 0xe72) = *(u16 *)((s64)param_1 + 0xe72) | 4;
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    *(float *)(param_1 + 0x271) = fVar6 * 30.0f + 120.0f;
  }
  else if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      puVar3 = (u32 *)((u32 *)param_1[0x1d0]);
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)((s64)puVar3 + *(s64 *)((u64)puVar3[*puVar3] + 0x248 + (s64)puVar3)), (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x538 + (s64)puVar3) + (s64)puVar3), 8, (float)(1.0f), (float)(0.0f), 0);
      *(u8 *)(param_1 + 0x234) = 0;
      ((u64(*)(s64, u16, u16, u64, u32))ext::FUN_18023a6a0)((s64)((s64)param_1), 0x4b, 0xc, 0x80808080, 0x808080ff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x69, (s64)(param_1), 0, 0);
      *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
      *(u8 *)((s64)param_1 + 0xe37) = 3;
    }
    else if (cVar2 != '\x03') {
      if (cVar2 != '\x04') {
        return;
      }
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX + 0x80), (float)(50.0f), 2, 300, 0x80, 0x1e, 0));
      *(u8 *)((s64)param_1 + 0x10c1) = *(u8 *)((s64)param_1 + 0x10c1) | (u8)uVar4;
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      uVar4 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(xo_RAX_00 + 0x80), (float)(50.0f), 2, 300, 0x40, 0x1e, 0));
      *(u8 *)((s64)param_1 + 0x10c1) = *(u8 *)((s64)param_1 + 0x10c1) | (u8)uVar4;
      ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0xaf, 0x22, 0, (u64)((d2cVec *)param_1[0x15]), 1.0f, 0xffffffff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x6a, (s64)(param_1), 0, 0);
      ((u64(*)(s64 *, int))ext::FUN_180239930)((s64 *)(param_1), 1);
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x23a), 0);
      *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 2;
      *(u32 *)((s64)param_1 + 0xe44) = 0;
      *(u32 *)((s64)param_1 + 0xe34) = 0x10103;
      return;
    }
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    if (lVar5 != 0) {
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(lVar5), 1));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)param_1[0x15]), (u64)(*(d2cVec **)(xo_RAX_01 + 0xa8)));
      fVar6 = (float)(((float(*)(float, float, float))ext::FUN_1802da510)((float)(*(float *)(lVar5 + 0xb4)), (float)(*(float *)((s64)param_1 + 0xb4)), (float)(F6RAppr(0.1f))));
      *(float *)((s64)param_1 + 0xb4) = fVar6;
    }
    xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1)));
    if (xo_AL == '\0') {
      return;
    }
    pcVar1 = (char *)((char *)((s64)param_1 + 0xe37));
    *pcVar1 = *pcVar1 - F6RAnimEnded((u64)param_1);
    if (*pcVar1 != '\0') {
      return;
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
    return;
  }
  ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)((s64)param_1), (float)(0.27925268f));
  ((u64(*)(s64))ext::FUN_180239420)((s64)((s64)param_1));
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1));
  if (0.0f < *(float *)(param_1 + 0x271)) {
    *(float *)(param_1 + 0x271) = *(float *)(param_1 + 0x271) - F6RK(*(float *)(param_1 + 0x210));
  }
  if (0.0f < *(float *)(param_1 + 0x271)) {
    lVar5 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar5 + 0xa8)), (u64)(local_28), (u64)((d2cVec *)param_1[0x15]));
    fVar6 = (float)(sqrtf(local_28[0].y * local_28[0].y + local_28[0].x * local_28[0].x + local_28[0].z * local_28[0].z));
    if (fVar6 <= 19.0f) {
      *(u8 *)((s64)param_1 + 0xe36) = 2;
    }
  }
  else {
    *(u8 *)((s64)param_1 + 0xe36) = 4;
  }
  if (F6RTick30() || F6EstHasOneFrame(0xaf, 0x14)) ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xaf, 0x14, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffbc,0xffffffff)), 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180670d80[]; extern u8 DAT_180670df0[]; void FUN_18020cfd0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x1802a6310
extern "C" void FUN_1802a6310(s64 param_1, int param_2)
{
  D2Buf<56> d2fr_38_b;
  u8 bVar1;
  u32 uVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  s64 xo_RAX_07;
  s64 xo_RAX_08;
  s64 xo_RAX_09;
  s64 xo_RAX_10;
  s64 xo_RAX_11;
  s64 xo_RAX_12;
  s64 xo_RAX_13;
  s64 xo_RAX_14;
  float fVar3;
  u8 auStackY_78 [32];
  d2cVec &local_38 = *(d2cVec *)((u8 *)d2fr_38_b.w);
  d2cVec &local_28 = *(d2cVec *)((u8 *)d2fr_38_b.w + 16);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_38_b.w + 32);
  local_38.x = 0.0f;
  local_38.y = 0.0f;
  local_38.z = 36.0f;
  local_38.w = 0.0f;
  if (param_2 == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_38));
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_28.x = *(float *)(xo_RAX_00 + 0x80);
    local_28.y = *(float *)(xo_RAX_00 + 0x84);
    local_28.z = *(float *)(xo_RAX_00 + 0x88);
    local_28.w = *(float *)(xo_RAX_00 + 0x8c);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
    fVar3 = (float)(24.0f);
  }
  else {
    if (param_2 == 1) {
      local_38.x = 15.0f;
      local_38.y = 0.0f;
      local_38.z = 40.0f;
      local_38.w = 0.0f;
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_01 + 0x50)), (u64)(&local_38));
      xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      local_28.x = *(float *)(xo_RAX_02 + 0x80);
      local_28.y = *(float *)(xo_RAX_02 + 0x84);
      local_28.z = *(float *)(xo_RAX_02 + 0x88);
      local_28.w = *(float *)(xo_RAX_02 + 0x8c);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(26.0f), 2, 0x96, 0x80, 0x1e, 0));
      bVar1 = (u8)((u8)uVar2);
      local_38.x = -20.0f;
      local_38.z = 40.0f;
    }
    else {
      if (param_2 != 2) {
        if (param_2 != 3) {
          return;
        }
        local_38.x = 10.0f;
        local_38.y = 0.0f;
        local_38.z = 40.0f;
        local_38.w = 0.0f;
        xo_RAX_09 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_09 + 0x50)), (u64)(&local_38));
        xo_RAX_10 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        local_28.x = *(float *)(xo_RAX_10 + 0x80);
        local_28.y = *(float *)(xo_RAX_10 + 0x84);
        local_28.z = *(float *)(xo_RAX_10 + 0x88);
        local_28.w = *(float *)(xo_RAX_10 + 0x8c);
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
        uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(24.0f), 2, 0x96, 0x80, 0x1e, 0));
        *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
        local_38.x = 15.0f;
        local_38.y = 0.0f;
        local_38.z = 0.0f;
        local_38.w = 0.0f;
        xo_RAX_11 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_11 + 0x50)), (u64)(&local_38));
        xo_RAX_12 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        local_28.x = *(float *)(xo_RAX_12 + 0x80);
        local_28.y = *(float *)(xo_RAX_12 + 0x84);
        local_28.z = *(float *)(xo_RAX_12 + 0x88);
        local_28.w = *(float *)(xo_RAX_12 + 0x8c);
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
        uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(26.0f), 2, 0x96, 0x80, 0x1e, 0));
        *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
        local_38.x = -30.0f;
        local_38.y = -10.0f;
        local_38.z = 25.0f;
        local_38.w = 0.0f;
        xo_RAX_13 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_13 + 0x50)), (u64)(&local_38));
        xo_RAX_14 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
        local_28.x = *(float *)(xo_RAX_14 + 0x80);
        local_28.y = *(float *)(xo_RAX_14 + 0x84);
        local_28.z = *(float *)(xo_RAX_14 + 0x88);
        local_28.w = *(float *)(xo_RAX_14 + 0x8c);
        ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
        fVar3 = (float)(32.0f);
        goto LAB_1802a6742;
      }
      local_38.x = 15.0f;
      local_38.y = 0.0f;
      local_38.z = 47.0f;
      local_38.w = 0.0f;
      xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_05 + 0x50)), (u64)(&local_38));
      xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      local_28.x = *(float *)(xo_RAX_06 + 0x80);
      local_28.y = *(float *)(xo_RAX_06 + 0x84);
      local_28.z = *(float *)(xo_RAX_06 + 0x88);
      local_28.w = *(float *)(xo_RAX_06 + 0x8c);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(24.0f), 2, 0x96, 0x80, 0x1e, 0));
      *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
      local_38.x = 25.0f;
      local_38.y = 0.0f;
      local_38.z = 20.0f;
      local_38.w = 0.0f;
      xo_RAX_07 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_07 + 0x50)), (u64)(&local_38));
      xo_RAX_08 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
      local_28.x = *(float *)(xo_RAX_08 + 0x80);
      local_28.y = *(float *)(xo_RAX_08 + 0x84);
      local_28.z = *(float *)(xo_RAX_08 + 0x88);
      local_28.w = *(float *)(xo_RAX_08 + 0x8c);
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
      uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(30.0f), 2, 0x96, 0x80, 0x1e, 0));
      bVar1 = (u8)((u8)uVar2);
      local_38.x = -15.0f;
      local_38.z = 30.0f;
    }
    *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | bVar1;
    local_38.y = 0.0f;
    local_38.w = 0.0f;
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_38), (u64)((u8 *)(xo_RAX_03 + 0x50)), (u64)(&local_38));
    xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    local_28.x = *(float *)(xo_RAX_04 + 0x80);
    local_28.y = *(float *)(xo_RAX_04 + 0x84);
    local_28.z = *(float *)(xo_RAX_04 + 0x88);
    local_28.w = *(float *)(xo_RAX_04 + 0x8c);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670d80))((u64)(&local_28), (u64)(&local_28), (u64)(&local_38));
    fVar3 = (float)(30.0f);
  }
LAB_1802a6742:
  uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_28), (float)(fVar3), 2, 0x96, 0x80, 0x1e, 0));
  *(u8 *)(param_1 + 0x10c1) = *(u8 *)(param_1 + 0x10c1) | (u8)uVar2;
  return;
}

namespace ext { extern u8 DAT_180670808[]; extern u8 DAT_180670d90[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671378[]; void FUN_18045b640(); }
// FUNCTION: MAIN 0x1802a67a0
extern "C" void FUN_1802a67a0(layout::em57 *self)
{
  D2Buf<120> d2fr_78_b;
  u64 uVar1;
  s64 lVar2;
  u8 *this_;
  u8 *const local_78 = (u8 *)((u8 *)d2fr_78_b.w);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_78_b.w + 16);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_78_b.w + 32);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_78_b.w + 48);
  this_ = (u8 *)(local_68);
  lVar2 = (s64)(2);
  do {
    ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(this_));
    this_ = (u8 *)(this_ + 0x10);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_78));
  self->m_13cb = 0;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(local_68), (u64)((*(u8 * *)&self->m_a8)));
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(0.0f), (float)(0.0f), (float)(-70.0f));
  ((u64(*)(u64))(*(void **)ext::DAT_180670d90))((u64)(local_48));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670808))((u64)(local_48), (u64)(local_48), (float)(self->m_b4));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)((*(u8 * *)&self->m_a8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 != 0) {
    self->m_13cb = self->m_13cb | 2;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(0.0f), (float)(0.0f), (float)(70.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)((*(u8 * *)&self->m_a8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 != 0) {
    self->m_13cb = self->m_13cb | 1;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(70.0f), (float)(0.0f), (float)(0.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)((*(u8 * *)&self->m_a8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 != 0) {
    self->m_13cb = self->m_13cb | 4;
  }
  ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)(local_58), (float)(-70.0f), (float)(0.0f), (float)(0.0f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(local_58), (u64)(local_48), (u64)(local_58));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(local_58), (u64)((*(u8 * *)&self->m_a8)));
  uVar1 = (u64)(((u64(*)(u64, u64, u64, u32, u32 *, u32 *))ext::FUN_18045b640)((u64)(local_78), (u64)(local_68), (u64)(local_58), 0x40000, 0, 0));
  if ((int)uVar1 != 0) {
    self->m_13cb = self->m_13cb | 8;
  }
  return;
}
