#include "auto/d2auto.h"
#include "game/layout/cAnimal.h"
#include "game/F6Rd.h"
// Readable source of cAnimal: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18013f2e0(); void FUN_1801bd590(); void FUN_1802ddf90(); }
// FUNCTION: MAIN 0x180202c40
extern "C" float FUN_180202c40(s64 param_1, float param_2, float param_3, float param_4, float param_5, char param_6)
{
  d2cVec *this_;
  d2cVec *pcVar1;
  float fVar2;
  d2cVec local_48 [4];
  this_ = (D2_TYPEOF(this_))((d2cVec *)((d2cVec *)(param_1 + 0xe10)));
  pcVar1 = (D2_TYPEOF(pcVar1))(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_48), (u64)((d2cVec *)(param_1 + 0x11a0)))
  );
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(pcVar1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(this_), (u64)(this_));
  if ((*(char *)(param_1 + 0xe34) == '\x02') && (*(char *)(param_1 + 0xe35) == '\r')) {
    if (param_6 != '\0') {
      fVar2 = (D2_TYPEOF(fVar2))((float)(((float(*)(float *, float, float *, float))ext::FUN_1802ddf90)((float *)(*(u64 *)(param_1 + 0xa8)), (float)(*(float *)(param_1 + 0xb4)), (float *)(param_1 + 0x11a0), (float)(6.2831855f))));
      *(float *)(param_1 + 0xb4) = (D2_TYPEOF(*(float *)(param_1 + 0xb4)))(fVar2 + *(float *)(param_1 + 0xb4));
      fVar2 = (D2_TYPEOF(fVar2))((float)(((float(*)())ext::FUN_1801bd590)()));
      fVar2 = (D2_TYPEOF(fVar2))((float)(((float(*)(float))ext::FUN_18013f2e0)((float)(fVar2 * 0.17453292f + *(float *)(param_1 + 0xb4)))));
      *(float *)(param_1 + 0xb4) = (D2_TYPEOF(*(float *)(param_1 + 0xb4)))(fVar2);
    }
    *(u32 *)(param_1 + 0xe48) = (D2_TYPEOF(*(u32 *)(param_1 + 0xe48)))(0);
    fVar2 = (D2_TYPEOF(fVar2))((float)(*(float *)(param_1 + 0xe18)));
    this_->x = param_2 * this_->x;
    *(float *)(param_1 + 0xe18) = (D2_TYPEOF(*(float *)(param_1 + 0xe18)))(param_2 * fVar2);
  }
  else {
    fVar2 = (D2_TYPEOF(fVar2))((float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x119c) + 3.1415927f))));
    *(float *)(param_1 + 0xb4) = (D2_TYPEOF(*(float *)(param_1 + 0xb4)))(fVar2);
    fVar2 = (D2_TYPEOF(fVar2))((float)(*(float *)(param_1 + 0xe18)));
    this_->x = param_3 * this_->x;
    *(float *)(param_1 + 0xe48) = (D2_TYPEOF(*(float *)(param_1 + 0xe48)))(param_4);
    *(float *)(param_1 + 0xe18) = (D2_TYPEOF(*(float *)(param_1 + 0xe18)))(param_3 * fVar2);
  }
  *(float *)(param_1 + 0xe54) = (D2_TYPEOF(*(float *)(param_1 + 0xe54)))(param_5);
  return (float)(param_5);
}

namespace ext { extern u8 DAT_180671248[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; }
// FUNCTION: MAIN 0x1802032c0
extern "C" void FUN_1802032c0(s64 param_1)
{
  float *pfVar1;
  float fVar2;
  d2cVec local_18;
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)((d2cVec *)(param_1 + 0x1110)));
    fVar2 = (float)(sqrtf(local_18.y * local_18.y + local_18.x * local_18.x + local_18.z * local_18.z));
    if (3000.0f <= fVar2) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    fVar2 = (float)(*(float *)(param_1 + 0x1114) - 1000.0f);
    pfVar1 = (float *)((float *)(*(s64 *)(param_1 + 0xa8) + 4));
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
    if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1a & 1) != 0) && (*(char *)(param_1 + 0xe34) != '\x03')) {
      *(u32 *)(param_1 + 0xe34) = 3;
    }
  }
  return;
}

