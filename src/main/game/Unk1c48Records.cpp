#include "auto/d2auto.h"

extern "C" bool FUN_1801c48f0(s64 param_1, int param_2);

// NONMATCHING: signed-index dispatch and the full-record scan have different block ordering.
// FUNCTION: MAIN 0x1801c48f0
extern "C" bool FUN_1801c48f0(s64 param_1, int param_2)
{
  u64 uVar1;
  int iVar2;
  int iVar3;
  if (-1 < param_2) {
    return (u8)((*(int *)((s64)((param_2 % 0x1e) * 0x400) + 4 +
                            *(s64 *)(param_1 + 0x98)) == 0x36));
  }
  iVar3 = (int)(0);
  do {
    iVar2 = (int)((iVar3 % 0x1e) * 0x400);
    uVar1 = (u64)((u64)(s32)((u32)iVar2 >> 8));
    if (*(int *)((s64)iVar2 + 4 + *(s64 *)(param_1 + 0x98)) == 0x36) {
      return true;
    }
    iVar3 = (int)(iVar3 + 1);
  } while (iVar3 < 0x1e);
  return false;
}
