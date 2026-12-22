#include "auto/d2auto.h"
// Readable source of esp27: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670da0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df8[]; extern u8 DAT_180671248[]; extern u8 DAT_180671360[]; extern u8 DAT_180671378[]; void FUN_180140560(); void FUN_18018c850(); void FUN_180192830(); }
// FUNCTION: MAIN 0x1801a9020
extern "C" float FUN_1801a9020(s64 *param_1, float param_2)
{
  float fVar1;
  float fVar2;
  short sVar3;
  short sVar4;
  d2cVec *pcVar5;
  d2cVec local_68;
  d2cVec local_58;
  d2cVec local_48;
  d2cVec local_38;
  d2cVec local_28 [2];
  ((u64(*)(s64 *))ext::FUN_180192830)((s64 *)(param_1));
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_58));
  ((u64(*)(s64, u64))ext::FUN_18018c850)((s64)(param_1), (u64)(&local_68));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)((d2cVec *)(param_1 + 0x58)), (u64)(&local_38), (u64)(&local_68)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_58), (u64)(pcVar5));
  sVar3 = (short)(*(short *)((s64)param_1 + 0x266));
  sVar4 = (short)(*(short *)((s64)param_1 + 0x264));
  fVar1 = (float)(*(float *)((s64)param_1 + 0x2dc));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(&local_68), (u64)(&local_48), (u64)((d2cVec *)(param_1 + 0x58)));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64))(*(void **)ext::DAT_180670de8))((u64)(&local_48), (u64)(&local_38)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_48), (u64)(pcVar5));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, float))(*(void **)ext::DAT_180670df8))((u64)(&local_48), (u64)(&local_38), (float)(((float)((int)sVar3 - (int)sVar4) / (float)(int)sVar3) * fVar1)));
  pcVar5 = (d2cVec *)(((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670da0))((u64)((d2cVec *)(param_1 + 0x58)), (u64)(local_28), (u64)(pcVar5)));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(&local_68), (u64)(pcVar5));
  ((u64(*)(s64, u64))ext::FUN_180140560)((s64)((s64)param_1), (u64)(&local_68));
  fVar1 = (float)(*(float *)((s64)param_1 + 0x2d4));
  fVar2 = (float)(*(float *)(param_1 + 0x5b));
  *(float *)(param_1 + 0x2c) =
       (fVar1 * local_58.x + *(float *)(param_1 + 0x2c)) - fVar2 * local_58.y;
  *(float *)((s64)param_1 + 0x164) =
       fVar1 * local_58.y + *(float *)((s64)param_1 + 0x164) + fVar2 * local_58.x;
  *(float *)(param_1 + 0x2d) = fVar1 * local_58.z + *(float *)(param_1 + 0x2d) + fVar2 * local_58.z;
  return (float)(fVar2 * local_58.x);
}
