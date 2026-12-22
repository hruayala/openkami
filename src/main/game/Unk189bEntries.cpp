#include "auto/d2auto.h"

extern "C" u64 FUN_180189be0(s64 param_1, u32 param_2);

// NONMATCHING: reverse scan uses displaced loads, a masked byte test and different index scheduling.
// FUNCTION: MAIN 0x180189be0
extern "C" u64 FUN_180189be0(s64 param_1, u32 param_2)
{
  u32 *puVar1;
  u32 uVar2;
  u64 uVar3;
  u64 uVar4;
  uVar3 = (u64)((u64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (uVar3 * 9 + 1) * 8));
    uVar4 = (u64)(uVar3);
    do {
      uVar2 = (u32)((int)uVar4 - 1);
      uVar4 = (u64)((u64)uVar2);
      uVar3 = (u64)(uVar3 - 1);
      if ((((short)puVar1[-0x13] != 0) ||
          (((puVar1[-0x12] >> 2 & 1) == 0 && (*(s64 *)(puVar1 + -0x10) != 0)))) &&
         (puVar1[-0xb] == param_2)) {
        if ((int)uVar2 < 0) {
          return (u64)(0);
        }
        return (u64)(*(u64 *)(*(s64 *)(param_1 + 0x18) + 0x10 + (s64)(int)uVar2 * 0x48));
      }
      puVar1 = (u32 *)(puVar1 + -0x12);
    } while (uVar3 != 0);
  }
  return (u64)(0);
}
