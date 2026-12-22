#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/cSaveObj.h"
// Readable source of cSaveObj: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180679ee8[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020e750(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1803439f0
extern "C" u64 FUN_1803439f0(s64 *param_1)
{
  int iVar1;
  u64 uVar2;
  u64 uVar3;
  s64 lVar4;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
LAB_180343a02:
    return (u64)(uVar2 & 0xffffffffffffff00);
  }
  *(u16 *)(param_1 + 0x20e) = 1;
  iVar1 = (int)((**(code **)(*param_1 + 0x60))(param_1));
  if (iVar1 == 0x390) {
    *(u32 *)((s64)param_1 + 0x107c) = 0x3fc;
  }
  else if (iVar1 == 0x391) {
    *(u32 *)((s64)param_1 + 0x107c) = 0x3fd;
  }
  else if (iVar1 == 0x392) {
    *(u32 *)((s64)param_1 + 0x107c) = 0x3fe;
  }
  else {
    uVar2 = (u64)((u64)(iVar1 - 0x393U));
    if (iVar1 - 0x393U != 0) goto LAB_180343a02;
    *(u32 *)((s64)param_1 + 0x107c) = 0x3ff;
  }
  uVar3 = (u64)((**(code **)(*param_1 + 0x70))(param_1));
  lVar4 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(uVar3), (s64)(((u8 *)ext::DAT_180672110)), 0));
  if (lVar4 != 0) {
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), (int)(*(int *)((s64)param_1 + 0x107c)), (u64)(lVar4));
  }
  lVar4 = (s64)(((u64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(param_1[0x1d0]), (s64)(((u8 *)ext::DAT_180679ee8)), 0));
  if (lVar4 != 0) {
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)((s64)param_1), (s64)(lVar4), 0, 0, (float)(1.0f), (float)(0.0f), 0);
  }
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x800000;
  *(u16 *)(param_1 + 0x20f) = 0xffff;
  return (u64)(0xff01);
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2bc[]; void FUN_18020c9d0(); void FUN_180343c70(); void FUN_180344170(); void FUN_1804b9c80(); }
// FUNCTION: MAIN 0x180343b00
extern "C" void FUN_180343b00(layout::cSaveObj *self)
{
  char cVar1;
  if (((((self->m_d40 >> 0x1c & 1) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) && ((self->m_d40 & 2) == 0)) {
    ((u64(*)(s64))ext::FUN_180344170)((s64)((s64)((s64 *)self)));
    cVar1 = (char)(self->m_e34);
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_180343c70)((s64)((s64)((s64 *)self)));
    }
    else if (cVar1 == '\x04') {
      (**(code **)(self->m_00 + 0x50))(((s64 *)self));
    }
    else if (cVar1 == '\x05') {
      (**(code **)(self->m_00 + 0x78))(((s64 *)self));
    }
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64 *)self) + 0x206)), (u64)((u8 *)self->m_a8));
    if ((self->m_d40 & 0x200000) == 0) {
      ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)((s64 *)self)));
      ((u64(*)(s64 *))ext::FUN_1804b9c80)((s64 *)(((s64 *)self)));
      return;
    }
  }
  return;
}

