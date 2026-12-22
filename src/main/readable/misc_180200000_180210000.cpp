#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180200000_180210000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; void FUN_180201660(); }
// FUNCTION: MAIN 0x180200ef0
extern "C" u8 * FUN_180200ef0(s64 param_1, u8 *param_2, float param_3)
{
  float fVar1;
  float fVar2;
  s64 lVar3;
  int iVar4;
  s64 lVar5;
  s64 lVar6;
  s64 lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  if (*(char *)(param_1 + 0x1190) == '\0') {
    *(u8 *)(param_1 + 0x1190) = 1;
    lVar5 = (s64)(8);
    do {
      ((u64(*)(s64))ext::FUN_180201660)((s64)(param_1));
      lVar5 = (s64)(lVar5 + -1);
    } while (lVar5 != 0);
  }
  iVar4 = (int)((int)param_3);
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(param_2));
  lVar7 = (s64)((s64)iVar4);
  param_3 = (float)(param_3 - (float)iVar4);
  fVar1 = (float)(*(float *)(param_1 + (lVar7 + 0x111) * 0x10));
  lVar6 = (s64)((s64)(iVar4 + 1));
  fVar10 = (float)(param_3 * param_3);
  fVar2 = (float)(*(float *)(param_1 + (lVar6 + 0x111) * 0x10));
  lVar3 = (s64)((s64)(iVar4 + -1));
  fVar11 = (float)(fVar10 * param_3);
  lVar5 = (s64)((s64)(iVar4 + 2));
  fVar9 = (float)((fVar2 - *(float *)(param_1 + (lVar3 + 0x111) * 0x10)) * 0.5f);
  fVar8 = (float)((*(float *)(param_1 + (lVar5 + 0x111) * 0x10) - fVar1) * 0.5f);
  *(float *)param_2 =
       (((fVar2 * 3.0f - fVar1 * 3.0f) - (fVar9 + fVar9)) - fVar8) * fVar10 +
       (((fVar1 + fVar1) - (fVar2 + fVar2)) + fVar9 + fVar8) * fVar11 + fVar9 * param_3 + fVar1;
  fVar1 = (float)(*(float *)(param_1 + 0x1114 + lVar7 * 0x10));
  fVar2 = (float)(*(float *)(param_1 + 0x1114 + lVar6 * 0x10));
  fVar8 = (float)((*(float *)(param_1 + 0x1114 + lVar5 * 0x10) - fVar1) * 0.5f);
  fVar9 = (float)((fVar2 - *(float *)(param_1 + 0x1114 + lVar3 * 0x10)) * 0.5f);
  *(float *)(param_2 + 4) =
       (((fVar1 + fVar1) - (fVar2 + fVar2)) + fVar9 + fVar8) * fVar11 +
       (((fVar2 * 3.0f - fVar1 * 3.0f) - (fVar9 + fVar9)) - fVar8) * fVar10 + fVar9 * param_3 + fVar1;
  fVar1 = (float)(*(float *)(param_1 + 0x1118 + lVar7 * 0x10));
  fVar2 = (float)(*(float *)(param_1 + 0x1118 + lVar6 * 0x10));
  fVar8 = (float)(*(float *)(param_1 + 0x1118 + lVar5 * 0x10));
  fVar9 = (float)(*(float *)(param_1 + 0x1118 + lVar3 * 0x10));
  *(u32 *)(param_2 + 0xc) = 0x3f800000;
  fVar9 = (float)((fVar2 - fVar9) * 0.5f);
  fVar8 = (float)((fVar8 - fVar1) * 0.5f);
  *(float *)(param_2 + 8) =
       (((fVar2 * 3.0f - fVar1 * 3.0f) - (fVar9 + fVar9)) - fVar8) * fVar10 +
       (((fVar1 + fVar1) - (fVar2 + fVar2)) + fVar9 + fVar8) * fVar11 + fVar9 * param_3 + fVar1;
  return (u8 *)(param_2);
}

