#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180460000_180470000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670e00[]; extern u8 DAT_180671180[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; void FUN_18013f2e0(); void FUN_1801bcfa0(); void FUN_1802dbac0(); void FUN_18045ce80(); void FUN_180468070(); void FUN_180472cc0(); void FUN_1804831b0(); }
// FUNCTION: MAIN 0x18046da70
extern "C" void FUN_18046da70(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  d2cVec *pcVar3;
  u64 uVar4;
  float fVar5;
  u64 in_stack_ffffffffffffff31;
  d2cVec local_b8;
  d2cVec local_a8;
  d2cVec local_98;
  d2cVec local_88;
  d2cVec local_78;
  D2Buf<80> local_68_b; u8 *const local_68 = (u8 *)local_68_b.w;
  in_stack_ffffffffffffff31 = (u64)(0);
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  lVar2 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_a8), (u64)((d2cVec *)(param_1 + 400)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(&local_b8), (u64)((d2cVec *)(param_1 + 0x1a0)));
  if ((lVar2 == 0) || (lVar1 == 0)) goto LAB_18046dc9a;
  if (*(char *)(param_1 + 0x182) == '\0') {
    *(u8 *)(param_1 + 0x182) = 1;
    (*(u32*)ext::DAT_1809c8714) = 0;
    (*(u32*)ext::DAT_1809c8718) = 0;
    fVar5 = sqrtf((local_a8.x - local_b8.x) * (local_a8.x - local_b8.x) +
                  (local_a8.y - local_b8.y) * (local_a8.y - local_b8.y) +
                  (local_a8.z - local_b8.z) * (local_a8.z - local_b8.z));
    *(float *)(param_1 + 0x418) = fVar5;
    pcVar3 = (d2cVec *)((d2cVec *)((float *(*)(u64, float *, u64, u64))ext::FUN_180472cc0)((u64)(param_1), (float *)(&local_78), (u64)(param_1 + 0x1a0), (u64)(param_1 + 400)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1b0)), (u64)(pcVar3));
LAB_18046db7f:
    ((float(*)(s64, char, char, float, float))ext::FUN_180468070)((s64)(param_1), '\0', '\0', (float)(-0.7853982f), (float)(0.87266463f));
    fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b0))));
    *(float *)(param_1 + 0x1b0) = fVar5;
    fVar5 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)(*(float *)(param_1 + 0x1b4))));
    *(float *)(param_1 + 0x1b4) = fVar5;
    ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_68), (u64)((d2cVec *)(param_1 + 0x1b0)), 4);
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_98), (float)(0.0f), (float)(0.0f), (float)(*(float *)(param_1 + 0x418)), (float)(1.0f));
    pcVar3 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671180))((u64)(&local_98), (u64)(&local_78), (u64)(local_68)));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_b8), (u64)(pcVar3));
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180670e00))((u64)(&local_b8), (u64)(&local_a8));
    *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) & 0x7fffffff;
    uVar4 = (u64)(((u64(*)(u64, u64, u64, u32, float, u64, u32 *, s64))ext::FUN_18045ce80)((u64)(&local_b8), (u64)(&local_a8), (u64)(&local_b8), 0x10000, 8.0f, (u64)(CONCAT71(in_stack_ffffffffffffff31,1)), 0, 0));
    if ((int)uVar4 != 0) {
      *(u32 *)(param_1 + 0x2fc) = *(u32 *)(param_1 + 0x2fc) | 0x80000000;
    }
  }
  else if (*(char *)(param_1 + 0x182) == '\x01') goto LAB_18046db7f;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 400)), (u64)(&local_a8));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x1a0)), (u64)(&local_b8));
LAB_18046dc9a:
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_88), (float)(0.0f), (float)(1.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((d2cVec *)(param_1 + 0x380)), (u64)(&local_88));
  ((u64(*)(u64))ext::FUN_1804831b0)((u64)((u8 *)param_1));
  return;
}
