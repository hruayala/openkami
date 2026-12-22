#include "auto/d2auto.h"
// Readable source of et30: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180799b50[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b205c0[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180199e50(); void FUN_1801bd6d0(); void FUN_18020e320(); void FUN_18020e750(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed2b0(); void FUN_1803edf40(); }
// FUNCTION: MAIN 0x180630000
extern "C" u8 FUN_180630000(u8 *param_1)
{
  u8 *pcVar1;
  u32 uVar2;
  u32 *puVar3;
  u32 uVar4;
  u32 uVar5;
  u64 uVar6;
  D2Buf<16> local_18_b; u8 *const local_18 = (u8 *)local_18_b.w;
  uVar6 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar6 != '\0') {
    puVar3 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x42c, (u64)(*(s64 *)((u64)puVar3[*puVar3] + 0x18 + (s64)puVar3) +
                  (s64)puVar3));
    ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_18), (float)(0.0f), (float)(-20.0f), (float)(0.0f), (float)(1.0f));
    pcVar1 = (u8 *)(param_1 + 0x1070);
    ((u64(*)(void *, u32, u32, u32))ext::FUN_1803ed2b0)((void *)(pcVar1), 6, 1, 8);
    ((u64(*)(s64, u32, u32))ext::FUN_1803ec750)((s64)((s64)pcVar1), 0, 0xf);
    ((u64(*)(s64, float *, float, float, int))ext::FUN_1803ec7d0)((s64)((s64)pcVar1), (float *)((float *)local_18), (float)(50.0f), 80.0f, '\x02');
    ((u64(*)(s64, int))ext::FUN_1803edf40)((s64)((s64)pcVar1), '\0');
    ((u64(*)(s64, u64 *, int, u64, u32))ext::FUN_1803ec760)((s64)((u64)(((u8 *)ext::DAT_180af75a0))), (u64 *)((u64 *)pcVar1), 10, (u64)(param_1), 0xffff);
    ((u64(*)(u16 *, u32, u32, u32, u32, u32, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1120)), 0x14, 0x200000, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x1160) = *(u64 *)(param_1 + 0x1160) | 0x404007;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
    ((u64(*)(u64, u64, u32, u32, u32, u32, int, int, int, u32))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1188)), (u64)(param_1), 0xff, '\n', '\n', 1, 0, 5, 0, '\x05');
    uVar4 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    param_1[0x11eb] = (u8)((u8)uVar4 & 7);
    param_1[0x11a6] = (u8)(-((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x10) != 0) & 3);
    uVar5 = (u32)(*(u32 *)(param_1 + 0x11a0) >> 0x19);
    if ((uVar5 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1120), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfdffffff);
    }
    if (((u8)param_1[0x11a3] & 1) != 0) {
      ((u64(*)(s64, int))ext::FUN_1803edf40)((s64)((s64)pcVar1), '\0');
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x11a0), 0xfeffffff);
    }
    return (u8)((1));
  }
  return (u8)(uVar6);
}