namespace ext { extern u8 DAT_180af7574[]; extern u8 DAT_180b6b2b0[]; void FUN_1803de280(); void FUN_1803de560(); }
// FUNCTION: MAIN 0x180343bc0
extern "C" void FUN_180343bc0(s64 param_1)
{
  u16 local_res8;
  ((u64(*)(s64, u32))ext::FUN_1803de280)((s64)(*(s64 *)(param_1 + 0xd48)), 5);
  ((u64(*)(s64, u64))ext::FUN_1803de560)((s64)(*(s64 *)(param_1 + 0xd48)), (u64)(CONCAT44(CONCAT22(5,local_res8),(*(u32*)ext::DAT_180af7574)) & 0xffffffd7ffffffff | 0x1700000000));
  *(u8 *)(param_1 + 0xd77) = 0xea;
  D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2b0), 0xfffbffff);
  *(u32 *)(param_1 + 0xe34) = 0x201;
  *(u32 *)(param_1 + 0x1074) = 0xffffffff;
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b4eb38[]; void FUN_1802dbac0(); void FUN_180343e70(); void FUN_1803440a0(); void FUN_1803446f0(); }
// FUNCTION: MAIN 0x180343c70
extern "C" void FUN_180343c70(s64 param_1)
{
  D2Buf<88> d2fr_58_b;
  char cVar1;
  s64 lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float &local_58 = *(float *)((u8 *)d2fr_58_b.w);
  float &local_54 = *(float *)((u8 *)d2fr_58_b.w + 4);
  float &local_50 = *(float *)((u8 *)d2fr_58_b.w + 8);
  float &local_48 = *(float *)((u8 *)d2fr_58_b.w + 16);
  float &local_44 = *(float *)((u8 *)d2fr_58_b.w + 20);
  float &local_40 = *(float *)((u8 *)d2fr_58_b.w + 24);
  *(float *)(*(s64 *)(param_1 + 0xd48) + 0x60) =
       *(float *)(*(s64 *)(param_1 + 0xd48) + 0x60) + F6RK(0.0005f);   // F6: UV scroll per 30 Hz frame
  fVar3 = (float)(*(float *)(*(s64 *)(param_1 + 0xd48) + 0x60));
  if ((fVar3 < -1.0f) || (1.0f < fVar3)) {
    *(u32 *)(*(s64 *)(param_1 + 0xd48) + 0x60) = 0;
  }
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_58), (float)(*(float *)(lVar2 + 0x80)), (float)(*(float *)(lVar2 + 0x84)), (float)(*(float *)(lVar2 + 0x88)), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&local_48), (float)(*(float *)(param_1 + 0x80)), (float)(*(float *)(param_1 + 0x84)), (float)(*(float *)(param_1 + 0x88)), (float)(1.0f));
  fVar4 = (float)(local_54 - local_44);
  fVar5 = (float)((local_58 - local_48) * (local_58 - local_48));
  fVar6 = (float)((local_50 - local_40) * (local_50 - local_40));
  fVar3 = (float)(sqrtf(fVar5 + fVar6));
  if (((18.0f <= fVar3) || (fVar4 < -30.0f)) || (100.0f < fVar4)) {
    *(u8 *)(param_1 + 0x1070) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x1070) = 1;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_1803440a0)((s64)(param_1));
  }
  else if (cVar1 == '\x01') {
    ((u64(*)(s64, float))ext::FUN_180343e70)((s64)(param_1), (float)(fVar3));
  }
  else if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x1070) == '\0') {
      *(u32 *)(param_1 + 0xe34) = 1;
    }
    else if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u8 *)(param_1 + 0xe36) = 1;
    }
  }
  fVar3 = (float)(sqrtf(fVar4 * fVar4 + fVar5 + fVar6));
  if ((fVar3 < 120.0f) && (fVar3 < 70.0f)) {
    (*(u32*)ext::DAT_180b4eb38) = (*(u32*)ext::DAT_180b4eb38) | 0x40000;
  }
  ((u64(*)(s64))ext::FUN_1803446f0)((s64)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_18079ba00[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801690c0(); void FUN_1802dbac0(); void FUN_1803442a0(); void FUN_180344450(); void FUN_180344b50(); void FUN_180344be0(); void FUN_1803cedf0(); void FUN_18047f820(); void FUN_1804819b0(); }
// FUNCTION: MAIN 0x180343e70
extern "C" void FUN_180343e70(s64 param_1, float param_2)
{
  D2Buf<152> d2fr_98_b;
  u64 uVar1;
  u64 uVar2;
  s64 lVar3;
  u8 *const local_98 = (u8 *)((u8 *)d2fr_98_b.w);
  u8 *const local_88 = (u8 *)((u8 *)d2fr_98_b.w + 16);
  u8 *const local_78 = (u8 *)((u8 *)d2fr_98_b.w + 32);
  u8 *const local_68 = (u8 *)((u8 *)d2fr_98_b.w + 48);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_98_b.w + 64);
  u8 *const local_48 = (u8 *)((u8 *)d2fr_98_b.w + 80);
  u8 *const local_38 = (u8 *)((u8 *)d2fr_98_b.w + 96);
  if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) != 0) || (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) != 0)) {
    *(u32 *)(param_1 + 0xe34) = 1;
    (*(u8 **)ext::DAT_18079ba00)[0x2e] = 0;
    if ((*(u32 *)(param_1 + 0x1074) >> 0x1d & 1) != 0) {
      return;
    }
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xdfffffff);
    return;
  }
  if (*(char *)(param_1 + 0xe36) == '\0') {
    ((u64(*)())ext::FUN_180344b50)();
    uVar2 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_98), (float)(0.0f), (float)(27.0f), (float)(20.0f), (float)(1.0f)));
    uVar1 = (u64)(((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_88), (float)(0.0f), (float)(27.0f), (float)(0.0f), (float)(1.0f)));
    uVar2 = (u64)(((u64(*)(s64, u64, u64))ext::FUN_1803442a0)((s64)(param_1), (u64)(uVar1), (u64)(uVar2)));
    if ((char)uVar2 != '\0') {
      *(u8 *)(param_1 + 0xd77) = 0x78;
    }
    *(u8 *)(param_1 + 0xe36) = 2;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x02') goto LAB_180343ffb;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_180344450)((s64)(param_1)));
  if ((char)uVar2 != '\0') {
    return;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_68));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_58));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
  uVar2 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_78), 0xffffffff, 0));
  if ((int)uVar2 == 2) {
    if (*(short *)(param_1 + 0x1078) != -1) {
      return;
    }
    ((u64(*)(s64, u8))ext::FUN_1804819b0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 3);
    return;
  }
  if (18.0f < param_2) {
    *(u8 *)(param_1 + 0xe36) = 0;
  }
LAB_180343ffb:
  if (*(char *)(param_1 + 0x1070) != '\0') {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 1;
  (*(u8 **)ext::DAT_18079ba00)[0x2e] = 0;
  ((u64(*)(s64))ext::FUN_180344be0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_18047f820)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
  lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64))ext::FUN_1803cedf0)((s64)(lVar3));
  return;
}

namespace ext { extern u8 DAT_18079ba00[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1802dbac0(); void FUN_180344240(); void FUN_1803cedf0(); void FUN_18047f820(); }
// FUNCTION: MAIN 0x1803440a0
extern "C" void FUN_1803440a0(s64 param_1)
{
  s64 lVar1;
  if (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
     (*(short *)((*(u8 **)ext::DAT_1807a90b8) + 0xa2) < 1)) {
    if (*(char *)(param_1 + 0xe36) == '\0') {
      *(u8 *)(param_1 + 0xd77) = 0xea;
      *(u8 *)(param_1 + 0xe36) = 1;
    }
    else if (*(char *)(param_1 + 0xe36) != '\x01') {
      return;
    }
    if (*(char *)(param_1 + 0x1070) == '\x01') {
      lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
      ((u64(*)(s64))ext::FUN_1803cedf0)((s64)(lVar1));
      (*(u8 **)ext::DAT_18079ba00)[0x2e] = 1;
      ((u64(*)(s64))ext::FUN_18047f820)((s64)((u64)(((u8 *)ext::DAT_180b661e0))));
      ((u64(*)(s64))ext::FUN_180344240)((s64)(param_1));
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
  }
  return;
}
