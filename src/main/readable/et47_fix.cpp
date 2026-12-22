#include "auto/d2auto.h"
// Readable source of et47: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180167110(); void FUN_18020c9d0(); void FUN_18020d770(); void FUN_18020e320(); void FUN_180212140(); }
// FUNCTION: MAIN 0x1802ee2a0
extern "C" u8 FUN_1802ee2a0(u8 *param_1)
{
  u32 *puVar1;
  u64 uVar2;
  puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
  uVar2 = ((u64(*)(s64, s64, u32 *, u8))ext::FUN_18020d770)((s64)(param_1), (s64)(*(s64 *)((u64)puVar1[*puVar1] + 0x10 + (s64)puVar1)
                                + (s64)puVar1), (u32 *)(*(s64 *)((u64)puVar1[*puVar1] + 8 + (s64)puVar1) +
                        (s64)puVar1), 0);
  if ((int)uVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)((s64)param_1), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)((s64)param_1));
    *(u32 *)(param_1 + 0xe34) = 1;
    *(u32 *)(param_1 + 0xc0) = 0x3f800000;
    *(u32 *)(param_1 + 0xc4) = 0x3f800000;
    *(u32 *)(param_1 + 200) = 0x3f800000;
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1080)), (u64)(param_1), 0xff, '\x19', '\x19', 1, 0, 0xb, 0, '\v');
    *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1098)), 0xc, 0x200000, 0, 0x28, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    param_1[0x1100] = (u8)0x0;
    *(u64 *)(param_1 + 0x10d8) = 0x300;
    return (u8)((1));
  }
  return (u8)(uVar2 & 0xffffffffffffff00);
}
