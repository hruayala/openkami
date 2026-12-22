#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of cCockBattleResult: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1807ab210[]; extern u8 DAT_180b6b2ac[]; void FUN_1801b54e0(); void FUN_1803f7610(); void FUN_1803f8740(); void FUN_1803f9800(); void FUN_1803f99e0(); void FUN_180496550(); }
// FUNCTION: MAIN 0x1803f9750
extern "C" void FUN_1803f9750(s64 param_1)
{
  int iVar1;
  bool cVar2;
  iVar1 = (int)(*(int *)(param_1 + 0x118));
  if (iVar1 == 0x17) {
    cVar2 = ((bool(*)(s64))ext::FUN_1803f7610)(param_1);
  }
  else if (iVar1 == 0x18) {
    cVar2 = ((bool(*)(s64))ext::FUN_1803f8740)(param_1);
  }
  else {
    if (iVar1 != 0) {
      cVar2 = ((bool(*)(s64))ext::FUN_1803f9800)(param_1);
    }
    else {
      cVar2 = ((bool(*)(s64))ext::FUN_1803f99e0)(param_1);
    }
    u32 fl = *(volatile u32*)ext::DAT_180b6b2ac >> 0x1a;
    if ((fl & 1) == 0) {
      *(short *)(param_1 + 0x194) = *(short *)(param_1 + 0x194) - F6RN30();   // F6: battle result wait countdown in 30 Hz frames
    }
  }
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 0x120));
  ((u64(*)(s64))ext::FUN_1801b54e0)((s64)(param_1 + 8));
  if ((*(short *)(param_1 + 0x194) < 0) || cVar2) {
    *(u16 *)(param_1 + 0x194) = 0;
    ((u64(*)(u64, int))ext::FUN_180496550)((u64)((*(u8 **)ext::DAT_1807ab210)), (int)(*(int *)(param_1 + 0x170)));
    *(char *)(param_1 + 0x61) = *(char *)(param_1 + 0x61) + '\x01';
    *(u16 *)(param_1 + 0x62) = 0;
    *(u8 *)(param_1 + 100) = 0;
  }
}
