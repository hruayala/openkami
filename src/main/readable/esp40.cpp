#include "auto/d2auto.h"
#include "game/layout/esp40.h"
// Readable source of esp40: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801accb0(); void FUN_1801be100(); }
// FUNCTION: MAIN 0x18018da90
extern "C" u64 FUN_18018da90(u64 param_1, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_1801accb0)((u64)(param_1));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x2f0);
  }
  return (u64)(param_1);
}

namespace ext { extern u8 DAT_1809a6b70[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b6b240[]; void FUN_18019fb20(); void FUN_1804a36b0(); void FUN_1804a37a0(); void FUN_1804a37f0(); }
// FUNCTION: MAIN 0x1801acde0
extern "C" void FUN_1801acde0(s64 *param_1)
{
  u64 uVar1;
  u64 uVar2;
  s64 lVar3;
  ((u64(*)(s64 *))ext::FUN_18019fb20)((s64 *)(param_1));
  if ((*(u16*)ext::DAT_180b6b240) == 0x203) {
    uVar1 = (u64)(((u64(*)(s64, int))ext::FUN_1804a37f0)((s64)(((u8 *)ext::DAT_180b69928)), (int)((*(u32*)ext::DAT_1809a6b70))));
    uVar2 = (u64)(((u64(*)(s64, int))ext::FUN_1804a36b0)((s64)(((u8 *)ext::DAT_180b69928)), (int)((*(u32*)ext::DAT_1809a6b70))));
    if ((int)uVar1 + -3 < (int)uVar2) {
      (**(code **)(*param_1 + 0x38))(param_1);
    }
  }
  lVar3 = (s64)(((u64(*)(s64, int))ext::FUN_1804a37a0)((s64)(((u8 *)ext::DAT_180b69928)), (int)((*(u32*)ext::DAT_1809a6b70))));
  if (lVar3 != 0) {
    param_1[0x29] = lVar3;
    return;
  }
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}
