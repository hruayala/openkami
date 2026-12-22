#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6cbc0[]; extern u8 DAT_180b6d6b0[]; void FUN_1804a38e0(); }
// FUNCTION: MAIN 0x1804a3f10
extern "C" u8 FUN_1804a3f10(s64 param_1)
{
  s64 *plVar1;
  ((u64(*)(s64))ext::FUN_1804a38e0)((s64)(param_1));
  plVar1 = (s64 *)(((u8 *)ext::DAT_180b6cbc0));
  do {
    if (*plVar1 != 0) {
      return (u8)((u64)plVar1 & 0xffffffffffffff00);
    }
    plVar1 = (s64 *)(plVar1 + 0xaf);
  } while ((s64)plVar1 < (s64)(((u8 *)ext::DAT_180b6d6b0)));
  return (u8)((1));
}
