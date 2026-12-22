#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1807a8cb0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b71bf0[]; void FUN_1802e3500(); void FUN_1803f48d0(); void FUN_1804567c0(); void FUN_180481cc0(); void FUN_1804a0900(); }
extern "C" void FUN_180521370();

// FUNCTION: MAIN 0x180521370
extern "C" void FUN_180521370()
{
  char cVar1;
  cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b71bf0) + 0x30), 1, 1));
  while (cVar1 != '\0') {
    ((u64(*)(s64 *, u16))ext::FUN_1804567c0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)), 1);
    cVar1 = (char)(((char(*)(short *, char, u8))ext::FUN_1804a0900)((short *)((*(u64*)ext::DAT_180b71bf0) + 0x30), 1, 1));
  }
  (void)*(volatile u64*)ext::DAT_180b71bf0;
  ((u64(*)(s64, int))ext::FUN_1802e3500)((s64)(*(s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x270)), 1);
  ((u64(*)(s64, int))ext::FUN_180481cc0)((s64)((u64)(((u8 *)ext::DAT_180b661e0))), 0);
  ((u64(*)(s64, char))ext::FUN_1803f48d0)((s64)((s64)(*(u8 **)ext::DAT_1807a8cb0)), '\x01');
  return;
}
