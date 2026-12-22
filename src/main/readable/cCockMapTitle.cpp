#include "auto/d2auto.h"
// Readable source of cCockMapTitle: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; }
// FUNCTION: MAIN 0x180402440
extern "C" void FUN_180402440(s64 param_1)
{
  short sVar1;
  if ((*(u16*)ext::DAT_180b6b248) == 0xf01) {
    sVar1 = (short)(0xf02);
  }
  else if ((*(u16*)ext::DAT_180b6b248) == 0xf03) {
    sVar1 = (short)(0xf04);
  }
  else if ((*(u16*)ext::DAT_180b6b248) == 0xf07) {
    sVar1 = (short)(0xf08);
  }
  else if ((*(u16*)ext::DAT_180b6b248) == 0xf09) {
    sVar1 = (short)(0xf0a);
  }
  else if ((*(u16*)ext::DAT_180b6b248) == 0xf0b) {
    sVar1 = (short)(0xf0c);
  }
  else {
    if ((*(u16*)ext::DAT_180b6b248) != 0xf11) goto LAB_1804024aa;
    sVar1 = (short)(0xf12);
  }
  if ((*(u16*)ext::DAT_180b6b240) == sVar1) {
    return;
  }
LAB_1804024aa:
  *(u32 *)(param_1 + 0x6c) = 0;
  *(u16 *)(param_1 + 0x68) = 0xb4;
  return;
}
