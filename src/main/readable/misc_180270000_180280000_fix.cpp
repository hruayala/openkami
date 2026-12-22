#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180270000_180280000_fix: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801989f0(); void FUN_1804ba080(); }
// NONMATCHING: if-chain on state value compiled as exclusive jumps (layout only)
// FUNCTION: MAIN 0x180279e00
extern "C" void FUN_180279e00(s64 param_1, int param_2, int param_3, float param_4, float param_5, u16 param_6)
{
  short sVar1;
  u32 *puVar2;
  s64 lVar3;
  u32 in_stack_ffffffffffffffcc;
  in_stack_ffffffffffffffcc = (u32)(0);
  lVar3 = (s64)(0);
  sVar1 = (short)(*(short *)(*(s64 *)(param_1 + 0x1090) + 5000));
  if (sVar1 == 0x2d) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1e0 + (s64)puVar2) + (s64)puVar2);
  }
  if (sVar1 == 0x2e) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1e8 + (s64)puVar2) + (s64)puVar2);
  }
  if (sVar1 == 0x2f) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1f0 + (s64)puVar2) + (s64)puVar2);
  }
  if (sVar1 == 0x30) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x1f8 + (s64)puVar2) + (s64)puVar2);
  }
  if (sVar1 == 0x31) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x200 + (s64)puVar2) + (s64)puVar2);
  }
  if (param_2 == 0x31) {
    puVar2 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar3 = (s64)(*(s64 *)((u64)puVar2[*puVar2] + 0x200 + (s64)puVar2) + (s64)puVar2);
  }
  if (sVar1 == 0x1b) {
    ((u64(*)(u32, int, s64, s64, int, s64))ext::FUN_1801989f0)(0x83, 6, (s64)(param_1), 0, (u64)0xffffffffu, 0xffffffffffffffff);
  }
  ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(param_1), (s64)((u64)
                        *(u32 *)(*(s64 *)(param_1 + 0xe80) + (u64)(u32)(param_2 + 3) * 4) +
                        *(s64 *)(param_1 + 0xe80)), (u64)(lVar3), (int)(param_3), (float)(param_4), (float)(param_5), (u16)(param_6));
  return;
}
