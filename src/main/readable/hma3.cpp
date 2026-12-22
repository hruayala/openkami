#include "auto/d2auto.h"
#include "game/layout/hma3.h"
// Readable source of hma3: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180334020(); }
// FUNCTION: MAIN 0x1803340e0
extern "C" u8 FUN_1803340e0(s64 param_1)
{
  u8 uVar1;
  if (*(char *)(param_1 + 0x1225) == '\a') {
    uVar1 = (u8)(((s64(*)(s64))ext::FUN_180334020)(param_1));
    return (u8)(uVar1);
  }
  return (u8)(0);
}

namespace ext { void FUN_180305390(); }
// FUNCTION: MAIN 0x180334120
extern "C" u32 FUN_180334120(s64 param_1)
{
  char cVar1;
  if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\0')) {
    return (u32)((u32)(*(int *)(param_1 + 0x1310) != 0));
  }
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x19));
  if (cVar1 != '\0') {
    return (u32)(2);
  }
  cVar1 = (char)(((u8(*)(s64, char))ext::FUN_180305390)((s64)(param_1), 0x1a));
  return (u32)(4 - (u32)(cVar1 != '\0'));
}
