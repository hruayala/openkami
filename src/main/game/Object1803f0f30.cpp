#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b4dff0[]; void FUN_1802dbac0(); void FUN_18033e4b0(); void FUN_18044e3c0(); void FUN_180499fe0(); }
extern "C" void FUN_1803f0f30(s64 *param_1);

// NONMATCHING: Residual comparison differences in calls.
// FUNCTION: MAIN 0x1803f0f30
extern "C" void FUN_1803f0f30(s64 *param_1)
{
  u32 uVar1;
  u64 uVar2;
  uVar1 = (u32)(((u32(*)(s64*))(*(void***)param_1)[12])(param_1));
  if ((uVar1 & 0xff00) == 0xa00) {
    ((u64(*)(s64))ext::FUN_180499fe0)((s64)((s64)param_1));
  }
  else {
    ((u64(*)(s64))ext::FUN_18033e4b0)((s64)((s64)param_1));
  }
  uVar2 = (u64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, 0x78, (u64)(uVar2), 0, 0, 0);
  return;
}
