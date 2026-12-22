#include "auto/d2auto.h"
#include "game/F6Rd.h"
namespace ext { extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_180134f50(); void FUN_1801989f0(); void FUN_1801bd6d0(); }

extern "C" void FUN_18030eb40(s64 param_1);

// NONMATCHING: flag tests, countdown instruction selection and stack layout differ.
// FUNCTION: MAIN 0x18030eb40
extern "C" void FUN_18030eb40(s64 param_1)
{
  u32 *puVar1;
  u32 uVar2;
  u32 in_stack_ffffffffffffff6c;
  D2Buf<128> local_88_b; u8 *const local_88 = (u8 *)local_88_b.w;
  u32 *local_10;
  in_stack_ffffffffffffff6c = (u32)(0);
  if ((((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) && (((*(u32*)ext::DAT_180b6b2bc) >> 0x1e & 1) == 0)) &&
      (((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0)) &&
     ((puVar1 = *(u32 **)(param_1 + 0xe80),
      *(s64 *)(param_1 + 0xf38) ==
      (s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0xf0 + (s64)puVar1) ||
      ((*(u8 *)(param_1 + 0x11ef) & 1) != 0)))) {
#if defined(OPENKAMI_F6) || defined(__clang__)
    if (!F6RTick30())   // F6 M3 (NPC): the countdown and its spawn on 30 Hz instants
      return;
#endif
    if (*(char *)(param_1 + 0x1277) == '\0') {
      ((s64(*)(s64))ext::FUN_180134f50)((s64)(local_88));
      local_10 = (u32*)(param_1 + 0x11c0);
      *(u32**)(local_88 + 0x78) = local_10;
      *(s64 *)(param_1 + 0x11d0) = param_1;
      *local_10 = 0xcdcdcdcd;
      ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0, 100, (s64)(param_1), (s64)(local_88), 0xffffffff, 0xffffffffffffffff);
      uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
      *(u8 *)(param_1 + 0x1277) = ((u8)uVar2 & 3) + 4;
      return;
    }
    *(char *)(param_1 + 0x1277) = *(char *)(param_1 + 0x1277) + -1;
  }
  return;
}