namespace ext { void FUN_1801989f0(); void FUN_18019a000(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802033b0
extern "C" void FUN_1802033b0(s64 *param_1)
{
  u32 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if ((s64 *)param_1[0x244] != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1[0x244]));
    param_1[0x244] = 0;
    uVar1 = (u32)((**(code **)(*param_1 + 0x60))(param_1));
    uVar1 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar1)));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)((u32)(uVar1), 0x34, (s64)(param_1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_18019a000(); void FUN_1801b1770(); void FUN_18020d6f0(); void FUN_180212140(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180203cd0
extern "C" u32 FUN_180203cd0(layout::cAnimal *self)
{
  u32 uVar1;
  int iVar2;
  s64 lVar3;
  lVar3 = (s64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
  if (lVar3 != 0) {
    uVar1 = (u32)((**(code **)(self->m_00 + 0x60))(((s64 *)self)));
    uVar1 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(uVar1)));
    ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(uVar1), (u64)(lVar3));
  }
  iVar2 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64 *)self)), (u64)(self->m_e80), 0, 0));
  if (iVar2 != 0) {
    lVar3 = (s64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
    if (lVar3 != 0) {
      ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64 *)self)), (s64)(lVar3), 0, 0, 1.0f, 0.0f, 0);
      ((u64(*)(u64))ext::FUN_1804b9c80)((u64)(((s64 *)self)));
    }
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64 *)self)), 4);
    self->m_e30 = self->m_e30 | 0x20;
    return (u32)(1);
  }
  return (u32)(0);
}

namespace ext { void FUN_1801989f0(); void FUN_180206340(); void FUN_1802dbac0(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802045d0
extern "C" void FUN_1802045d0(s64 param_1)
{
  u64 uVar1;
  u32 in_stack_ffffffffffffffec;
  in_stack_ffffffffffffffec = (u32)(0);
  if (*(s64 **)(param_1 + 0x1220) != (s64 *)0x0) {
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)(*(s64 **)(param_1 + 0x1220)));
  }
  if ((*(char *)(param_1 + 0xe34) == '\x04') && (*(char *)(param_1 + 0xe35) == '\x01')) {
    uVar1 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0, 0x62, (s64)(uVar1), 0, (u64)(CONCAT44(in_stack_ffffffffffffffec,0xffffffff)), 0xffffffffffffffff);
  }
  ((u64(*)(s64))ext::FUN_180206340)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; void FUN_18020cfd0(); void FUN_1802de0a0(); void FUN_1804638b0(); }
// FUNCTION: MAIN 0x1802048e0
extern "C" float FUN_1802048e0(s64 param_1, int param_2)
{
  float fVar1;
  s64 xo_RAX;
  float local_res8 [2];
  float local_res20 [2];
  d2cVec local_28;
  d2cVec local_18;
  if (*(float *)(*(s64 *)(param_1 + 0xa8) + 4) != *(float *)(param_1 + 0xe50)) {
    fVar1 = (float)(*(float *)(param_1 + 0xb0));
    *(float *)(param_1 + 0xb0) = (0.0f - fVar1) * F6RAppr(0.3f) + fVar1;
    return (float)(fVar1);
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_28));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)(param_2)));
  local_28.x = *(float *)(xo_RAX + 0x80);
  local_28.y = *(float *)(xo_RAX + 0x84);
  local_28.z = *(float *)(xo_RAX + 0x88);
  local_28.w = 1.0f;
  ((u64(*)(float *, float *, u32, u32, u32 *, u32 *))ext::FUN_1804638b0)((float *)(&local_28), 0, 0, 0, 0, 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_18), (u64)(*(d2cVec **)(param_1 + 0xa8)));
  local_18.y = *(float *)(param_1 + 0xe50);
  ((float(*)(u64, float, float, u64, float, float, float *, float *))ext::FUN_1802de0a0)((u64)(&local_18), (float)(0.0f), (float)(0.0f), (u64)(&local_28), (float)(3.1415927f), (float)(3.1415927f), (float *)(local_res20), (float *)(local_res8));
  fVar1 = (float)(*(float *)(param_1 + 0xb0));
  *(float *)(param_1 + 0xb0) = (local_res8[0] - fVar1) * F6RAppr(0.3f) + fVar1;
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806708a8[]; extern u8 DAT_180670db8[]; void FUN_1802dacb0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180204aa0
extern "C" bool FUN_180204aa0(s64 param_1, float param_2)
{
  u8 uVar1;
  s64 lVar2;
  float fVar3;
  d2cVec local_28 [2];
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(char *)(lVar2 + 0xe34) == '\x01') && (*(char *)(lVar2 + 0xe35) == '\x1d')) {
    uVar1 = (u8)(((bool(*)(float *, float, float *, float))ext::FUN_1802dacb0)((float *)(*(u64 *)(lVar2 + 0xa8)), *(float *)(lVar2 + 0xb4), (float *)(*(u64 *)(param_1 + 0xa8)), 0.5235987901687622f));
    if ((int)(uVar1) != 0) {
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806708a8))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(local_28), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
      fVar3 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_28)));
      return (bool)(fVar3 <= param_2 * 10.0f);
    }
  }
  return (bool)((bool)0);
}

