#include "auto/d2auto.h"
struct CallbackDescriptor { u64 target; int adjustment; };

extern "C" void FUN_180283d10(s64 param_1);

extern "C" void FUN_180283c80(s64 param_1, u8 param_2);

// FUNCTION: MAIN 0x180283c80
extern "C" void FUN_180283c80(s64 param_1, u8 param_2)
{
  u32 uStack_c;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(u64*)(param_1 + 0x11a8) != 0) {
    ((void(*)(s64))(*(u64*)(param_1 + 0x11a8)))(*(int*)(param_1 + 0x11b0) + param_1);
    CallbackDescriptor cleared = {0, 0};
    *(CallbackDescriptor*)(param_1 + 0x11a8) = cleared;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 3;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u8 *)(param_1 + 0x24e0) = param_2;
  return;
}

// FUNCTION: MAIN 0x180283d10
extern "C" void FUN_180283d10(s64 param_1)
{
  u32 uStack_c;
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(u64*)(param_1 + 0x11a8) != 0) {
    ((void(*)(s64))(*(u64*)(param_1 + 0x11a8)))(*(int*)(param_1 + 0x11b0) + param_1);
    CallbackDescriptor cleared = {0, 0};
    *(CallbackDescriptor*)(param_1 + 0x11a8) = cleared;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 4;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u32 *)(param_1 + 0x2430) = 0;
  return;
}
