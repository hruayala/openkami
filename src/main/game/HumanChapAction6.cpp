#include "auto/d2auto.h"
namespace ext { void FUN_18030f230(); void FUN_1803048b0(); void FUN_1804aa840(); }

// FUNCTION: MAIN 0x180320470
extern "C" void FUN_180320470(s64 *param_1)
{
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,7);
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0xd8)))(param_1,2);
  *(u8 *)(param_1 + 600) = 6;
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 0, (float)(1.0f), 0.0f, 0);
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  ((u64(*)(s64))ext::FUN_1804aa840)((s64)(param_1[0x243]));
  return;
}
