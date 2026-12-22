#include "auto/d2auto.h"
// Readable source of em29: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806805e0[]; void FUN_1801be100(); void FUN_18026e270(); }
// FUNCTION: MAIN 0x1802734f0
extern "C" u64 * FUN_1802734f0(u64 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  *param_1 = ((u64)ext::DAT_1806805e0);
  ((u64(*)(u64 *, u64, u64, u64))ext::FUN_18026e270)(param_1, param_2, param_3, param_4);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x1450);
  }
  return (u64 *)(param_1);
}

namespace ext { void FUN_18026e330(); void FUN_18026e370(); void FUN_180272860(); }
// FUNCTION: MAIN 0x1802735e0
extern "C" void FUN_1802735e0(s64 param_1)
{
  u8 bVar1;
  u64 uVar2;
  bVar1 = (u8)(*(u8 *)(param_1 + 0x11b1));
  if (bVar1 == 0) {
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    if ((int)uVar2 != 0) {
      *(char *)(param_1 + 0x11b1) = *(char *)(param_1 + 0x11b1) + '\x01';
      *(u32 *)(param_1 + 0xe34) = 0x601;
      ((u64(*)(s64, float))ext::FUN_18026e370)((s64)(param_1), (float)(90.0f));
    }
  }
  else {
    if (2 < bVar1) {
      if (bVar1 == 3) {
        uVar2 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
        if ((int)uVar2 != 0) {
          *(u8 *)(param_1 + 0x11b1) = 0;
          *(u32 *)(param_1 + 0xe34) = 0x801;
          ((u64(*)(s64, float))ext::FUN_18026e370)((s64)(param_1), (float)(90.0f));
        }
        goto LAB_1802736c7;
      }
      if (bVar1 != 4) goto LAB_1802736c7;
    }
    uVar2 = (u64)(((u64(*)(s64))ext::FUN_18026e330)((s64)(param_1)));
    if (((int)uVar2 != 0) || (*(float *)(param_1 + 0x10a4) <= 50.0f)) {
      *(char *)(param_1 + 0x11b1) = *(char *)(param_1 + 0x11b1) + '\x01';
      if (*(char *)(param_1 + 0x11b1) == '\x04') {
        ((u64(*)(s64, float))ext::FUN_18026e370)((s64)(param_1), (float)(60.0f));
        *(u32 *)(param_1 + 0xe34) = 0x701;
      }
      else {
        ((u64(*)(s64, float))ext::FUN_18026e370)((s64)(param_1), (float)(90.0f));
        *(u32 *)(param_1 + 0xe34) = 0x701;
      }
    }
  }
  ((u64(*)(s64))ext::FUN_180272860)((s64)(param_1));
LAB_1802736c7:
  if (4 < *(u8 *)(param_1 + 0x11b1)) {
    *(u8 *)(param_1 + 0x11b1) = 0;
  }
  return;
}
