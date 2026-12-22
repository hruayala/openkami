#include "auto/d2auto.h"
// Readable source of gtff: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806870c8[]; void FUN_180166ed0(); void FUN_180167030(); void FUN_1801be100(); void FUN_1802f8d40(); }
// FUNCTION: MAIN 0x1802fe9a0
extern "C" u64 * FUN_1802fe9a0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u64 uVar1;
  uVar1 = (u64)(0xfffffffffffffffe);
  *param_1 = ((u64)ext::DAT_1806870c8);
  ((u64(*)(s64))ext::FUN_180167030)((s64)(param_1 + 0x210));
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(param_1 + 0x210));
  ((u64(*)(u64 *))ext::FUN_1802f8d40)((u64 *)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64, u64, u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x10f0, (u64)(param_3), (u64)(param_4), (u64)(uVar1));
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_1808909c0[]; void FUN_180168a00(); void FUN_18035a780(); }
// FUNCTION: MAIN 0x1802fea90
extern "C" void FUN_1802fea90(s64 param_1)
{
  char cVar1;
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 == '\0') {
    *(u16 *)(param_1 + 0xe3c) = 900;
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  else if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      ((u64(*)(s64, int))ext::FUN_180168a00)((s64)((u64)(((u8 *)ext::DAT_1808909c0))), (int)(*(int *)(param_1 + 0xe38)));
      ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    ((u64(*)(s64 *))ext::FUN_18035a780)((s64 *)((s64 *)param_1));
    return;
  }
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + -1;
  if (*(short *)(param_1 + 0xe3c) < 1) {
    *(char *)(param_1 + 0xe35) = *(char *)(param_1 + 0xe35) + '\x01';
  }
  return;
}
