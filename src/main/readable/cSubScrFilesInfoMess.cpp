#include "auto/d2auto.h"
// Readable source of cSubScrFilesInfoMess: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180418020(); }
// FUNCTION: MAIN 0x180418194
extern "C" void FUN_180418194(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180418020)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { void FUN_1801b48e0(); void FUN_1801b4a00(); void FUN_1804201e0(); }
// FUNCTION: MAIN 0x18041f5b0
extern "C" float FUN_18041f5b0(s64 param_1)
{
  int *piVar1;
  float fVar2;
  float fVar3;
  s64 lVar4;
  s64 lVar5;
  float xin_XO_XMM0_Da;
  float fVar6;
  float xo_XMM0_Da_00;
  xin_XO_XMM0_Da = (float)(0);
  lVar4 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), 6));
  lVar5 = (s64)(((u8 *(*)(s64, u8))ext::FUN_1801b48e0)((s64)(param_1 + 0x70), (u8)(*(char *)(param_1 + 0xd0) + '\x06')));
  fVar2 = (float)(*(float *)(lVar4 + 0xc));
  fVar3 = (float)(*(float *)(lVar5 + 0xc));
  fVar6 = (float)(xin_XO_XMM0_Da);
  if (*(char *)(param_1 + 0x52) == '\0') {
    *(u32 *)(param_1 + 0xd4) = 0xf;
    *(u8 *)(param_1 + 0x52) = 1;
  }
  else if (*(char *)(param_1 + 0x52) == '\x01') {
    lVar4 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(param_1 + 0x70), (int)(*(u8 *)(param_1 + 0xa1) + 6)));
    fVar6 = (float)(*(float *)(lVar4 + 0x24) - (fVar2 - fVar3) / 15.0f);
    *(float *)(lVar4 + 0x24) = fVar6;
    piVar1 = (int *)((int *)(param_1 + 0xd4));
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1804201e0)((s64)(param_1)));
      *(u16 *)(param_1 + 0x51) = 0;
      *(u8 *)(param_1 + 0x53) = 0;
      fVar6 = (float)(xo_XMM0_Da_00);
    }
  }
  return (float)(fVar6);
}

namespace ext { extern u8 DAT_1809a7c35[]; extern u8 DAT_180b2143c[]; void FUN_1801b91f0(); void FUN_1801b92c0(); }
// FUNCTION: MAIN 0x18041f680
extern "C" u64 FUN_18041f680()
{
  int iVar1;
  s64 lVar2;
  u64 uVar3;
  u16 uVar4;
  int iVar5;
  iVar1 = (int)(((int(*)(u64))ext::FUN_1801b91f0)((u64)(((u8 *)ext::DAT_1809a7c35))));
  uVar3 = (u64)(0);
  if (5 < iVar1) {
    iVar1 = (int)(5);
  }
  iVar5 = (int)(0);
  if (0 < iVar1) {
    do {
      lVar2 = (s64)(((u64(*)(u64, int))ext::FUN_1801b92c0)((u64)(((u8 *)ext::DAT_1809a7c35)), (int)(iVar5)));
      uVar4 = (u16)(*(short *)(lVar2 + 2) + 0xe000);
      uVar3 = (u64)((u64)(uVar4 >> 5));
      if (((((u32 *)ext::DAT_180b2143c))[uVar3] & 0x80000000U >> ((u8)uVar4 & 0x1f)) == 0) {
        return (u64)(CONCAT71((u64)(u8)(uVar4 >> 0xd),1));
      }
      iVar5 = (int)(iVar5 + 1);
    } while (iVar5 < iVar1);
  }
  return (u64)(uVar3 & 0xffffffffffffff00);
}

