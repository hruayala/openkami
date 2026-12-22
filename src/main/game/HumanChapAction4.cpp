#include "auto/d2auto.h"
namespace ext { void FUN_1803048b0(); void FUN_18030f230(); }

// FUNCTION: MAIN 0x18031b120
extern "C" void FUN_18031b120(s64 *param_1)
{
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0x98)))(param_1,3);
  ((void(*)(s64*, u8))(*(u64*)(*param_1 + 0xd8)))(param_1,4);
  *(u8 *)(param_1 + 600) = 4;
  ((u64(*)(s64))ext::FUN_1803048b0)((s64)((s64)param_1));
  ((u64(*)(s64, int, int, float, float, u16))ext::FUN_18030f230)((s64)((s64)param_1), 0, 10, (float)(1.0f), 0.0f, 0);
  return;
}
