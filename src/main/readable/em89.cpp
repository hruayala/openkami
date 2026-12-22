#include "auto/d2auto.h"
#include "game/layout/em89.h"
#include "game/F6Hand.h"
// Readable source of em89: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_1805eb300(); }
// FUNCTION: MAIN 0x1805eb400
extern "C" u64 FUN_1805eb400(layout::em89 *self, u64 param_2)
{
  ((u64(*)(layout::em89 *))ext::FUN_1805eb300)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x50d0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_1807cdbec[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6ac20[]; void FUN_180169ec0(); void FUN_180170830(); void FUN_1801989f0(); void FUN_180199500(); void FUN_1802dbac0(); void FUN_18044ea00(); void FUN_1804aec20(); }
// FUNCTION: MAIN 0x1805eb440
extern "C" void FUN_1805eb440(s64 param_1)
{
  u32 uVar1;
  int iVar2;
  s64 lVar3;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  if (iVar2 == 1) {
    *(int *)(param_1 + 0x50c0) = *(int *)(param_1 + 0x50c0) + 1;
  }
  else if (*(int *)(param_1 + 0x50c0) < 1) {
    *(u32 *)(param_1 + 0x50c0) = 0;
  }
  else {
    *(int *)(param_1 + 0x50c0) = *(int *)(param_1 + 0x50c0) + -1;
  }
  if (*(float *)(param_1 + 0x5070) <= 0.0f) {
    *(float *)(param_1 + 0x5070) = 0;
  }
  else {
    *(float *)(param_1 + 0x5070) = *(float *)(param_1 + 0x5070) - *(float *)(param_1 + 0x1080);
  }
  if (*(char *)(param_1 + 0x508c) == '\0') {
    *(u32 *)(param_1 + 0x507c) = 0x1e;
    iVar2 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
    if (iVar2 == 1) {
      *(u8 *)(param_1 + 0x508c) = 1;
      if (*(char *)(param_1 + 0x501c) == '\0') {
        ((u64(*)(s64, int, int, u8))ext::FUN_180199500)(0, 1, 2, 7);
      }
      *(u8 *)(param_1 + 0x501c) = 1;
    }
    else {
      *(u32 *)(param_1 + 0x5090) = 0x1e;
    }
  }
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if (*(int *)(param_1 + 0x5090) < 1) {
    if (*(char *)(param_1 + 0x5094) == '\x01') {
      *(u8 *)(param_1 + 0x5094) = 0;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 6, 2, 0x14);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 5, 2, 7);
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 10, 2, 0x14);
      *(u32 *)(param_1 + 0xe34) = 0x402;
      *(u16 *)(param_1 + 0x12fa) = *(u16 *)(param_1 + 0x12fa) & 0xfff7;
      *(u32 *)(param_1 + 0x5014) = 0x79e;
    }
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 4, 4, '\0');
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 0, '\0');
  }
  else {
    if (*(char *)(param_1 + 0x501c) == '\0') {
      *(int *)(param_1 + 0x50c4) = *(int *)(param_1 + 0x50c4) + 1;
      if (900 < *(int *)(param_1 + 0x50c4)) {
        *(u32 *)(param_1 + 0x50c4) = 0;
        ((u64(*)(u32))ext::FUN_180170830)(0x3e0050);
        *(int *)(param_1 + 0x5020) = *(int *)(param_1 + 0x5020) + 1;
      }
      if ((1 < *(int *)(param_1 + 0x5020)) && (*(int *)(param_1 + 0x50c4) == 300)) {
        ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe1, 0x2a, 0, 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,1)), 0xffffffffffffffff);
      }
    }
    uVar1 = (u32)((*(float*)ext::DAT_1807cdbec));
    *(float *)(lVar3 + 0xd28) = (*(float*)ext::DAT_1807cdbec);
    *(float *)(lVar3 + 0xd24) = uVar1;
    *(float *)(lVar3 + 0xd20) = uVar1;
    *(int *)(param_1 + 0x5090) = *(int *)(param_1 + 0x5090) + -1;
    if (*(char *)(param_1 + 0x5094) == '\0') {
      *(u8 *)(param_1 + 0x5094) = 1;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe1, 7, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,6)), 0xffffffffffffffff);
    }
    ((u64(*)(s64, u8, u8, char))ext::FUN_1804aec20)((s64)((u64)(((u8 *)ext::DAT_180b699b0))), 0, 4, '\0');
    if (F6H_EVERYMOD(0x3c, 0, (*(u32*)ext::DAT_180b6ac20) == ((*(u32*)ext::DAT_180b6ac20) / 0x3c) * 0x3c)) {   // F6: every 60 30 Hz frames
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x6e, (s64)(param_1), 0, 0);
    }
  }
  if (0 < *(int *)(param_1 + 0x5014)) {
    *(int *)(param_1 + 0x5014) = *(int *)(param_1 + 0x5014) + -1;
  }
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805ebf40
extern "C" void FUN_1805ebf40(layout::em89 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xe1, 0x22, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x1805ebf70
extern "C" void FUN_1805ebf70(layout::em89 *self)
{
  ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(0xe1, 0x21, (u64)(((u64)self)), 0, 0xffffffff, 0xffffffffffffffff);
  return;
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1802391d0(); void FUN_1805f80c0(); }
// FUNCTION: MAIN 0x1805ebfa0
extern "C" u64 FUN_1805ebfa0(layout::em89 *self)
{
  u32 *puVar1;
  char cVar2;
  puVar1 = (u32 *)(self->m_e80);
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0xe1, (u64)((s64)puVar1 +
                *(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1)));
  cVar2 = (char)(((u64(*)(s64))ext::FUN_1802391d0)((s64)(((s64)self))));
  if (cVar2 != '\0') {
    ((u64(*)())ext::FUN_1805f80c0)();
    return (u64)(1);
  }
  return (u64)(0);
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b6b2c0[]; void FUN_18019c730(); }
// FUNCTION: MAIN 0x1805ebff0
extern "C" void FUN_1805ebff0(layout::em89 *self, u64 param_2)
{
  float *pfVar1;
  D2Buf<32> local_28_b; u8 *const local_28 = (u8 *)local_28_b.w;
  D2_LOCKCAS2_OR(*(u32 *)&(*(u32*)ext::DAT_180b6b2c0), 0x200);
  if ((int)self->m_5090 != 0) {
    pfVar1 = (float *)((float *)self->m_a8);
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_28), (float)(*pfVar1), (float)(pfVar1[1] + 80.0f), (float)(pfVar1[2]), (float)(1.0f));
    ((u64(*)(u32, u32, u64, u64, float, u32))ext::FUN_18019c730)(0, 0x51, 0, (u64)(local_28), 1.0f, 0xffffffff);
    return;
  }
  if (self->m_5054 == '\0') {
    self->m_12fa = self->m_12fa & 0xfff7;
    if (self->m_4ffc == '\0') {
      self->m_e34 = 0x502;
      self->m_4fa0 = 0;
    }
    else {
      self->m_e34 = 2;
    }
  }
  (**(code **)(self->m_00 + 0xe8))(((s64 *)self),param_2,0);
  (**(code **)(self->m_00 + 0xf0))(((s64 *)self));
  return;
}

