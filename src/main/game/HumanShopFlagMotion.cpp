#include "auto/d2auto.h"
namespace ext { void FUN_18030ed20(); void FUN_18030f230(); void FUN_18030fae0(); }

extern "C" void FUN_1803295a0(s64 *param_1);

// FUNCTION: MAIN 0x1803295a0
extern "C" void FUN_1803295a0(s64 *param_1)
{
  u32 uVar1;
  char xo_AL;
  u32 uVar2;
  D2_LOCKCAS2_OR(*(u32 *)((s64)param_1 + 0x11ec), 0x2000000);
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,7);
  *(u8 *)(param_1 + 600) = 1;
  if (*(char *)((s64)param_1 + 0xe36) == '\0') {
    if (*(char *)((s64)param_1 + 0x1234) == '\x03') {
      ((u64(*)(s64))ext::FUN_18030ed20)((s64)((s64)param_1));
    }
    *(char *)((s64)param_1 + 0xe36) = *(char *)((s64)param_1 + 0xe36) + '\x01';
  }
  else if (*(char *)((s64)param_1 + 0xe36) != '\x01') {
    return;
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x85, 0, (float)(1.0f), 0.0f, 0));
  if (xo_AL == '\0') {
    return;
  }
  ((u64(*)(s64))ext::FUN_18030fae0)((s64)((s64)param_1));
  return;
}