namespace ext { extern u8 DAT_180b6b2bc[]; void FUN_18020f1d0(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x180205a00
extern "C" u8 FUN_180205a00(s64 param_1)
{
  u8 uVar1;
  s64 lVar2;
  lVar2 = (s64)(0);
  if ((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0) && (*(s64 *)(param_1 + 0x1220) == 0)) {
    if ((*(char *)(param_1 + 0xe34) == '\x04') && (*(char *)(param_1 + 0xe35) == '\x01')) {
      lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      if ((lVar2 != 0) && ((*(u8 *)(lVar2 + 0xd40) & 2) != 0)) goto LAB_180205a16;
    }
    uVar1 = (u8)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(param_1)));
    return (u8)((uVar1));
  }
LAB_180205a16:
  return (u8)((1));
}

namespace ext { extern u8 DAT_180670dc0[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; void FUN_18013f2e0(); void FUN_180204b50(); void FUN_18020def0(); void FUN_1802dbac0(); void FUN_1804b9c80(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x180206000
extern "C" float FUN_180206000(s64 param_1)
{
  d2cVec *this_;
  float *pfVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  float xin_XMM0_Da;
  float fVar4;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe37) == '\0') {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)(param_1 + 0x11d8)), (u64)(*(u64 *)(param_1 + 0x11f8)), 2, (float)(1.0f), (float)(0.0f), 4);
    ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
    if (*(int *)(param_1 + 0xd8c) == 1) {
      ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\x01');
    }
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffff7ff;
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) & 0xfffffefb;
    lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    this_ = (d2cVec *)((d2cVec *)(param_1 + 0xe10));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_18), (u64)(*(d2cVec **)(lVar2 + 0xa8))));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(this_), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670dc0))((u64)(this_), (u64)(this_));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0xb0)), (u64)((d2cVec *)(lVar2 + 0xb0)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1030)), (u64)(*(d2cVec **)(lVar2 + 0xa8)));
    switch(*(char *)(param_1 + 0xe36)) {
    case '\x01':
    case '\x03':
    case '\x05':
      if (*(char *)(param_1 + 0xe36) == '\x03') {
        *(u32 *)(param_1 + 0xe54) = 0x3f800000;
      }
      else {
        *(u32 *)(param_1 + 0xe54) = 0x40600000;
      }
      this_->x = ((float)(int)*(char *)(lVar2 + 0x1171) + 4.0f) * this_->x;
      *(float *)(param_1 + 0xe18) =
           ((float)(int)*(char *)(lVar2 + 0x1171) + 4.0f) * *(float *)(param_1 + 0xe18);
      break;
    case '\x02':
    case '\x04':
    case '\x06':
      fVar4 = (float)(this_->x);
      *(u32 *)(param_1 + 0xe54) = 0x40200000;
      this_->x = fVar4 * -5.0f;
      *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * -5.0f;
      fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(lVar2 + 0xb4) + 3.1415927f)));
      *(float *)(param_1 + 0xb4) = fVar4;
    }
    *(char *)(param_1 + 0xe37) = *(char *)(param_1 + 0xe37) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe37) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(param_1));
  if (*(float *)(param_1 + 0xe54) + *(float *)(*(s64 *)(param_1 + 0xa8) + 4) <=
      *(float *)(param_1 + 0xe50)) {
    *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x1100);
    *(float *)(*(s64 *)(param_1 + 0xa8) + 4) = *(float *)(param_1 + 0xe50);
    *(u32 *)(param_1 + 0xe54) = 0;
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u32 *)(param_1 + 0xe34) = 0x40e02;
    }
    else {
      *(u32 *)(param_1 + 0xe34) = 0xe02;
    }
    if ((*(u32 *)(param_1 + 0x1010) & 0x4000) != 0) {
      ((u64(*)(s64))ext::FUN_180204b50)((s64)(param_1));
    }
  }
  pfVar1 = (float *)(*(float **)(param_1 + 0xa8));
  if ((*(u8 *)(param_1 + 0xd40) & 8) == 0) {
    *pfVar1 = *(float *)(param_1 + 0xe10) + *pfVar1;
    fVar4 = (float)(*(float *)(param_1 + 0xe18));
  }
  else {
    *pfVar1 = *(float *)(param_1 + 0xe10) * 0.4f + *pfVar1;
    fVar4 = (float)(*(float *)(param_1 + 0xe18) * 0.4f);
  }
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       fVar4 + *(float *)(*(s64 *)(param_1 + 0xa8) + 8);
  *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * 0.97f;
  fVar4 = (float)(*(float *)(param_1 + 0xe18) * 0.97f);
  *(float *)(param_1 + 0xe18) = fVar4;
  return (float)(fVar4);
}