namespace ext { extern u8 DAT_1806707f8[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166ef0(); void FUN_180166f40(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1805ecc90
extern "C" float FUN_1805ecc90(s64 param_1)
{
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  s64 xo_RAX;
  d2cVec *pcVar4;
  u64 uVar5;
  char *pcVar6;
  u32 uVar7;
  u32 uVar8;
  float fVar9;
  float fVar10;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar11;
  float fVar12;
  float fVar13;
  d2cVec local_88;
  d2cVec local_78;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48;
  d2cVec local_38 [3];
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  uVar2 = (u32)(8);
  fVar13 = (float)(*(float *)(param_1 + 0x1080) + *(float *)(param_1 + 0x5004));
  fVar10 = (float)(1200.0f);
  fVar11 = (float)((float)*(int *)(param_1 + 0x1020));
  fVar12 = (float)((float)*(int *)(param_1 + 0xe44));
  *(float *)(param_1 + 0x5004) = fVar13;
  if (fVar12 < fVar11 * 0.9f) {
    fVar10 = (float)(1000.0f);
    uVar2 = (u32)(2);
  }
  if (fVar12 < fVar11 * 0.7f) {
    fVar10 = (float)(950.0f);
    uVar2 = (u32)(4);
  }
  if (fVar12 < fVar11 * 0.5f) {
    fVar10 = (float)(900.0f);
    uVar2 = (u32)(6);
  }
  fVar9 = (float)(fVar11 * 0.4f);
  if (fVar12 < fVar9) {
    fVar10 = (float)(800.0f);
    uVar2 = (u32)(8);
  }
  if (fVar12 < fVar11 * 0.2f) {
    fVar10 = (float)(750.0f);
    uVar2 = (u32)(10);
  }
  if (400 < *(int *)(param_1 + 0x5050)) {
    fVar10 = (float)(150.0f);
  }
  uVar8 = (u32)(10);
  if (*(int *)(param_1 + 0x5050) < 0x191) {
    uVar8 = (u32)(uVar2);
  }
  uVar5 = (u64)(0);
  if (fVar10 < fVar13) {
    *(u32 *)(param_1 + 0x5004) = 0;
  }
  iVar1 = (int)((int)*(float *)(param_1 + 0x5004));
  uVar7 = (u32)(iVar1 >> 0x1f & 3);
  uVar2 = (u32)(iVar1 + uVar7);
  if (((((u32)((int)uVar2 >> 2) < uVar8) && (fVar9 = 40.0f, *(float *)(param_1 + 0x5004) < 40.0f)) && ((int)*(float *)(param_1 + 0x4fa8) != (int)*(float *)(param_1 + 0x4fac))) && ((uVar2 & 3) == uVar7)) {
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
    fVar10 = (float)(((float(*)())ext::FUN_1801bd590)());
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(fVar10 * 340.0f), (float)(0.0f), (float)(-100.0f), (float)(1.0f));
    if (150.0f < ABS(local_88.x)) {
      local_88.y = local_88.y + 120.0f;
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806707f8))((u64)(&local_88), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(&local_88));
    local_88.x = local_88.x + **(float **)(param_1 + 0xa8);
    fVar10 = (float)(((float(*)())ext::FUN_1801bd580)());
    local_88.y = local_88.y + fVar10 * 250.0f + 150.0f;
    local_88.z = local_88.z + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_88), (u64)(&local_78), (u64)(*(d2cVec **)(lVar3 + 0xa8)));
    fVar10 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(&local_78)));
    if (fVar10 < 300.0f) {
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_78), (u64)(&local_48)));
      pcVar4 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(pcVar4), (u64)(local_38), (float)(300.0f)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_88), (u64)(pcVar4));
    }
    fVar9 = (float)((float)((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_58), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f)));
    pcVar6 = (char *)((char *)(param_1 + 0x13a0));
    do {
      if (*pcVar6 == '\0') {
        pcVar6 = (char *)((char *)(param_1 + 0x13a0) + uVar5 * 0xc0);
        pcVar6[0x50] = '\x0e';
        pcVar6[0x51] = '\0';
        pcVar6[0x52] = '\0';
        pcVar6[0x53] = '\0';
        pcVar6[0] = '\x01';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        pcVar6[8] = '\0';
        pcVar6[9] = '\0';
        pcVar6[10] = 'z';
        pcVar6[0xb] = 'C';
        pcVar6[0xc] = '\0';
        pcVar6[0xd] = '\0';
        pcVar6[0xe] = '\0';
        pcVar6[0xf] = '\0';
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x10)), (u64)(&local_88));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x20)), (u64)(&local_68));
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(pcVar6 + 0x30)), (u64)(&local_58));
        pcVar6[0x40] = -0x5c;
        pcVar6[0x41] = 'p';
        pcVar6[0x42] = '}';
        pcVar6[0x43] = '?';
        pcVar6[4] = '\0';
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(pcVar6 + 0x58), 0);
        ((float(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0x7fffffff);
        ((float(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffdffff);
        xo_XMM0_Da = (float)(((float(*)(s64, u32))ext::FUN_180166ef0)((s64)((s64)(pcVar6 + 0x58)), 0xfffeffff));
        *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb8) = 0;
        *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb4) = 0;
        *(u32 *)(*(s64 *)(pcVar6 + 0x48) + 0xb0) = 0;
        if (*(s64 *)(pcVar6 + 0x48) == 0) {
          return (float)(xo_XMM0_Da);
        }
        ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(*(s64 *)(pcVar6 + 0x48) + 0xa8)), (u64)((d2cVec *)(pcVar6 + 0x10)));
        xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_18020c9d0)((s64)(*(s64 *)(pcVar6 + 0x48))));
        return (float)(xo_XMM0_Da_00);
      }
      uVar2 = (u32)((int)uVar5 + 1);
      uVar5 = (u64)((u64)uVar2);
      pcVar6 = (char *)(pcVar6 + 0xc0);
    } while (uVar2 < 0x50);
  }
  return (float)(fVar9);
}

