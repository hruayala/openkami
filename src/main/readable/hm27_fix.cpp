#include "auto/d2auto.h"
// Readable source of hm27: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670db8[]; extern u8 DAT_180671350[]; void FUN_18020c9d0(); void FUN_18020cfd0(); void FUN_1802dbca0(); void FUN_180300080(); }
// FUNCTION: MAIN 0x180322250
extern "C" void FUN_180322250(u8 *param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u64 uVar3;
  s64 lVar4;
  s64 lVar5;
  float fVar6;
  float fVar7;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  ((u64(*)(u64))ext::FUN_180300080)((u64)(param_1));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  fVar7 = (float)(0.0f);
  lVar5 = (s64)(5);
  lVar4 = (s64)(xo_RAX);
  do {
    lVar2 = (s64)(*(s64 *)(lVar4 + 0x100));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(*(float *)(lVar2 + 0x80) - *(float *)(lVar4 + 0x80)), (float)(*(float *)(lVar2 + 0x84) - *(float *)(lVar4 + 0x84)), (float)(*(float *)(lVar2 + 0x88) - *(float *)(lVar4 + 0x88)), (float)(1.0f));
    fVar6 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670db8))((u64)(local_38)));
    lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
    fVar7 = (float)(fVar7 + fVar6);
    lVar5 = (s64)(lVar5 + -1);
  } while (lVar5 != 0);
  *(float *)(param_1 + 0x1310) = fVar7;
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0x12));
  *(u32 *)(xo_RAX_00 + 0x110) = *(u32 *)(xo_RAX_00 + 0x110) | 0x19;
  lVar4 = (s64)(*(s64 *)(xo_RAX_00 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  lVar4 = (s64)(*(s64 *)(lVar4 + 0xf8));
  puVar1 = (u32 *)((u32 *)(lVar4 + 0x110));
  *puVar1 = *puVar1 | 0x19;
  puVar1 = (u32 *)((u32 *)(*(s64 *)(lVar4 + 0xf8) + 0x110));
  *puVar1 = *puVar1 | 0x19;
  uVar3 = (u64)(((u64(*)(int))ext::FUN_1802dbca0)(0x382));
  *(u64 *)(param_1 + 0x1380) = uVar3;
  return;
}

namespace ext { extern u8 DAT_1806710d0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; void FUN_1801bde90(); void FUN_18020e210(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180323160
extern "C" void FUN_180323160(s64 param_1)
{
  D2Buf<12> local_48_b; u8 *const local_48 = (u8 *)local_48_b.w;
  u32 local_3c;
  D2Buf<48> local_38_b; u8 *const local_38 = (u8 *)local_38_b.w;
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(15.0f), (float)(1.0f));
  ((u64(*)(u64, u64, float))ext::FUN_1801bde90)((u64)(local_48), (u64)(local_38), (float)(*(float *)(*(s64 *)(param_1 + 0x1380) + 0xb4)));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_1806710d0))((u64)(local_48), (u64)(local_48), (u64)(*(u8 **)(*(s64 *)(param_1 + 0x1380) + 0xa8)));
  local_3c = (u32)(0x3f800000);
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)(param_1), 0x80, 5, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64, u64, float))ext::FUN_18020e210)((s64)(param_1), (u64)(local_48), (float)(0.2617994f));
  return;
}
