#include "auto/d2auto.h"
// Readable source of cHumanServ: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18030db10(); void FUN_18030f230(); }
// FUNCTION: MAIN 0x180314790
extern "C" void FUN_180314790(s64 *param_1, u64 param_2)
{
  u32 uVar1;
  u32 uVar2;
  u64 uVar3;
  uVar3 = (u64)((u64)((u64)param_2 >> 8));
  ((u64(*)(s64 *, u8))ext::FUN_18030db10)((s64 *)(param_1), 2);
  (**(code **)(*param_1 + 0x98))(param_1,CONCAT71(uVar3,1));
  (**(code **)(*param_1 + 0xd8))(param_1,6);
  *(u8 *)(param_1 + 600) = 2;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 4, 5, (float)(1.0f), 0.0f, 0);
  if (*(char *)((s64)param_1 + 0xe36) != '\x03') {
    return;
  }
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x8000000);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}

namespace ext { void FUN_18030f9d0(); }
// FUNCTION: MAIN 0x180314880
extern "C" void FUN_180314880(s64 param_1)
{
  if (*(char *)(param_1 + 0x1226) != '\x06') {
    ((u64(*)(s64))ext::FUN_18030f9d0)((s64)(param_1));
    return;
  }
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x05')) {
    return;
  }
  *(u32 *)(param_1 + 0xe34) = 0x501;
  return;
}
