#include "auto/d2auto.h"
// Readable source of an01: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern float DAT_180671c08; u8 FUN_1801bd480(); void FUN_1804b9b70(s64, s64, s64, s64, float, float, u16); }
// FUNCTION: MAIN 0x1801db3d0
extern "C" void FUN_1801db3d0(s64 param_1)
{
  u32 uVar1;
  u32 *puVar2;
  if (*(char *)(param_1 + 0xe36) == '\0') {
    puVar2 = *(u32 **)(param_1 + 0xe80);
    uVar1 = puVar2[*puVar2];
    u8 al = ext::FUN_1801bd480();
    ext::FUN_1804b9b70(param_1, *(s64 *)((u64)uVar1 + 0x90 + (s64)puVar2) + (s64)puVar2, *(s64 *)((u64)uVar1 + 0x188 + (s64)puVar2) + (s64)puVar2, 0, ext::DAT_180671c08, (float)(int)(al & 0xf), 0);
  }
}