namespace ext { extern u8 DAT_1807a9040[]; void FUN_1801bd580(); void FUN_180238df0(); void FUN_1802da3d0(); void FUN_1803fc240(); void FUN_1805eda40(); void FUN_1805ede30(); void FUN_1805ee090(); void FUN_1805ee150(); void FUN_1805f4860(); void FUN_1805f50e0(); }
// FUNCTION: MAIN 0x1805ed710
extern "C" float FUN_1805ed710(s64 *param_1)
{
  char cVar1;
  float xin_XO_XMM0_Da;
  float fVar2;
  float xo_XMM0_Da_00;
  float xo_XMM0_Da_01;
  float xo_XMM0_Da_02;
  float xo_XMM0_Da_03;
  float xo_XMM0_Da_04;
  float xin_XMM1_Da;
  xin_XO_XMM0_Da = (float)(0);
  xin_XMM1_Da = (float)(0);
  ((u64(*)(s64, s64 *, char))ext::FUN_1803fc240)((s64)((s64)((*(u8 **)ext::DAT_1807a9040) + 0xd18)), (s64 *)(param_1), '\0');
  cVar1 = (char)(*(char *)((s64)param_1 + 0xe35));
  switch ((u8)cVar1) {
  case '\0':
    xo_XMM0_Da_03 = (float)(((float(*)(s64 *, float))ext::FUN_1805ee150)((s64 *)(param_1), (float)(xin_XMM1_Da)));
    fVar2 = (float)(xo_XMM0_Da_03);
    break;
  case '\x01':
    xo_XMM0_Da_02 = (float)(((float(*)(s64))ext::FUN_1805ee090)((s64)((s64)param_1)));
    fVar2 = (float)(xo_XMM0_Da_02);
    break;
  case '\x02':
    ((u64(*)(s64 *, int, int))ext::FUN_180238df0)((s64 *)(param_1), 1, 2);
    ((u64(*)(s64, int, float))ext::FUN_1805f4860)((s64)((s64)param_1), 0xf, (float)(0.04));
    *(u32 *)(param_1 + 0x9f4) = 0;
    xo_XMM0_Da_01 = (float)(((float(*)(s64))ext::FUN_1805f50e0)((s64)((s64)param_1)));
    fVar2 = (float)(xo_XMM0_Da_01);
    break;
  case '\x04':
    xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1805eda40)((s64)((s64)param_1)));
    fVar2 = (float)(xo_XMM0_Da_00);
    break;
  case '\x05':
    fVar2 = (float)(((float(*)(s64, float))ext::FUN_1805ede30)((s64)((s64)param_1), (float)(xin_XMM1_Da)));
    break;
  default:
    if ((*(char *)((s64)param_1 + 0xe34) != '\x01') || (fVar2 = xin_XO_XMM0_Da, cVar1 != '\0')) {
      fVar2 = (float)(((float(*)())ext::FUN_1801bd580)());
      fVar2 = (float)(fVar2 * 2.99);
      *(int *)(param_1 + 0x9ff) = (int)fVar2;
    }
    *(u32 *)((s64)param_1 + 0xe34) = 1;
    *(u16 *)((s64)param_1 + 0x12fa) = *(u16 *)((s64)param_1 + 0x12fa) & 0xfff7;
    break;
  }
  if (*(char *)((s64)param_1 + 0x5039) == '\x01') {
    xo_XMM0_Da_04 = (float)(((float(*)(s64))ext::FUN_1802da3d0)((s64)((s64)param_1)));
    return (float)(xo_XMM0_Da_04);
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180167030(); void FUN_180199eb0(); void FUN_180239770(); void FUN_18035a780(); void FUN_1805f8080(); }
// FUNCTION: MAIN 0x1805f2750
extern "C" void FUN_1805f2750(layout::em89 *self, u64 param_2, u64 param_3, u64 param_4)
{
  u64 *puVar1;
  s64 lVar2;
  ((u64(*)(s64, u32, u64, u64))ext::FUN_180199eb0)((s64)(((u8 *)ext::DAT_180799b50)), 0xe1, param_3, param_4);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x11a8));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1210));
  ((u64(*)(s64))ext::FUN_180167030)((s64)(((s64)self) + 0x1278));
  ((u64(*)())ext::FUN_1805f8080)();
  if (self->m_50b8 != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(self->m_50b8));
  }
  puVar1 = (u64 *)((u64 *)(((s64)self) + 0x13e8));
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

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805f2860
extern "C" void FUN_1805f2860(s64 param_1)
{
  u16 *puVar1;
  s64 xo_RAX;
  s64 xo_RAX_00;
  s64 xo_RAX_01;
  s64 xo_RAX_02;
  s64 xo_RAX_03;
  s64 xo_RAX_04;
  s64 xo_RAX_05;
  s64 xo_RAX_06;
  s64 xo_RAX_07;
  u32 in_stack_ffffffffffffffdc;
  in_stack_ffffffffffffffdc = (u32)(0);
  if (0 < *(int *)(param_1 + 0x507c)) {
    *(int *)(param_1 + 0x507c) = *(int *)(param_1 + 0x507c) + -1;
  }
  if ((0 < *(int *)(param_1 + 0x50ac)) && ((int)*(float *)(param_1 + 0x4fa8) != (int)*(float *)(param_1 + 0x4fac))) {
    *(int *)(param_1 + 0x50ac) = *(int *)(param_1 + 0x50ac) + -1;
  }
  if (*(int *)(param_1 + 0x50ac) == 0) {
    if (*(char *)(param_1 + 0x50b4) == '\0') {
      *(u8 *)(param_1 + 0x50b4) = 1;
      if (*(s64 *)(param_1 + 0x50b8) != 0) {
        puVar1 = (u16 *)((u16 *)(*(s64 *)(param_1 + 0x50b8) + 0xe72));
        *puVar1 = *puVar1 | 8;
      }
      *(u32 *)(param_1 + 0x50a0) = *(u32 *)(param_1 + 0x50b0);
      *(u32 *)(param_1 + 0x5098) = 0;
      *(u8 *)(param_1 + 0x50a8) = 2;
      *(u8 *)(param_1 + 0x50aa) = 1;
      ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0xe1, 8, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffdc,7)), 0xffffffffffffffff);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 0x69, (s64)(param_1), 0, 0);
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
    if (0.0f < *(float *)(xo_RAX + 0xb0)) {
      xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
      *(float *)(xo_RAX_00 + 0xb0) = *(float *)(xo_RAX_00 + 0xb0) - 0.20943952f;
      xo_RAX_01 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
      if (*(float *)(xo_RAX_01 + 0xb0) <= 0.0f && *(float *)(xo_RAX_01 + 0xb0) != 0.0f) {
        xo_RAX_02 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
        *(u32 *)(xo_RAX_02 + 0xb0) = 0;
      }
    }
  }
  else if (*(int *)(param_1 + 0x507c) == 0) {
    xo_RAX_03 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
    if (*(float *)(xo_RAX_03 + 0xb0) <= 3.1415927f && *(float *)(xo_RAX_03 + 0xb0) != 3.1415927f) {
      xo_RAX_04 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
      *(float *)(xo_RAX_04 + 0xb0) = *(float *)(xo_RAX_04 + 0xb0) + 0.15707964f;
      xo_RAX_05 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
      if (3.1415927f < *(float *)(xo_RAX_05 + 0xb0)) {
        xo_RAX_06 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
        *(u32 *)(xo_RAX_06 + 0xb0) = 0x40490fdb;
      }
    }
  }
  xo_RAX_07 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x17));
  *(u32 *)(xo_RAX_07 + 0x110) = *(u32 *)(xo_RAX_07 + 0x110) | 1;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805f2ec0