namespace ext { void FUN_1801989f0(); }
// FUNCTION: MAIN 0x180202690
extern "C" void FUN_180202690(s64 param_1)
{
  u8 bVar1;
  bVar1 = (u8)(*(u8 *)(param_1 + 0x1101));
  *(u8 *)(param_1 + 0x1101) = bVar1 + 1;
  if (10 < bVar1) {
    *(u8 *)(param_1 + 0x1101) = 0;
    ((u64(*)(u64, u64, u64, u64, u64, u64))ext::FUN_1801989f0)(1, 8, (u64)(param_1), 0, 0xffffffff, 0xffffffffffffffff);
  }
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180679d88[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802027d0 { B_1802027d0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802027d0(); }; struct D_1802027d0 : B_1802027d0 { D_1802027d0(); }; }
// FUNCTION: MAIN 0x1802027d0
d2eh::D_1802027d0::D_1802027d0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180679d88);
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x20e)));
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x211));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x222)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x224)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22a)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x22c)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x234)));
}

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180679d88[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180199eb0(); void FUN_18019a000(); void FUN_1801b1770(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x180202860
extern "C" void FUN_180202860(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u32 uVar1;
  s64 lVar2;
  *param_1 = ((u64)ext::DAT_180679d88);
  lVar2 = (s64)(((s64(*)(u64, u64, u64, u64, u64))ext::FUN_1801b1770)((u64)(param_1[0x1d0]), (u64)(((u8 *)ext::DAT_180672110)), 0, (u64)(param_4), 0xfffffffffffffffe));
  if (lVar2 != 0) {
    uVar1 = (u32)(((int(*)(int))ext::FUN_18019a000)((int)(*(u32 *)(param_1 + 0x1d1))));
    ((u64(*)(u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), (u64)(uVar1));
  }
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  return;
}

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_180679ff0[]; void FUN_180166eb0(); void FUN_18020e2f0(); void FUN_18020e490(); }
namespace d2eh { struct B_1802067a0 { B_1802067a0() { ((void (*)(void *))ext::FUN_18020e490)(this); } ~B_1802067a0(); }; struct D_1802067a0 : B_1802067a0 { D_1802067a0(); }; }
// FUNCTION: MAIN 0x1802067a0
d2eh::D_1802067a0::D_1802067a0()
{
  u64 *param_1 = (u64 *)this;
  *param_1 = ((u64)ext::DAT_180679ff0);
  ((u32 *(*)(u32 *))ext::FUN_180166eb0)((u32 *)(param_1 + 0x20f));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x21e)));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)((u8 *)(param_1 + 0x220)));
  *(u32 *)(param_1 + 0x22d) = 0xefefefef;
  *(u32 *)((s64)param_1 + 0x116c) = 0;
  *(u32 *)(param_1 + 0x22e) = 0x3f800000;
  param_1[0x22f] = 0;
  ((u64(*)(u64))ext::FUN_18020e2f0)((u64)((u8 *)(param_1 + 0x231)));
  *(u32 *)((s64)param_1 + 0x10ec) = 0;
  param_1[0x20e] = 0;
  *(u8 *)((s64)param_1 + 0x11a2) = 0;
  *(u32 *)(param_1 + 0x22c) = 0x3f800000;
}

namespace ext { extern u8 DAT_1809cf240[]; void FUN_1803e54e0(); }
// FUNCTION: MAIN 0x18020d2b0
extern "C" void FUN_18020d2b0(s64 param_1, short param_2)
{
  int iVar1;
  u32 uVar2;
  if (*(s64 *)(param_1 + 0xd48) != 0) {
    iVar1 = (int)(*(int *)(param_1 + 0xd84));
    uVar2 = (u32)((u32)*(short *)(param_1 + 0xd70));
    if (iVar1 == 0xf) {
      if ((*(u8 *)(*(s64 *)(param_1 + 0xd48) + 0x70) & 0x80) == 0) {
        iVar1 = (int)(2);
        uVar2 = (u32)(1);
      }
      else {
        iVar1 = (int)(4);
        uVar2 = (u32)((u32)param_2);
      }
    }
    *(s64 *)(param_1 + 0xde0) = param_1;
    ((u64(*)(s64, u64, int, u32))ext::FUN_1803e54e0)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)(param_1 + 0xda8), (int)(iVar1), (u32)(uVar2));
    return;
  }
  return;
}
