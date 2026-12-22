#include "auto/d2auto.h"
namespace ext { void FUN_180317b20(); void FUN_18030f230(); void FUN_18030fae0(); }

extern "C" void FUN_1803288f0(s64 *param_1);

// NONMATCHING: byte argument setup uses mov dl instead of a full edx constant.
// FUNCTION: MAIN 0x1803288f0
extern "C" void FUN_1803288f0(s64 *param_1)
{
  char xo_AL;
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,7);
  *(u8 *)(param_1 + 600) = 1;
  if (*(char *)((s64)param_1 + 0xe37) == '\0') {
    ((u64(*)(s64, u8, u8))ext::FUN_180317b20)((s64)((s64)(param_1 + 0x24f)), 2, 0);
  }
  xo_AL = (char)(((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0x81, 5, (float)(1.0f), 0.0f, 0));
  if (xo_AL != '\0') {
    ((u64(*)(s64))ext::FUN_18030fae0)((s64)((s64)param_1));
    return;
  }
  return;
}
