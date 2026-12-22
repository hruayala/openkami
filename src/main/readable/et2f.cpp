#include "auto/d2auto.h"
// Readable source of et2f: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806bdad8[]; void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e310(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18062dac0
extern "C" u64 * FUN_18062dac0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806bdad8);
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x211));
  ((u64(*)(u64))ext::FUN_18020e310)((u64)((u8 *)(param_1 + 0x20e)));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1180);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180799b50[]; void FUN_180166f40(); void FUN_180167110(); void FUN_180199e50(); void FUN_1801bd6d0(); void FUN_18020cf90(); void FUN_18020e320(); void FUN_18020e750(); }
// FUNCTION: MAIN 0x18062db20
extern "C" u8 FUN_18062db20(u8 *param_1)
{
  u32 uVar1;
  u32 *puVar2;
  u32 uVar3;
  u64 uVar4;
  s64 xo_RAX;
  s64 xo_RAX_00;
  int iVar5;
  u32 uVar6;
  uVar4 = (u64)(((u64(*)(s64))ext::FUN_18020e750)((s64)(param_1)));
  if ((char)uVar4 != '\0') {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    ((u64(*)(s64, int, u64))ext::FUN_180199e50)((s64)((u64)(((u8 *)ext::DAT_180799b50))), 0x42b, (u64)(*(s64 *)((u64)puVar2[*puVar2] + 0x18 + (s64)puVar2) + (s64)puVar2));
    uVar6 = (u32)(1);
    do {
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(uVar6)));
      uVar6 = (u32)(uVar6 + 1);
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 1;
    } while (uVar6 < 5);
    iVar5 = (int)(*(int *)(param_1 + 0xe38));
    if (iVar5 == 1) {
      iVar5 = (int)(2);
    }
    else if (iVar5 == 2) {
      iVar5 = (int)(3);
    }
    else if (iVar5 == 3) {
      iVar5 = (int)(4);
    }
    else {
      iVar5 = (int)(1);
    }
    xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar5)));
    *(u32 *)(xo_RAX_00 + 0x70) = *(u32 *)(xo_RAX_00 + 0x70) & 0xfffffffe;
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 0x14, 0x200000, 0, 0, 0, (u64)(param_1 + 0x50), (u64)(param_1));
    *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x4007;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
    ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\n', '\n', 1, 0, 5, 0, '\x05');
    param_1[0x1101] = (u8)0xff;
    uVar3 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    param_1[0x1103] = (u8)((u8)uVar3 & 7);
    uVar6 = (u32)(*(u32 *)(param_1 + 0x10fc) >> 0x1a);
    if ((uVar6 & 1) != 0) {
      ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1088), 0);
      *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) & 0xfffdffff;
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xffffefff;
      D2_LOCKCAS2_AND(*(u32 *)(param_1 + 0x10fc), 0xfbffffff);
    }
    return (u8)((1));
  }
  return (u8)(uVar4);
}
