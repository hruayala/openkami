#include "auto/d2auto.h"
#include "game/F6Rd.h"
namespace ext { extern u8 DAT_180b4dff0[]; void FUN_18044e3c0(); }

extern "C" void FUN_1802e4580(s64 param_1);

// NONMATCHING: signed timer comparison operands and branch direction differ.
// FUNCTION: MAIN 0x1802e4580
extern "C" void FUN_1802e4580(s64 param_1)
{
  *(short *)(param_1 + 0xe3c) = *(short *)(param_1 + 0xe3c) + F6RN30();   // F6: timer in 30 Hz frames
  if (0x1e < *(short *)(param_1 + 0xe3c)) {
    ((u64(*)(s64, int, u32, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 0, 0xd5, (u64)(param_1), 0, 0, 0);
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  return;
}
