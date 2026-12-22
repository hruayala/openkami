#include "auto/d2auto.h"

namespace ext { extern u8 DAT_1806b31f8[]; extern u8 DAT_1806b320c[]; void FUN_180450050(); }
// FUNCTION: MAIN 0x18044d6f0
extern "C" void FUN_18044d6f0(s64 param_1)
{
  int *piVar1;
  piVar1 = (int *)(((u8 *)ext::DAT_1806b31f8));
  do {
    ((u64(*)(u64 *))ext::FUN_180450050)((u64 *)((u64 *)((s64)*piVar1 * 0x68 + *(s64 *)(param_1 + 0xa80))));
    piVar1 = (int *)(piVar1 + 1);
  } while ((s64)piVar1 < (s64)(((u8 *)ext::DAT_1806b320c)));
  return;
}
