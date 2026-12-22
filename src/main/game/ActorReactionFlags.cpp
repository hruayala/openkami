#include "auto/d2auto.h"

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18019da10(); }
extern "C" void FUN_180363e90(s64 *param_1, int param_2);

namespace ext { extern u8 DAT_180b6b2b8[]; void FUN_18019da10(); }
extern "C" void FUN_18036dda0(s64 *param_1, int param_2);

// NONMATCHING: Flag tests narrow dword loads and use different shift/mask operations.
// FUNCTION: MAIN 0x180363e90
extern "C" void FUN_180363e90(s64 *param_1, int param_2)
{
  if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) &&
     ((((u8)*(u32*)((u8*)param_1 + 0xe38) & 3) == 2 || (0xc < param_2 - 6U)))) {
    if (param_2 != 0) {
      ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), (u32)(param_2), (u8 *)((u8 *)0x0), 0xffffffff);
      return;
    }
    ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), 0, (u8 *)((u8 *)0x0), 0);
    return;
  }
  return;
}

// NONMATCHING: Flag tests narrow dword loads and use different shift/mask operations.
// FUNCTION: MAIN 0x18036dda0
extern "C" void FUN_18036dda0(s64 *param_1, int param_2)
{
  if ((((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0) &&
     ((((u8)*(u32*)((u8*)param_1 + 0xe38) & 3) == 2 || (0xc < param_2 - 6U)))) {
    if (param_2 != 0) {
      ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), (u32)(param_2), (u8 *)((u8 *)0x0), 0xffffffff);
      return;
    }
    ((u64(*)(s64 *, u32, u8 *, u32))ext::FUN_18019da10)((s64 *)(param_1), 0, (u8 *)((u8 *)0x0), 0);
    return;
  }
  return;
}
