#include "auto/d2auto.h"
// Readable source of ut32: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806ba068[]; extern u8 DAT_180799b50[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_180199eb0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18057d610
extern "C" u64 * FUN_18057d610(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806ba068);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x20e));
  ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_180199eb0)((u64)(((u8 *)ext::DAT_180799b50)), 0x24a, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x20e));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10e0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180b205c0[]; void FUN_180167110(); void FUN_180167240(); void FUN_1801989f0(); void FUN_18020cfd0(); void FUN_18020d150(); void FUN_1804b9c70(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x18057d750
extern "C" void FUN_18057d750(s64 param_1)
{
  u32 *puVar1;
  s64 xo_RAX;
  float fVar2;
  u64 uVar3;
  u32 uVar4;
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x800000;
  *(u32 *)(param_1 + 0xe34) = 1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 0));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1070)), 100, 0x200000, 0, 0, 0xfeb6, (u64)(xo_RAX + 0x50), (u64)(param_1));
  uVar4 = (u32)(0);
  ((u64(*)(s64, u16, u16, u16, s64))ext::FUN_180167240)((s64)(param_1 + 0x1070), 0, 0, 0, 0);
  *(u64 *)(param_1 + 0x10b0) = *(u64 *)(param_1 + 0x10b0) | 0xf1;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(param_1));
  uVar3 = (u64)(CONCAT44(uVar4,1));
  ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24a, 1, (s64)(param_1), 0, (u64)(uVar3), 0xffffffffffffffff);
  uVar4 = (u32)((u32)((u64)uVar3 >> 0x20));
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 0x40) != 0) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0xe34) = 0x30001;
    fVar2 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(fVar2), 0);
    uVar3 = (u64)(CONCAT44(uVar4,0xffffffff));
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24a, 3, (s64)(param_1), 0, (u64)(uVar3), 0xffffffffffffffff);
    uVar4 = (u32)((u32)((u64)uVar3 >> 0x20));
  }
  if ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x81c) & 0x10) != 0) {
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    *(u32 *)(param_1 + 0xe34) = 0x30001;
    fVar2 = (float)(((float(*)(s64))ext::FUN_1804b9c70)((s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1)));
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x20 + (s64)puVar1) + (s64)puVar1), 0, 0, (float)(1.0f), (float)(fVar2), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x24a, 3, (s64)(param_1), 0, (u64)(CONCAT44(uVar4,0xffffffff)), 0xffffffffffffffff);
  }
  return;
}
