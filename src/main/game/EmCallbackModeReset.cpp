#include "auto/d2auto.h"


extern "C" void FUN_18029c180(s64 param_1, u8 param_2);

// NONMATCHING: constant stores reuse an extra saved register.
// FUNCTION: MAIN 0x18029c180
extern "C" void FUN_18029c180(s64 param_1, u8 param_2)
{
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u32 *)(param_1 + 0xe34) = 2;
  if (*(u64*)(param_1 + 0x11a0) != 0) {
    ((void(*)(s64))(*(u64*)(param_1 + 0x11a0)))(param_1);
    *(u64 *)(param_1 + 0x11a0) = 0;
  }
  *(u16 *)(param_1 + 0x1242) = *(u16 *)(param_1 + 0x1242) & 0xfff7;
  *(u16 *)(param_1 + 0xe35) = 2;
  *(u8 *)(param_1 + 0xe37) = 0;
  *(u8 *)(param_1 + 0x12dc) = 0;
  *(u8 *)(param_1 + 0x12d9) = param_2;
  return;
}
