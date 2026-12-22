#include "auto/d2auto.h"
// Readable source of cCockMap: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671370[]; extern u8 DAT_180792020[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_180b6b240[]; void FUN_180140ec0(); void FUN_1801b16c0(); void FUN_180426630(); void FUN_18042bb70(); void FUN_18042bcb0(); void FUN_18042c6e0(); void FUN_18042e280(); void FUN_18042e4c0(); void FUN_18042e560(); }
// FUNCTION: MAIN 0x180401eb0
extern "C" void FUN_180401eb0(s64 param_1)
{
  D2Buf<40> d2fr_28_b;
  u8 *puVar1;
  u8 bVar2;
  u8 *puVar3;
  u64 uVar4;
  s64 lVar5;
  float fVar6;
  u8 *const local_28 = (u8 *)((u8 *)d2fr_28_b.w);
  u8 *const local_18 = (u8 *)((u8 *)d2fr_28_b.w + 16);
  puVar3 = (u8 *)((*(u8 **)ext::DAT_1807a90b8));
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a90b8) + 0x218);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671370))((u64)(local_28), (u64)((u8 *)((*(u8 **)ext::DAT_1807a90b8) + 0x70)));
  uVar4 = (u64)(((u64(*)(s64, short))ext::FUN_18042e280)((s64)(puVar1), (short)((*(u16*)ext::DAT_180b6b240))));
  if ((char)uVar4 == '\0') {
    uVar4 = (u64)(((u64(*)(u64, short))ext::FUN_18042e560)((u64)(puVar1), (short)((*(u16*)ext::DAT_180b6b240))));
    if ((char)uVar4 == '\0') {
      return;
    }
    uVar4 = (u64)(((u64(*)(s64))ext::FUN_18042e4c0)((s64)(puVar1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    if (*(u32 **)(puVar3 + 0x2b8) == (u32 *)0x0) goto LAB_1804020b5;
    ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 7, (u32 *)(*(u32 **)(puVar3 + 0x2b8)), 0, 0);
    puVar3[0x3c0] = 3;
    lVar5 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(puVar3 + 0x2b8)), 1));
    *(s64 *)(puVar3 + 0x278) = lVar5 + 4;
    bVar2 = (u8)(*(u8 *)(lVar5 + 0xf));
    *(u32 *)(puVar3 + 0x348) = 0x3f800000;
    fVar6 = (float)((float)bVar2 / 255.0f);
    *(float *)(puVar3 + 0x354) = fVar6 + fVar6;
    ((u64(*)(s64, float *, float *, u64, u16))ext::FUN_18042c6e0)((s64)(puVar1), (float *)(puVar3 + 0x378), (float *)(puVar3 + 0x37c), (u64)(local_28), (u16)((*(u16*)ext::DAT_180b6b240)));
    ((u64(*)(s64, u64))ext::FUN_180426630)((s64)(puVar1), (u64)(local_18));
  }
  else {
    uVar4 = (u64)(((u64(*)(s64))ext::FUN_18042e4c0)((s64)(puVar1)));
    if ((char)uVar4 == '\0') {
      return;
    }
    ((u64(*)(s64, u32, u32 *, u32, u32))ext::FUN_180140ec0)((s64)((u64)(((u8 *)ext::DAT_180792020))), 7, (u32 *)(*(u32 **)(puVar3 + 0x2b8)), 0, 0);
    uVar4 = (u64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(*(u64 *)(puVar3 + 0x2b8)), 1));
    lVar5 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)(uVar4), 1));
    fVar6 = (float)((float)*(u8 *)(lVar5 + 0xf) / 255.0f);
    *(float *)(puVar3 + 0x354) = fVar6 + fVar6;
    ((u64(*)(s64, float *, float *, u64, u32, char, char))ext::FUN_18042bcb0)((s64)(puVar1), (float *)(puVar3 + 0x378), (float *)(puVar3 + 0x37c), (u64)(local_28), 1, 0, 0);
    puVar3[0x3c9] = 1;
    lVar5 = (s64)(((u64(*)(u64, short, short))ext::FUN_18042bb70)((u64)(puVar1), (short)(*(u16 *)(puVar3 + 0x3a6)), (short)((short)(char)puVar3[0x3b8])));
    if (lVar5 != 0) {
      *(float *)(puVar3 + 0x358) = (float)(int)*(short *)(lVar5 + 4);
      *(float *)(puVar3 + 0x35c) = (float)(int)*(short *)(lVar5 + 6);
    }
  }
  *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
  *(u8 *)(param_1 + 0xae) = 1;
LAB_1804020b5:
  *(u16 *)(param_1 + 0x62) = 0;
  *(u8 *)(param_1 + 100) = 0;
  return;
}
