#include "auto/d2auto.h"
// Readable source of main.dll functions without a class, 180120000_180130000: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671350[]; extern u8 DAT_180b4df80[]; extern u8 DAT_180b6ac5c[]; }
// FUNCTION: MAIN 0x18012d870
extern "C" void FUN_18012d870()
{
  float fVar1;
  if ((*(u8*)ext::DAT_180b6ac5c) == '\0') {
    fVar1 = (float)(22.0f);
  }
  else {
    fVar1 = (float)(31.0f);
  }
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)((u8 *)&(*(u64*)ext::DAT_180b4df80)), (float)(fVar1), (float)(-1.2f), (float)(0.0f), (float)(1.0f));
  return;
}
