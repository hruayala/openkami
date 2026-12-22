#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b71d50[]; void FUN_180167030(); void FUN_180170cf0(); void FUN_180492790(); }
extern "C" void FUN_180534600();

// NONMATCHING: compiler folds the flag test and calculates the sensor end pointer from the object base.
// FUNCTION: MAIN 0x180534600
extern "C" void FUN_180534600()
{
  s64 lVar1;
  s64 lVar2;
  if (((*(u32*)ext::DAT_180b6b2b0) >> 0x15 & 1) != 0) {
    D2_LOCKCAS2_AND(*(u32 *)&(*(u32*)ext::DAT_180b6b2a4), 0xffffdfff);
    ((u64(*)())ext::FUN_180492790)();
  }
  ((u32(*)(s64, int))ext::FUN_180170cf0)((s64)(((u8 *)ext::DAT_1808909c0)), 0);
  lVar1 = (s64)((*(u64*)ext::DAT_180b71d50) + 0x1b0);
  for (lVar2 = (*(u64*)ext::DAT_180b71d50) + 0x10; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    ((u64(*)(s64))ext::FUN_180167030)((s64)(lVar2));
  }
  (*(u64*)ext::DAT_180b71d50) = 0;
  return;
}
