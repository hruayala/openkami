#include "auto/d2auto.h"
#include "game/layout/cCockLoading.h"
#include "game/F6Rd.h"
// Readable source of cCockLoading: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b4af0(); void FUN_1801b54e0(); void FUN_1803f6660(); void FUN_1804371f0(); }
// FUNCTION: MAIN 0x180400710
extern "C" void FUN_180400710(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  u32 uVar1;
  s32 MVar2;
  u8 *this_;
  u8 *pcVar3;
  s64 lVar4;
  bool bVar5;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(s64))ext::FUN_1803f6660)((s64)(param_1));
  uVar1 = (u32)(((int(*)(u64))ext::FUN_1804371f0)((u64)((*(u8 **)ext::DAT_1807a9c08))));
  bVar5 = (bool)((char)uVar1 == '\0');
  lVar4 = (s64)(param_1 + 8);
  *(bool *)(param_1 + 0x35) = bVar5;
  *(bool *)(param_1 + 0x60) = bVar5;
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar4));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (MVar2 != *(s32 *)(param_1 + 0x3a4)) {
    *(s32 *)(param_1 + 0x3a4) = MVar2;
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    local_10 = (s64)(lVar4);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1a);
  }
  pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x3a0) != (u32)*(u16 *)(pcVar3 + 0x20c)) {
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x3a0) = (u32)*(u16 *)(pcVar3 + 0x20c);
    local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar3 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_14 = (u32)((u32)*(u16 *)(pcVar3 + 0x20c));
    local_10 = (s64)(lVar4);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1a);
  }
  if (*(char *)(param_1 + 0x3a8) != (*(u8*)ext::DAT_180b6ac5c)) {
    *(char *)(param_1 + 0x3a8) = (*(u8*)ext::DAT_180b6ac5c);
    if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
      lVar4 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(lVar4), 0));
      *(float *)(lVar4 + 0x20) = *(float *)(lVar4 + 0x20) + 64.0f;
      return;
    }
    lVar4 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(lVar4), 0));
    *(float *)(lVar4 + 0x20) = *(float *)(lVar4 + 0x20) - 64.0f;
  }
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; void FUN_1803f67c0(); }
// FUNCTION: MAIN 0x1804008e0
extern "C" void FUN_1804008e0(s64 param_1)
{
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(param_1));
  if ((*(u16*)ext::DAT_180b6b240) == 0xc00) {
    *(u32 *)(param_1 + 0x48) = 0xc3020000;
    *(u32 *)(param_1 + 0x4c) = 0x40a00000;
    return;
  }
  *(u64 *)(param_1 + 0x48) = 0;
  return;
}

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_180400980(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x180400920
extern "C" void FUN_180400920(layout::cCockLoading *self)
{
  *(u64 *)(((s64)self) + 0x68) = 0;
  self->m_70 = 0;
  self->m_39c = 0;
  if ((((*(u32*)ext::DAT_180b6b2b0) >> 6 & 1) == 0) && (((*(u32*)ext::DAT_180b6b2b0) >> 4 & 1) == 0)) {
    ((u64(*)(s64))ext::FUN_180400980)((s64)(((s64)self)));
  }
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)((void *)(((s64)self) + 0x7c)), 0, 800);
  self->m_78 = 0;
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b4af0(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1803f6810(); }
// FUNCTION: MAIN 0x180400980
extern "C" void FUN_180400980(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  s32 MVar2;
  s64 lVar3;
  u8 *pcVar4;
  u8 *this_;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(param_1));
  lVar1 = (s64)(param_1 + 8);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 1, 0x18);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar3 = (s64)(((u64 *(*)(s64, u32))ext::FUN_1801b4af0)((s64)(lVar1), 0));
    *(float *)(lVar3 + 0x20) = *(float *)(lVar3 + 0x20) + 64.0f;
  }
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(lVar1), '\x01');
  local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
  local_10 = (s64)(lVar1);
  ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x1a);
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  *(u32 *)(param_1 + 0x3a0) = (u32)*(u16 *)(pcVar4 + 0x20c);
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar2 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  *(s32 *)(param_1 + 0x3a4) = MVar2;
  *(char *)(param_1 + 0x3a8) = (*(u8*)ext::DAT_180b6ac5c);
  return;
}

