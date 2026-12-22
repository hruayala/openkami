#include "auto/d2auto.h"

struct CallbackDescriptor { u64 target; int adjustment; };


extern "C" void FUN_180284e00(s64 param_1, u8 param_2);

// FUNCTION: MAIN 0x180284e00
extern "C" void FUN_180284e00(s64 param_1, u8 param_2)
{
  u32 uStack_c;
  if (*(u64*)(param_1 + 0x11a8) != 0) {
    ((void(*)(s64))(*(u64*)(param_1 + 0x11a8)))(*(int*)(param_1 + 0x11b0) + param_1);
    CallbackDescriptor cleared = {0, 0};
    *(CallbackDescriptor*)(param_1 + 0x11a8) = cleared;
  }
  *(u8 *)(param_1 + 0xe35) = param_2;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe36) = 0;
  return;
}
