#include "auto/d2auto.h"
// Readable source of cOptionControllerError: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2b0[]; void FUN_18014a690(); }
// FUNCTION: MAIN 0x1801535b0
extern "C" void FUN_1801535b0(s64 *param_1)
{
  s64 lVar1;
  if (((*(u32*)ext::DAT_180b6b2b0) >> 1 & 1) == 0) {
    lVar1 = (s64)(param_1[2]);
    if (*(u32 *)(lVar1 + 0xa58) < 0xc) {
      ((u64(*)(s64, u32))ext::FUN_18014a690)((s64)(lVar1), (u32)(*(u32 *)(lVar1 + 0xa58)));
      (**(code **)(*param_1 + 0x28))(param_1);
      return;
    }
    *(u8 *)(lVar1 + 0xa80) = 1;
  }
  (**(code **)(*param_1 + 0x28))(param_1);
  return;
}
