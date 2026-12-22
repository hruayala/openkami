#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180360000_180370000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180362a90(); void FUN_180362ba0(); }
// FUNCTION: MAIN 0x180362c40
extern "C" void FUN_180362c40(s64 param_1)
{
  char cVar1;
  u64 uVar2;
  uVar2 = (u64)(((u64(*)(s64))ext::FUN_180362ba0)((s64)(param_1)));
  if ((char)uVar2 != '\0') {
    *(char *)(param_1 + 0x14d3) = *(char *)(param_1 + 0x14d3) + '\x01';
    if (!((u32)*(u8 *)(param_1 + 0x14d3) < *(u32 *)(*(s64 *)(param_1 + 0x14e0) + 0x2c))) {
      *(char *)(param_1 + 0x14d2) = *(char *)(param_1 + 0x14d2) + '\x01';
      *(u8 *)(param_1 + 0x14d3) = 0;
      *(u64 *)(param_1 + 0x14e0) =
           (u64)
           *(u32 *)(*(s64 *)(param_1 + 0x14d8) + 4 +
                    (u64)*(u8 *)(param_1 + 0x14d2) * 4) + *(s64 *)(param_1 + 0x14d8);
      *(u8 *)(param_1 + 0xe35) =
           *(u8 *)
            (*(s64 *)(param_1 + 0x14e8) + (u64)*(u8 *)(param_1 + 0x14d2) * 0xc);
      *(u8 *)(param_1 + 0xe34) = 5;
      *(u16 *)(param_1 + 0xe36) = 0;
      return;
    }
    if ((*(u8 *)(param_1 + 0x14d3) == 1) &&
       (*(u8 *)(param_1 + 0x14f4) < *(u8 *)(param_1 + 0x14d2))) {
      *(u8 *)(param_1 + 0x14f4) = *(u8 *)(param_1 + 0x14d2);
      cVar1 = (char)(((u8(*)(s64))ext::FUN_180362a90)((s64)(param_1)));
      if (cVar1 != '\0') {
        *(u32 *)(param_1 + 0xe34) = 5;
      }
    }
  }
  return;
}

namespace ext { extern u8 DAT_1807aed60[]; extern u8 DAT_180b6b238[]; void FUN_1801b16c0(); }
// NONMATCHING: constant stores use immediates in the original; ours shares one register (and keeps 9 in edi)
// FUNCTION: MAIN 0x180363990
extern "C" void FUN_180363990(s64 param_1)
{
  u32 uVar1;
  s64 lVar2;
  *(u8 **)(param_1 + 0x14e8) = ((u8 *)ext::DAT_1807aed60);
  lVar2 = (s64)(((s64(*)(u32 *, u32))ext::FUN_1801b16c0)((u32 *)((*(u64*)ext::DAT_180b6b238)), 9));
  *(s64 *)(param_1 + 0x14d8) = lVar2;
  *(volatile u16 *)(param_1 + 0x14d1) = 9;
  *(u8 *)(param_1 + 0x14d3) = 0;
  uVar1 = (u32)(*(u32 *)(lVar2 + 4));
  *(volatile u16 *)(param_1 + 0x14f4) = 0;
  *(u64 *)(param_1 + 0x14e0) = (u64)uVar1 + lVar2;
  *(volatile u32 *)(param_1 + 0x14f0) = 0;
  *(u8 *)(param_1 + 0xe35) = **(u8 **)(param_1 + 0x14e8);
  *(u8 *)(param_1 + 0xe34) = 5;
  *(volatile u16 *)(param_1 + 0xe36) = 0;
  return;
}
