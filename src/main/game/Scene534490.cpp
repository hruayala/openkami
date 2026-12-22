#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b205c0[]; void FUN_1802df660(); void FUN_180539a90(); }
// FUNCTION: MAIN 0x180534490
extern "C" void FUN_180534490()
{
  u32 uVar1;
  s64 lVar2;
  u32 uVar3;
  s64 lVar4;
  if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x73c) & 0x8000000) != 0) {
    lVar4 = (s64)(((u64(*)(int, char, int))ext::FUN_1802df660)(0x839, 0, 0));
    if (lVar4 != 0) {
      ((u64(*)(s64, u32))ext::FUN_180539a90)((s64)(lVar4), 0);
    }
    lVar2 = (s64)((*(u64*)ext::DAT_180b205c0));
    D2_LOCKCAS2_OR(*(u32 *)(lVar2 + 0x740), 2);
  }
  return;
}

