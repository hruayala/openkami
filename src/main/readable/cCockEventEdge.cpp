#include "auto/d2auto.h"
// Readable source of cCockEventEdge: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; }
// FUNCTION: MAIN 0x1803fc430
extern "C" void FUN_1803fc430(s64 param_1)
{
  short sVar1;
  if (((*(u16*)ext::DAT_180b6b240) != 0xc00) && (*(char *)(param_1 + 0x6b) == '\0')) {
    if ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0) || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) != 0)) {
      if (*(char *)(param_1 + 0x6a) == '\0') {
        *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + 1;
      }
      else {
        *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + -1;
      }
    }
    else {
      *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + -1;
    }
    sVar1 = (short)(*(short *)(param_1 + 0x68));
    if (sVar1 < 0) {
      *(u16 *)(param_1 + 0x68) = 0;
      return;
    }
    if (6 < sVar1) {
      *(u16 *)(param_1 + 0x68) = 6;
      return;
    }
    *(short *)(param_1 + 0x68) = sVar1;
  }
  return;
}
