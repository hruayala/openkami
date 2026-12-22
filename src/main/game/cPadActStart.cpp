#include "auto/d2auto.h"

extern "C" void FUN_1801824e0(u8 *this_, u32 param_1);

// NONMATCHING: actuator flags use memory tests and signed interpolation arithmetic has different scheduling.
// FUNCTION: MAIN 0x1801824e0
extern "C" void FUN_1801824e0(u8 *this_, u32 param_1)
{
  int iVar1;
  u8 *pcVar2;
                    /* 0x1824e0  84  ?ActStart@cPad@@QEAAXI@Z */
  pcVar2 = (u8 *)(this_ + (u64)param_1 * 0x10);
  if (((u8)*pcVar2 & 1) != 0) {
    this_[0x200] = (u8)0x1;
  }
  if (((u8)*pcVar2 & 4) != 0) {
    pcVar2[1] = pcVar2[2];
    *(short *)(pcVar2 + 10) =
         (short)((int)(((u32)(u8)pcVar2[2] - (u32)(u8)pcVar2[3]) * 0x10) /
                (int)(u32)*(u16 *)(pcVar2 + 6));
    *(u16 *)(pcVar2 + 0xc) = 0;
    *pcVar2 = (u8)((u8)*pcVar2 & 3);
  }
  if (((u8)*pcVar2 & 2) != 0) {
    if (*(short *)(pcVar2 + 0xc) != 0) {
      iVar1 = (int)((u32)(u8)pcVar2[2] * 0x10 - (int)*(short *)(pcVar2 + 0xc));
      pcVar2[1] = SUB41((int)(iVar1 + (iVar1 >> 0x1f & 0xfU)) >> 4,0);
    }
    if ((u8)this_[0x201] < (u8)pcVar2[1]) {
      this_[0x201] = pcVar2[1];
    }
  }
  if (*(short *)(pcVar2 + 10) != 0) {
    *(short *)(pcVar2 + 0xc) = *(short *)(pcVar2 + 0xc) + *(short *)(pcVar2 + 10);
  }
  return;
}
