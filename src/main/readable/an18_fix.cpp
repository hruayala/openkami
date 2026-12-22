#include "auto/d2auto.h"
// Readable source of an18: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }
// FUNCTION: MAIN 0x1801f30c0
extern "C" void FUN_1801f30c0(s64 param_1)
{
  u32 *puVar1;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar1 = *(u32 **)(param_1 + 0xe80);
    u8 al = ext::FUN_1801bd480();
    ext::FUN_1804b9b70(param_1, *(s64 *)((u64)puVar1[*puVar1] + 0xa8 + (s64)puVar1) + (s64)puVar1, 0, 0, ext::DAT_180671c08, (float)(int)(al & 0xf), 0);
  }
}
