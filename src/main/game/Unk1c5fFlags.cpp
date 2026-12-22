#include "auto/d2auto.h"

extern "C" void FUN_1801c5ff0(s64 param_1, int param_2);

// NONMATCHING: quotient addressing and bit insertion use a wider shift and register bts.
// FUNCTION: MAIN 0x1801c5ff0
extern "C" void FUN_1801c5ff0(s64 param_1, int param_2)
{
  u32 *puVar1;
  int iVar2;
  u32 uVar3;
  uVar3 = (u32)(param_2 >> 0x1f & 0x1f);
  iVar2 = (int)(param_2 + uVar3);
  puVar1 = (u32 *)((u32 *)(param_1 + 0xa0 + (s64)(iVar2 >> 5) * 4));
  *puVar1 = *puVar1 | 1U << (((u8)iVar2 & 0x1f) - (char)uVar3 & 0x1f);
  return;
}
