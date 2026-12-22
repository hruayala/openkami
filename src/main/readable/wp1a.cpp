#include "auto/d2auto.h"
// Readable source of wp1a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ae100[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18038d2a0
extern "C" u64 * FUN_18038d2a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ae100);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x217));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x217));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x214)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1130, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18038d790
extern "C" float FUN_18038d790(s64 param_1, u8 param_2)
{
  s64 xo_RAX;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc0) =
       (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar1 * 0.4f + 1.2f);
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 200) =
       (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
       (fVar1 * 0.4f + 1.2f);
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc4) = fVar1 * 2.0f + 6.0f;
  *(u8 *)((u64)param_2 + 0x1120 + param_1) = 1;
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
  if (*(float *)(xo_RAX + 0x84) <= fVar1 && fVar1 != *(float *)(xo_RAX + 0x84)) {
    *(float *)(xo_RAX + 0x84) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_180671178[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; void FUN_1801674c0(); void FUN_1804bd280(); }
// FUNCTION: MAIN 0x18038db30
extern "C" void FUN_18038db30(s64 param_1)
{
  D2Buf<104> d2fr_68_b;
  char cVar1;
  float fVar2;
  float fVar3;
  u8 auStackY_98 [32];
  u8 *const local_68 = (u8 *)((u8 *)d2fr_68_b.w);
  u8 *const local_58 = (u8 *)((u8 *)d2fr_68_b.w + 16);
  u64 &local_18 = *(u64 *)((u8 *)d2fr_68_b.w + 80);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u64 *)(param_1 + 0xe20) = 0;
    *(u32 *)(param_1 + 0xe28) = 0;
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(param_1 + 0x1090)), (u64)(*(u8 **)(param_1 + 0xa8)));
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return;
  }
  cVar1 = (char)(((bool(*)(s64))ext::FUN_1801674c0)((s64)(param_1 + 0x10b8)));
  if (cVar1 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x201;
  }
  **(float **)(param_1 + 0xa8) = **(float **)(param_1 + 0xa8) + *(float *)(param_1 + 0xe20);
  *(float *)(*(s64 *)(param_1 + 0xa8) + 8) =
       *(float *)(*(s64 *)(param_1 + 0xa8) + 8) + *(float *)(param_1 + 0xe28);
  fVar3 = (float)(*(float *)(param_1 + 0xe20) * 0.95f);
  fVar2 = (float)(*(float *)(param_1 + 0xe28) * 0.95f);
  *(float *)(param_1 + 0xe20) = fVar3;
  *(float *)(param_1 + 0xe28) = fVar2;
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_68), (float)(fVar2), (float)(0.0f), (float)(-fVar3), (float)(1.0f));
  fVar2 = sqrtf(*(float *)(param_1 + 0xe28) * *(float *)(param_1 + 0xe28) +
                *(float *)(param_1 + 0xe20) * *(float *)(param_1 + 0xe20));
  ((u64(*)(u64, float *, u64, float))ext::FUN_1804bd280)((u64)(local_58), (float *)((float *)local_68), (u64)(*(u8 **)(param_1 + 0xa8)), (float)((fVar2 * 6.2831855f) / 62.831856f));
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671178))((u64)((u8 *)(param_1 + 0x50)), (u64)(local_58), (u64)((u8 *)(param_1 + 0x50)));
  return;
}
