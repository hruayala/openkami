#include "auto/d2auto.h"

extern "C" bool FUN_1801892e0(s64 param_1, int param_2);

extern "C" bool FUN_1801890b0(s64 param_1);

// NONMATCHING: reverse scan uses displaced loads and an equivalent signed comparison against -1.
// FUNCTION: MAIN 0x1801890b0
extern "C" bool FUN_1801890b0(s64 param_1)
{
  u32 *puVar1;
  u32 *puVar2;
  u32 *puVar3;
  puVar1 = (u32 *)((u32 *)(s64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar2 = (u32 *)((u32 *)(*(s64 *)(param_1 + 0x18) + (s64)puVar1 * 0x48));
    puVar3 = (u32 *)(puVar1);
    do {
      puVar1 = (u32 *)(puVar2 + -0x12);
      puVar3 = (u32 *)((u32 *)((s64)puVar3 + -1));
      if ((-1 < (short)puVar2[-0x11]) && ((*puVar1 & 0xfffffff7) != 0)) {
        return false;
      }
      puVar2 = (u32 *)(puVar1);
    } while (puVar3 != (u32 *)0x0);
  }
  return true;
}

// NONMATCHING: reverse scan uses displaced loads and advances the entry pointer after testing fields.
// FUNCTION: MAIN 0x1801892e0
extern "C" bool FUN_1801892e0(s64 param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  piVar1 = (int *)((int *)(s64)*(int *)(param_1 + 0x10));
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar2 = (int *)((int *)(*(s64 *)(param_1 + 0x18) + (s64)piVar1 * 0x48));
    piVar3 = (int *)(piVar1);
    do {
      piVar1 = (int *)(piVar2 + -0x12);
      piVar3 = (int *)((int *)((s64)piVar3 + -1));
      if ((piVar2[-9] == param_2) && (*piVar1 != 8)) {
        return false;
      }
      piVar2 = (int *)(piVar1);
    } while (piVar3 != (int *)0x0);
  }
  return true;
}
