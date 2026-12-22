#include "auto/d2auto.h"

extern "C" int FUN_1801d3910(s64 param_1);

// NONMATCHING: state dispatch, explicit byte rereads and the equivalent counter bound have different codegen.
// FUNCTION: MAIN 0x1801d3910
extern "C" int FUN_1801d3910(s64 param_1)
{
  u32 state = *(volatile u8 *)(param_1 + 0x57);
  if (state == 0) {
    *(u32 *)(param_1 + 0x1c) = 0;
    *(volatile u8 *)(param_1 + 0x57) = 1;
  }
  else if ((state == 1) &&
          (*(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1, 0x2c < *(int *)(param_1 + 0x1c))
          ) {
    *(volatile u8 *)(param_1 + 0x57) = 0xff;
    return *(volatile u8 *)(param_1 + 0x57) != 0xff;
  }
  return *(volatile u8 *)(param_1 + 0x57) != 0xff;
}
