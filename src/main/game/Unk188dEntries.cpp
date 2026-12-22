#include "auto/d2auto.h"

extern "C" u32 FUN_180188d60(s64 param_1, int param_2);

// FUNCTION: MAIN 0x180188d60
extern "C" u32 FUN_180188d60(s64 param_1, int param_2)
{
  int *piVar1;
  s64 uVar2;
  int uVar3;
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)((int *)(*(s64 *)(param_1 + 0x18) + 0x24));
    uVar3 = 0;
    do {
      if (*piVar1 == param_2) {
        return (u32)((int)*(short *)(*(s64 *)(param_1 + 0x18) + 4 + (s64)(int)uVar3 * 0x48));
      }
      ++uVar3;
      ++uVar2;
      piVar1 = (int *)(piVar1 + 0x12);
    } while ((s64)uVar2 < (s64)*(int *)(param_1 + 0x10));
  }
  return (u32)(0);
}
