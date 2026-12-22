#include "auto/d2auto.h"
// Readable source of vt21: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a80b8[]; void FUN_1801be100(); void FUN_18020e310(); void FUN_18023c210(); void FUN_180363bf0(); }
// FUNCTION: MAIN 0x180370930
extern "C" u64 * FUN_180370930(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a80b8);
  ((u64(*)(u64))ext::FUN_18023c210)((u64)(param_1 + 0x23e));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x236)));
  ((u64(*)(u64 *))ext::FUN_180363bf0)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1240);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670630[]; void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x180370990
extern "C" s64 FUN_180370990(s64 param_1, float param_2)
{
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  s64 lVar4;
  float fVar5;
  fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(((*(float *)(param_1 + 0xb4) - param_2) - 1.5707964f) + 1.5707964f)));
  puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar1 = (u32)(puVar2[*puVar2]);
  iVar3 = (int)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670630))((u64)((char *)((u64)uVar1 + (s64)puVar2)), (u64)("RUNOFS64"), 8));
  lVar4 = (s64)((s64)((int)((fVar5 + 3.1415927f) / 0.7853982f) + 3));
  if (iVar3 == 0) {
    return (s64)(*(s64 *)((char *)((u64)uVar1 + (s64)puVar2) + lVar4 * 8) +
           *(s64 *)(param_1 + 0xe80));
  }
  return (s64)((u64)*(u32 *)(*(s64 *)(param_1 + 0xe80) + lVar4 * 4) +
         *(s64 *)(param_1 + 0xe80));
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x180370d50
extern "C" void FUN_180370d50(s64 param_1, float param_2, float param_3)
{
  float fVar1;
  s64 lVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  fVar4 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(((*(float *)(param_1 + 0xb4) - param_2) - 1.5707964f) + 3.1415927f + 1.5707964f)));
  lVar2 = (s64)(*(s64 *)(param_1 + 0xf8));
  iVar3 = (int)(0);
  if (*(char *)(param_1 + 0xd76) != '\0') {
    fVar5 = (float)(cosf(fVar4));
    fVar4 = (float)(sinf(fVar4));
    do {
      fVar1 = (float)(*(float *)(lVar2 + 0xb0));
      iVar3 = (int)(iVar3 + 1);
      *(float *)(lVar2 + 0xb0) = fVar5 * fVar1 * param_3;
      *(float *)(lVar2 + 0xb8) = fVar4 * fVar1 * param_3;
      lVar2 = (s64)(*(s64 *)(lVar2 + 0xf8));
    } while (iVar3 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b6b240[]; void FUN_1801bd580(); void FUN_1801bd6d0(); void FUN_18020cfd0(); void FUN_18020d4e0(); void FUN_180437870(); void FUN_180437d80(); }
// FUNCTION: MAIN 0x180370e40
extern "C" void FUN_180370e40(s64 *param_1)
{
  u32 uVar1;
  u64 uVar2;
  s64 xo_RAX;
  float fVar3;
  *(u32 *)(param_1 + 0x1a8) = *(u32 *)(param_1 + 0x1a8) | 0x800000;
  *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) | 8;
  *(u32 *)((s64)param_1 + 0xe34) = 1;
  uVar2 = (u64)(((u64(*)(s64 *, u32))ext::FUN_180437870)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(*(u8 *)((s64)param_1 + 0xe7a) & 0x1f)));
  if ((char)uVar2 != '\0') {
    *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) & 0xfffffff7;
    *(u32 *)(param_1 + 0x1c7) = 2;
    param_1[0x217] = param_1[0x217] & 0xfffffffffffffff7;
    *(u32 *)(param_1 + 0x22b) = *(u32 *)(param_1 + 0x22b) & 0xffffffef;
  }
  if ((int)param_1[0x1c7] == 2) {
    *(u32 *)((s64)param_1 + 0x10e4) = *(u32 *)((s64)param_1 + 0x10e4) & 0xfffffff7;
    param_1[0x217] = param_1[0x217] & 0xfffffffffffffff7;
    *(u32 *)(param_1 + 0x22b) = *(u32 *)(param_1 + 0x22b) & 0xffffffef;
    ((u64(*)(s64 *, u32))ext::FUN_180437d80)((s64 *)(((u8 *)ext::DAT_180b321c0)), (u32)(*(u8 *)((s64)param_1 + 0xe7a) & 0x1f));
  }
  (**(code **)(*param_1 + 0x160))(param_1);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x23c)), (u64)(*(d2cVec **)(xo_RAX + 0xa0)));
  uVar1 = (u32)(*(u32 *)(param_1[0x15] + 4));
  *(u32 *)((s64)param_1 + 0x10ec) = *(u32 *)((s64)param_1 + 0x10ec) | 0x40080;
  *(u32 *)(param_1 + 0x1ca) = uVar1;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x21e)), (u64)((d2cVec *)(param_1 + 0x18)));
  fVar3 = (float)(((float(*)())ext::FUN_1801bd580)());
  *(float *)((s64)param_1 + 0x10fc) = fVar3 * 0.01f + 0.01f;
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  *(u8 *)((s64)param_1 + 0x1111) = 0xb;
  *(u8 *)(param_1 + 0x222) = ((u8)uVar1 & 7) + 1;
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  *(short *)((s64)param_1 + 0x1112) = (short)uVar1;
  if ((5 < (u16)((*(u16*)ext::DAT_180b6b240) - 0x114U)) && (1 < (u16)((*(u16*)ext::DAT_180b6b240) - 0x11cU))) {
    return;
  }
  ((u64(*)(s64))ext::FUN_18020d4e0)((s64)((s64)param_1));
  return;
}
