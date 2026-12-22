// plwp (the player wolf): swim state 0x3D FUN_1803c51e0. Air is +0x1156 (time in the water, frames): drowning at 450 (300 for
// some states), the cockpit air gauge shows it (FUN_1803cddd0 / FUN_1803cdfc0). d2auto draft + F6.
#include "auto/d2auto.h"
#include "game/F6.h"
#include <math.h>

// The playable build (clang-cl) always has the rate-correct form (identical at 30 Hz); MSVC keeps the original.
#if defined(OPENKAMI_F6) || defined(__clang__)
#define F6(f6, orig) f6
#else
#define F6(f6, orig) orig
#endif

namespace ext { extern u8 DAT_180671378[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1808909c0[]; extern u8 DAT_180b6b128[]; extern u8 DAT_180b6b129[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; void FUN_180169700(); void FUN_18020def0(); void FUN_1803ce820(); void FUN_1803cf200(); void FUN_180404670(); }
extern "C" void FUN_1803c51e0(s64 param_1);

// NONMATCHING: d2auto draft, register allocation (73 vs 77 instructions)
// FUNCTION: MAIN 0x1803c51e0
extern "C" void FUN_1803c51e0(s64 param_1)
{
  float *pfVar1;
  u64 uVar2;
  // the callee behind DAT_180671378 stores a 16-byte vector here and local_14 is its y; as a 4-byte array the store
  // overran the frame (clang: into the /GS cookie, fail-fast) and local_14 was never set (L2 clang difftest 2026-11-14)
  __declspec(align(16)) u8 local_18[16];
  float &local_14 = *(float *)(local_18 + 4);

  uVar2 = (u64)(((u64(*)(s64))ext::FUN_1803ce820)((s64)(param_1)));
  if ((char)uVar2 == '\0') {
    *(u16 *)(param_1 + 0x1156) = 0;
  }
  else {
    if ((*(char *)(param_1 + 0xe76) == '\0') && ((*(u8 **)ext::DAT_1807a9c20)[0x22] == '\0')) {
      if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) {
        *(short *)(param_1 + 0x1156) = *(short *)(param_1 + 0x1156) + F6((F6Tick30() ? 1 : 0), 1);   // F6: air counts 30 Hz frames
      }
      if ((*(u8 *)(param_1 + 0x1010) & 2) != 0) {
        *(u16 *)(param_1 + 0x1156) = 0;
      }
      if (((*(u32*)ext::DAT_180b6b2b8) >> 0x1e & 1) != 0) {
        *(u16 *)(param_1 + 0x1156) = 0;
      }
    }
    if ((u16)(*(short *)(param_1 + 0x1156) - 4U) < 0x1be) {
      ((u64(*)(s64, u8))ext::FUN_180404670)((s64)((s64)(*(u8 **)ext::DAT_1807a9040)), 1);
    }
  }
  ((u64(*)(u64, char))ext::FUN_18020def0)((u64)(param_1), '\0');
  *(u32 *)(param_1 + 0xd8c) = 4;
  if (0x1c2 < *(short *)(param_1 + 0x1156)) {
    ((u64(*)(s64))ext::FUN_1803cf200)((s64)(param_1));
    return;
  }
  if ((*(char *)(param_1 + 0xe36) != '\0') &&
     ((((*(u8*)ext::DAT_180b6b129) != '\0' || ((*(u8*)ext::DAT_180b6b128) != '\0')) && (5.0f < *(float *)(param_1 + 0xf48)))))
  {
    *(u32 *)(param_1 + 0xe34) = 0x3c01;
  }
  ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(local_18));
  uVar2 = (u64)(((u64(*)(s64, u64))ext::FUN_180169700)((s64)(((u8 *)ext::DAT_1808909c0)), (u64)(local_18)));
  if (((int)uVar2 != 0) &&
     (pfVar1 = (float *)(*(s64 *)(param_1 + 0xa8) + 4),
     *pfVar1 <= local_14 && local_14 != *pfVar1)) {
    *(u32 *)(param_1 + 0xe34) = 0x5801;
  }
  return;
}
