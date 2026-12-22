#include "auto/d2auto.h"
// Readable source of hx::hxMotionController: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180671310[]; extern u8 DAT_180b6ac64[]; extern u8 DAT_180b6ac6c[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6acb4[]; }
// FUNCTION: MAIN 0x18013c3b0
extern "C" float FUN_18013c3b0(float param_1, float param_2, float *param_3)
{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  cVar1 = (char)(((u64(*)())(*(void **)ext::DAT_180671310))());
  fVar4 = (float)((*(float*)ext::DAT_180b6ac6c));
  if (cVar1 == '\0') {
    *param_3 = (float)(int)((*(float*)ext::DAT_180b6acac) * param_1);
    fVar4 = (float)((*(float*)ext::DAT_180b6acb4) * param_2);
  }
  else {
    fVar2 = (float)(powf(((*(float*)ext::DAT_180b6acb4) + (*(float*)ext::DAT_180b6ac6c)) - (*(float*)ext::DAT_180b6ac6c),2.0f));
    fVar2 = (float)(sqrtf(fVar2));
    fVar3 = (float)(powf(((*(float*)ext::DAT_180b6acac) + (*(float*)ext::DAT_180b6ac64)) - (*(float*)ext::DAT_180b6ac64),2.0f));
    fVar3 = (float)(sqrtf(fVar3));
    fVar4 = (float)(fVar2 * param_2 + fVar4);
    *param_3 = (float)(int)(fVar3 * param_1 + (*(float*)ext::DAT_180b6ac64));
  }
  param_3[1] = (float)(int)fVar4;
  return (float)((float)(int)fVar4);
}
