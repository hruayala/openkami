#include "auto/d2auto.h"
namespace ext { void FUN_1801b94c0(); void FUN_18020d150(); }

// FUNCTION: MAIN 0x1802ea320
extern "C" void FUN_1802ea320(s64 param_1)
{
  ((u64(*)(u8 *, float *, float, float, u8))ext::FUN_1801b94c0)((u8 *)(param_1 + 0x1070), (float *)(*(u64 *)(param_1 + 0xa8)), (float)(20.0f), (float)(20.0f), 2);
  *(u32 *)(param_1 + 0xe34) = 1;
  ((u64(*)(s64))ext::FUN_18020d150)((s64)(param_1));
  return;
}