extern "C" void FUN_1805f2ec0(u8 *param_1)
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
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x58)), 0x23, 0x80100, 0, 0, 0, (u64)(*(s64 *)(param_1 + 0x48) + 0x50), (u64)(*(s64 *)(param_1 + 0x48)));
    *(u64 *)(param_1 + 0x98) = *(u64 *)(param_1 + 0x98) | 7;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x58), 0);
  }
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_180166f40(); void FUN_180167110(); void FUN_1802da050(); }
// FUNCTION: MAIN 0x1805f2ff0
extern "C" void FUN_1805f2ff0(s64 param_1)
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
      ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(puVar3 + -8)), 0x23, 0x80100, 0, 0, 0, (u64)(puVar3[-10] + 0x50), (u64)(puVar3[-10]));
      *puVar3 = *puVar3 | 7;
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(puVar3 + -8), 0);
    }
    puVar3 = (u64 *)(puVar3 + 0x18);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  return;
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180169ec0(); }
// FUNCTION: MAIN 0x1805f3170
extern "C" u8 FUN_1805f3170()
{
  int iVar1;
  iVar1 = (int)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
  return (u8)((iVar1 - 6U <= 1));
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1805f4730
extern "C" void FUN_1805f4730(s64 param_1, u8 *param_2, float param_3, float param_4)
{
  float fVar1;
  float fVar2;
  d2cVec local_38 [3];
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(param_2), (u64)(local_38), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(local_38), (u64)(local_38));
  fVar1 = (float)(asinf(local_38[0].y));
  fVar1 = (float)(fVar1 + *(float *)(param_1 + 0xb0));
  fVar2 = (float)(-param_3);
  if ((-param_3 <= fVar1) && (fVar2 = param_3, fVar1 <= param_3)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(*(float *)(param_1 + 0xb0) - fVar2);
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar1 = (float)(-1.0471976f);
  if ((-1.0471976f <= fVar2) && (fVar1 = 1.0471976f, fVar2 <= 1.0471976f)) {
    fVar1 = (float)(fVar2);
  }
  *(float *)(param_1 + 0xb0) = fVar1;
  fVar2 = (float)(atan2f(local_38[0].x,local_38[0].z));
  fVar1 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 - *(float *)(param_1 + 0xb4))));
  fVar2 = (float)(-param_4);
  if ((-param_4 <= fVar1) && (fVar2 = param_4, fVar1 <= param_4)) {
    fVar2 = (float)(fVar1);
  }
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 + *(float *)(param_1 + 0xb4))));
  *(float *)(param_1 + 0xb4) = fVar2;
  return;
}

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_180199500(); void FUN_18044ea00(); }
// FUNCTION: MAIN 0x1805f4860
extern "C" void FUN_1805f4860(s64 param_1, int param_2, float param_3)
{
  u16 *puVar1;
  if (*(int *)(param_1 + 0x507c) == 0) {
    *(int *)(param_1 + 0x50ac) = param_2 + 1;
    *(float *)(param_1 + 0x50b0) = param_3;
    if (*(char *)(param_1 + 0x50b4) == '\x01') {
      *(u8 *)(param_1 + 0x50b4) = 0;
      if (*(s64 *)(param_1 + 0x50b8) != 0) {
        puVar1 = (u16 *)((u16 *)(*(s64 *)(param_1 + 0x50b8) + 0xe72));
        *puVar1 = *puVar1 & 0xfff7;
      }
      *(u32 *)(param_1 + 0x50a0) = *(u32 *)(param_1 + 0x50b0);
      *(u32 *)(param_1 + 0x5098) = 0;
      *(u8 *)(param_1 + 0x50a8) = 1;
      *(u8 *)(param_1 + 0x50aa) = 2;
      ((u64(*)(s64, int, int, u8))ext::FUN_180199500)((s64)(param_1), 7, 2, 7);
      ((u64(*)(s64, u16, s64, u32, u32))ext::FUN_18044ea00)((s64)(((u8 *)ext::DAT_180b4dff0)), 100, (s64)(param_1), 0, 0);
    }
  }
  return;
}

namespace ext { void FUN_18020cf90(); void FUN_18020d3f0(); void FUN_18020d420(); void FUN_18020d600(); void FUN_18020d670(); void FUN_1803de510(); }
// FUNCTION: MAIN 0x1805f4b00
extern "C" void FUN_1805f4b00(layout::em89 *self, char param_2)
{
  s64 lVar1;
  u64 uVar2;
  for (lVar1 = ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0); lVar1 != 0; lVar1 = *(s64 *)(lVar1 + 0x5f8)) {
    if (param_2 == '\x01') {
      ((u64(*)(layout::em89 *))ext::FUN_18020d600)(self);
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
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 3));
  ((u64(*)(s64, char))ext::FUN_1803de510)((s64)(uVar2), 0);
  ((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((u64)self)), 0);
  if (param_2 != '\0') {
    ((u64(*)(s64))ext::FUN_18020d670)((s64)(((u64)self)));
  }
  return;
}