namespace ext { extern u8 DAT_180670898[]; extern u8 DAT_18079ba28[]; extern u8 DAT_1807a8b50[]; extern u8 DAT_1807a9b60[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; void FUN_1801b8260(); void FUN_1801b8750(); void FUN_1803e0260(); void FUN_1803e21e0(); void FUN_1803e2290(); void FUN_1803e2890(); void FUN_1803f6850(); void FUN_180400f50(); void FUN_180401250(); void FUN_180436060(); void FUN_180437120(); void FUN_1804371f0(); }
// FUNCTION: MAIN 0x180400a50
extern "C" void FUN_180400a50(s64 param_1)
{
  u8 *puVar1;
  bool bVar2;
  u32 uVar3;
  int iVar4;
  u64 uVar5;
  u64 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  fVar8 = (float)(sinf(*(float *)(param_1 + 0x6c)));
  uVar5 = (u64)(((s64(*)(u64))ext::FUN_180436060)((u64)(((u8 *)ext::DAT_1807a9b60))));
  ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
  fVar10 = (float)(456.0f);
  fVar8 = (float)(fVar8 * 0.1f + 1.0f);
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x30) = (*(int *)(param_1 + 0x68) - 3U < 2) + 8;
  *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x34) = 1;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8b50));
  *(float *)((*(u8 **)ext::DAT_1807a8b50) + 0x1c) = fVar8;
  *(float *)(puVar1 + 0x18) = fVar8;
  if (((*(u8*)ext::DAT_180b6ac5c) == '\0') && (*(int *)(param_1 + 0x68) == 4)) {
    fVar10 = (float)(400.0f);
  }
  fVar8 = (float)(128.0f);
  if (1 < *(int *)(param_1 + 0x68) - 3U) {
    uVar3 = (u32)(((int(*)(u64))ext::FUN_1804371f0)((u64)((*(u8 **)ext::DAT_1807a9c08))));
    if ((char)uVar3 != '\0') {
#if defined(OPENKAMI_F6) || defined(__clang__)
      fVar9 = F6CTicks30F(10.0f);   // F6 M3: the fade lasts 10 30 Hz frames in ticks (Capcom: ((AC45 != 2) + 1) * 10)
#else
      fVar9 = (float)((float)(u8)(((*(u8*)ext::DAT_180b6ac45) != '\x02') + 1) * 10.0f);
#endif
      iVar4 = (int)(((int(*)(u64))ext::FUN_180437120)((u64)((*(u8 **)ext::DAT_1807a9c08))));
      fVar9 = (float)((fVar9 - (float)iVar4) / fVar9);
      fVar8 = (float)(0.0f);
      if (0.0f <= fVar9) {
        fVar8 = (float)(fVar9);
      }
      fVar8 = (float)(sinf(fVar8 * 1.5707964f));
      fVar8 = (float)(fVar8 * 128.0f);
    }
  }
  ((u64(*)(s64, u64, float, float, float, float, float, u32, u32, u32, u32, u32, float, int))ext::FUN_1803e2890)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(fVar10), (float)(363.0f), (float)(64.0f), (float)(64.0f), (float)(0.0f), 0, 0, 0x3f800000, 0x3f800000, (u32)((int)(s64)fVar8 << 0x18 | 0x80), (float)(1.0f), 0);
  if (*(int *)(param_1 + 0x68) == 0) {
    ((u64(*)(s64))ext::FUN_180400f50)((s64)(param_1));
  }
  else if (*(int *)(param_1 + 0x68) == 1) {
    ((u64(*)(s64))ext::FUN_180401250)((s64)(param_1));
  }
  if (1 < *(int *)(param_1 + 0x68) - 3U) {
    ((u64(*)())ext::FUN_1803f6850)();
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(param_1 + 8));
    ((u64(*)(s64))ext::FUN_1803e0260)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)));
    *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x30) = 8;
    *(u32 *)((*(u8 **)ext::DAT_1807a8b50) + 0x34) = 1;
    if ((*(u32*)ext::DAT_180b6ac48) == 0) {
      uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x16));
      bVar2 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
      iVar4 = (int)(0x10);
      if (bVar2) {
        iVar4 = (int)(0);
      }
      ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(180.0f), (float)(10.0f - (float)iVar4), (float)(24.0f), (float)(30.0f), 0, 0x3f000000, 0x3f000000, 0x3f800000, 0x80707070);
      bVar2 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
      iVar4 = (int)(0x10);
      if (bVar2) {
        iVar4 = (int)(0);
      }
      ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e2290)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(332.0f), (float)(10.0f - (float)iVar4), (float)(24.0f), (float)(30.0f), 0, 0x3f000000, 0x3f000000, 0x3f800000, 0x80707070);
    }
    uVar5 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 0x22));
    uVar6 = (u64)(((s64(*)(s64, int, u32))ext::FUN_1801b8750)((s64)((*(u8 **)ext::DAT_18079ba28)), 1, 2));
    bVar2 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
    iVar7 = (int)(0x10);
    iVar4 = (int)(0x10);
    if (bVar2) {
      iVar4 = (int)(0);
    }
    ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(-84.0f), (float)(-16.0f - (float)iVar4), (float)(680.0f), (float)(64.0f), 0, 0x3f800000, 0x412a0000, 0x3c23d70a, 0x80808080);
    bVar2 = (bool)(((bool(*)())(*(void **)ext::DAT_180670898))());
    if (bVar2) {
      iVar7 = (int)(0);
    }
    ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar5), (float)(-84.0f), (float)((float)iVar7 + 400.0f), (float)(680.0f), (float)(64.0f), 0, 0x3c23d70a, 0x412a0000, 0x3f800000, 0x80808080);
    ((u64(*)(s64, u64, float, float, float, float, u32, u32, u32, u32, u32))ext::FUN_1803e21e0)((s64)((s64)(*(u8 **)ext::DAT_1807a8b50)), (u64)(uVar6), (float)(-84.0f), (float)(0.0f), (float)(680.0f), (float)(448.0f), 0x3c23d70a, 0x3c23d70a, 0x40400000, 0x40000000, 0x80808080);
  }
  return;
}
