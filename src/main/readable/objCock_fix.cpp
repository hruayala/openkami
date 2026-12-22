#include "auto/d2auto.h"
// Readable source of objCock: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670d88[]; }
// FUNCTION: MAIN 0x180345b20
extern "C" void FUN_180345b20(s64 param_1, s64 param_2)
{
  s64 lVar1;
  int iVar2;
  s64 lVar3;
  lVar1 = (s64)(*(s64 *)(param_1 + 0xf8));
  iVar2 = (int)(0);
  lVar3 = (s64)(*(s64 *)(param_2 + 0xf8));
  if (*(u8 *)(param_1 + 0xd76) > 0) {
    do {
      ((u64(*)(u64, u64))(*(void **)ext::DAT_180670d88))((u64)((u8 *)(lVar1 + 0x10)), (u64)((u8 *)(lVar3 + 0x10)));
      *(u32 *)(lVar1 + 0x110) = *(u32 *)(lVar1 + 0x110) | 8;
      iVar2 = (int)(iVar2 + 1);
      lVar1 = (s64)(*(s64 *)(lVar1 + 0xf8));
      lVar3 = (s64)(*(s64 *)(lVar3 + 0xf8));
    } while (iVar2 < (int)(u32)*(u8 *)(param_1 + 0xd76));
  }
  return;
}