namespace ext { void FUN_1801b36f0(); void FUN_1801b63b0(); }
// FUNCTION: MAIN 0x18041f720
extern "C" void FUN_18041f720(s64 param_1)
{
  char cVar1;
  u8 bVar2;
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(param_1 + 0x70), 0, '\x01');
  cVar1 = (char)(*(char *)(param_1 + 0xd0));
  if (cVar1 == '\0') {
    bVar2 = (u8)(1);
  }
  else if (cVar1 == '\x01') {
    bVar2 = (u8)(2);
  }
  else if (cVar1 == '\x02') {
    bVar2 = (u8)(3);
  }
  else if (cVar1 == '\x03') {
    bVar2 = (u8)(4);
  }
  else {
    if (cVar1 != '\x04') {
      return;
    }
    bVar2 = (u8)(5);
  }
  ((u64(*)(s64, u8, u8))ext::FUN_1801b36f0)((s64)(param_1 + 0x70), 0, (u8)(bVar2));
  return;
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b54e0(); void FUN_18041f5b0(); void FUN_18041fcf0(); void FUN_18041ff40(); void FUN_1804202f0(); }
// FUNCTION: MAIN 0x18041fb10
extern "C" void FUN_18041fb10(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  s64 lVar1;
  char cVar2;
  s32 MVar3;
  u8 *this_;
  u8 *pcVar4;
  u32 &local_28 = *(u32 *)((u8 *)d2fr_28_b.w);
  u32 &local_24 = *(u32 *)((u8 *)d2fr_28_b.w + 4);
  s64 &local_20 = *(s64 *)((u8 *)d2fr_28_b.w + 8);
  u32 &local_18 = *(u32 *)((u8 *)d2fr_28_b.w + 16);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_28_b.w + 20);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_28_b.w + 24);
  cVar2 = (char)(*(char *)(param_1 + 0x51));
  if (cVar2 == '\0') {
    ((u64(*)(s64))ext::FUN_18041fcf0)((s64)(param_1));
  }
  else if (cVar2 == '\x01') {
    ((u64(*)(s64))ext::FUN_1804202f0)((s64)(param_1));
  }
  else if (cVar2 == '\x02') {
    ((u64(*)(s64))ext::FUN_18041ff40)((s64)(param_1));
  }
  else if (cVar2 == '\x03') {
    ((u64(*)(s64))ext::FUN_18041f5b0)((s64)(param_1));
  }
  lVar1 = (s64)(param_1 + 0x70);
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(lVar1));
  this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
  MVar3 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
  if (*(s32 *)(param_1 + 0x164) != MVar3) {
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_24 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_20 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf1, 0x20);
    if (*(char *)(param_1 + 0x10e) != '\0') {
      local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_10 = (s64)(param_1 + 0xe0);
      local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
    }
    *(s32 *)(param_1 + 0x164) = MVar3;
  }
  pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
  if (*(u32 *)(param_1 + 0x160) != (u32)*(u16 *)(pcVar4 + 0x20c)) {
    local_28 = (u32)((*(u32*)ext::DAT_180b6ac48));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    local_24 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
    local_20 = (s64)(lVar1);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf0, 0x16);
    ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_28), 0xf1, 0x20);
    if (*(char *)(param_1 + 0x10e) != '\0') {
      local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_10 = (s64)(param_1 + 0xe0);
      local_14 = (u32)((u32)*(u16 *)(pcVar4 + 0x20c));
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
    }
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    *(u32 *)(param_1 + 0x160) = (u32)*(u16 *)(pcVar4 + 0x20c);
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); }
// FUNCTION: MAIN 0x180420180
extern "C" void FUN_180420180(s64 param_1)
{
  u8 *puVar1;
  *(u32 *)(param_1 + 0x48) = 0;
  *(u8 *)(param_1 + 0xd0) = 0;
  ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x70));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
  *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x128) = 0;
  *(u64 *)(puVar1 + 0x120) = 0;
  ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
  *(u32 *)(param_1 + 0x50) = 0;
  *(u8 *)(param_1 + 0xa0) = 1;
  return;
}

namespace ext { extern u8 DAT_180b2143c[]; void FUN_1801b63b0(); void FUN_1801b6ca0(); }
// FUNCTION: MAIN 0x1804201e0
extern "C" void FUN_1804201e0(s64 param_1)
{
  int iVar1;
  s64 lVar2;
  short sVar3;
  u16 uVar4;
  u8 bVar5;
  int iVar6;
  s64 *plVar7;
  char cVar8;
  lVar2 = (s64)(param_1 + 0x70);
  plVar7 = (s64 *)((s64 *)(param_1 + 0xa8));
  ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), 0x10, '\x01');
  iVar6 = (int)(0x1e);
  do {
    cVar8 = (char)('\x01');
    bVar5 = (u8)((u8)iVar6);
    if (*plVar7 == 0) {
      bVar5 = (u8)(bVar5 - 0xb);
LAB_180420292:
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(bVar5), (char)(cVar8));
    }
    else {
      sVar3 = (short)(*(short *)(*plVar7 + 2));
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar2), (u8)(bVar5 - 0x18), '\x01');
      ((u64(*)(s64, u8, u16))ext::FUN_1801b6ca0)((s64)(lVar2), (u8)(bVar5 - 0x13), (u16)(sVar3 + 0x5b));
      uVar4 = (u16)(*(short *)(*plVar7 + 2) + 0xe000);
      if (((((u32 *)ext::DAT_180b2143c))[uVar4 >> 5] & 0x80000000U >> ((u8)uVar4 & 0x1f)) != 0) {
        cVar8 = (char)('\0');
        goto LAB_180420292;
      }
    }
    plVar7 = (s64 *)(plVar7 + 1);
    iVar1 = (int)(iVar6 + -0x1d);
    iVar6 = (int)(iVar6 + 1);
    if (4 < iVar1) {
      return;
    }
  } while( true );
}
