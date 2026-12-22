#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180490000_1804a0000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807a8cb0[]; void FUN_180133280(); void FUN_1803f3170(); void FUN_1803f4900(); void FUN_1804561c0(); void FUN_180456520(); void FUN_1804567b0(); void FUN_18048efb0(); }
// FUNCTION: MAIN 0x180492190
extern "C" void FUN_180492190(short *param_1, u16 param_2, u8 param_3, u8 param_4)
{
  u8 *puVar1;
  int iVar2;
  u32 uVar3;
  s64 lVar4;
  s64 *plVar5;
  if (param_2 != 0xffff) {
    *(u8 *)(param_1 + 1) = 0;
    *(u8 *)((s64)param_1 + 3) = param_3;
    *param_1 = param_2;
    *(u8 *)(param_1 + 2) = param_4;
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u8 *))ext::FUN_1803f4900)(puVar1);
    iVar2 = (int)((**(code **)(*(s64 *)(puVar1 + 0x20) + 0x10))(puVar1 + 0x20,0xffffffff));
    if (-1 < iVar2) {
      uVar3 = (u32)((**(code **)(*(s64 *)(puVar1 + 0x20) + 8))(puVar1 + 0x20));
      plVar5 = (s64 *)((s64 *)((s64)iVar2 * 0x70 + *(s64 *)(puVar1 + 0x28)));
      ((u64(*)(s64 *))ext::FUN_1804561c0)((s64 *)(plVar5));
      if (plVar5[3] != 0) {
        plVar5[3] = 0;
      }
      lVar4 = (s64)(((u8 *(*)(u64, u64, int))ext::FUN_180133280)((u64)(((u64)ext::FUN_18048efb0)), (u64)(param_1), (int)(uVar3)));
      plVar5[3] = lVar4;
      ((u64(*)(s64))ext::FUN_1804567b0)((s64)((s64)plVar5));
      ((u64(*)(s64 *))ext::FUN_180456520)((s64 *)(plVar5));
    }
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
    return;
  }
  *(u8 *)(param_1 + 1) = 1;
  return;
}

namespace ext { extern u8 DAT_180670c60[]; extern u8 DAT_1806711b0[]; }
// FUNCTION: MAIN 0x1804970d0
extern "C" int * FUN_1804970d0(s64 param_1, int param_2, s64 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  piVar2 = (int *)(*(int **)(param_1 + 0x100));
  piVar3 = (int *)((int *)0x0);
  if (*piVar2 != param_2) {
    do {
      piVar1 = (int *)(piVar2);
      piVar2 = (int *)(*(int **)(piVar1 + 2));
      if (piVar2 == (int *)0x0) {
        *piVar1 = param_2;
        piVar2 = (int *)(piVar1);
        if (param_3 != 0) {
          if (*(u8 **)(piVar1 + 6) != (u8 *)0x0) {
            ((u64(*)(u64))(*(void **)ext::DAT_1806711b0))((u64)(*(u8 **)(piVar1 + 6)));
          }
          *(s64 *)(piVar1 + 6) = param_3;
          ((u64(*)(u64))(*(void **)ext::DAT_180670c60))((u64)((u8 *)param_3));
        }
        break;
      }
      piVar3 = (int *)(piVar1);
    } while (*piVar2 != param_2);
    if ((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x100) != piVar2)) {
      *(u64 *)(piVar3 + 2) = *(u64 *)(piVar2 + 2);
      *(u64 *)(piVar2 + 2) = *(u64 *)(param_1 + 0x100);
      *(int **)(param_1 + 0x100) = piVar2;
    }
  }
  return (int *)(piVar2);
}

// NONMATCHING: Combines the adjacent state comparisons into an unsigned range test.
// FUNCTION: MAIN 0x180497c40
extern "C" bool FUN_180497c40(const u8* object)
{
    if (object[0xe34] != 1)
        return false;
    const u8 state = object[0xe35];
    if (state == 0 || state == 1)
        return true;
    return state == 7;
}

namespace ext { extern u8 DAT_180670680[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; void FUN_180198670(); void FUN_1802dbac0(); void FUN_180498280(); }
// FUNCTION: MAIN 0x1804992f0
extern "C" float FUN_1804992f0(s64 param_1)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  u64 uVar8;
  s64 lVar9;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  d2cVec local_18;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    iVar7 = (int)((**(code **)(**(s64 **)(param_1 + 0x11f0) + 0x60))(*(s64 **)(param_1 + 0x11f0)));
    if (iVar7 == 0x103) {
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_18), (float)(0.0f), (float)(6.0f), (float)(10.0f), (float)(1.0f));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_18), (u64)(*(u8 **)(param_1 + 0x11e8)), (u64)(&local_18));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)(*(u8 **)(param_1 + 0x11e8)));
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670680))((u64)((u8 *)(param_1 + 0x50)), (u64)(&local_18));
    }
    else {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(param_1 + 0x50)), (u64)(*(u8 **)(param_1 + 0x11e8)));
    }
    uVar8 = (u64)(((u64(*)(s64 *))ext::FUN_180498280)((s64 *)(param_1)));
    if ((char)uVar8 == '\0') {
      return (float)(xin_XO_XMM0_Da);
    }
    *(char *)(param_1 + 0xe36) = *(char *)(param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  lVar9 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  if ((*(u32 *)(param_1 + 0x11b0) >> 2 & 1) != 0) {
    ((u64(*)(s64, int, int))ext::FUN_180198670)((s64)(param_1), 0, 2);
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 2;
    *(u32 *)(param_1 + 0x11b0) = *(u32 *)(param_1 + 0x11b0) & 0xfffffffb;
  }
  pfVar1 = (float *)(*(float **)(lVar9 + 0xa8));
  pfVar2 = (float *)(*(float **)(param_1 + 0xa8));
  fVar3 = (float)(*pfVar1);
  fVar4 = (float)(pfVar1[1]);
  fVar5 = (float)(pfVar1[2]);
  fVar6 = (float)(pfVar1[3]);
  *pfVar2 = fVar3;
  pfVar2[1] = fVar4;
  pfVar2[2] = fVar5;
  pfVar2[3] = fVar6;
  return (float)(fVar3);
}

namespace ext { extern u8 DAT_1807ab210[]; void FUN_180496f60(); void FUN_18049ebe0(); }
// FUNCTION: MAIN 0x18049ef50
extern "C" void FUN_18049ef50(u64 param_1, u32 param_2, u32 param_3, u64 param_4, u64 param_5)
{
  u32 uVar1;
  uVar1 = (u32)(((u32(*)(u64, u32))ext::FUN_180496f60)((u64)((*(u8 **)ext::DAT_1807ab210)), (u32)(param_2)));
  ((u64(*)(s64, u32, u16, u8, u32, float *, float *, u8, u32))ext::FUN_18049ebe0)((s64)(param_1), (u32)(uVar1), 0, (u8)(param_3), 0, (float *)(param_4), (float *)(param_5), 0, 0xffffffffu);
  return;
}
