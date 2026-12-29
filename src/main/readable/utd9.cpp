#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of utd9: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6b240[]; void FUN_180166f40(); void FUN_1801690c0(); void FUN_180169ec0(); void FUN_180170830(); void FUN_180231dd0(); void FUN_18044a160(); }
// FUNCTION: MAIN 0x180231800
extern "C" void FUN_180231800(s64 param_1)
{
  u16 uVar1;
  u32 uVar2;
  u64 uVar3;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;   // frame fix: one aggregate (tools/bufcheck.py)
  u8 *const local_48 = local_58 + 0x10;
  u8 *const local_38 = local_58 + 0x20;
  u8 *const local_28 = local_58 + 0x30;
  u8 *const local_18 = local_58 + 0x40;
  uVar1 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar1 & 0x10) == 0) {
    if ((*(char *)(param_1 + 0xe76) != '\0') && (-1 < (char)uVar1)) {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
      return;
    }
    if ((uVar1 & 0x40) == 0) {
      if ((*(u16*)ext::DAT_180b6b240) == 0x20d) {
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_48));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_38));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_28));
        ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
        if ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x8dc) & 0x400000) != 0) {
          uVar3 = (u64)(((u64(*)(s64, u32 *, int, s64))ext::FUN_1801690c0)((s64)(((u8 *)ext::DAT_1808909c0)), (u32 *)(local_58), 0xffffffff, 0));
          if ((int)uVar3 == 2) {
            ((u64(*)(u16))ext::FUN_180231dd0)(3);
            uVar2 = (u32)(((u32(*)(s64))ext::FUN_180169ec0)((s64)(((u8 *)ext::DAT_1808909c0))));
            *(short *)(param_1 + 0xe42) = (short)uVar2;
          }
        }
      }
      if ((*(u32 *)(param_1 + 0x10d0) >> 10 & 1) != 0) {
        *(u8 *)(param_1 + 0xe36) = 2;
        if ((*(u16*)ext::DAT_180b6b240) == 0x20d) {
          ((u64(*)(s64, int, u32))ext::FUN_18044a160)((s64)((u64)(((u8 *)ext::DAT_180b4dff0))), 0xb, 0);
          ((u64(*)(u32))ext::FUN_180170830)(0x2c0011);
        }
        ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(param_1 + 0x1080), 0);
      }
      if ((char)*(u16 *)(param_1 + 0xe72) < '\0') {
        *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
      }
    }
  }
  return;
}
