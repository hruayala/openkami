#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804af110
extern "C" u32 FUN_1804af110(u64 param_1)
{
  return (u32)((u32)(((*(u32*)ext::DAT_180b20830) % 1800000) * 0x18) / 1800000);
}

namespace ext { extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804af4c0
extern "C" u8 FUN_1804af4c0(u8 *param_1)
{
  if ((*param_1 & 1) != 0) {
    return (u8)(1);
  }
  if (*(u32 *)(param_1 + 8) >= (*(u32*)ext::DAT_180b20830)) {
    return (u8)(0);
  }
  return (u8)((*(u32*)ext::DAT_180b20830) % 1800000 < *(u32 *)(param_1 + 4));
}

namespace ext { extern u8 DAT_180b20830[]; }
// FUNCTION: MAIN 0x1804af140
extern "C" u32 FUN_1804af140(u64 param_1)
{
  return (u32)((u32)(((((*(u32*)ext::DAT_180b20830) % 1800000) * 0x18) % 1800000) * 0x3c) / 1800000);
}

namespace ext { extern u8 DAT_1807ad6b0[]; extern u8 DAT_1807ad6b4[]; extern u8 DAT_1807ad6b8[]; extern u8 DAT_1807ad6bc[]; }
extern "C" u32 FUN_1804af300(u64 param_1, u32 param_2);

// NONMATCHING: Residual comparison differences in ops.
// FUNCTION: MAIN 0x1804af300
extern "C" u32 FUN_1804af300(u64 param_1, u32 param_2)
{
  u32 uVar1;
  uVar1 = (u32)(param_2 % 1800000);
  if (uVar1 <= (*(u32*)ext::DAT_1807ad6b0)) {
    return (u32)(0);
  }
  if (uVar1 <= (*(u32*)ext::DAT_1807ad6b4)) {
    return (u32)(1);
  }
  if (uVar1 <= (*(u32*)ext::DAT_1807ad6b8)) {
    return (u32)(2);
  }
  return (u32)(((*(u32*)ext::DAT_1807ad6bc) < uVar1) + '\x03');
}
