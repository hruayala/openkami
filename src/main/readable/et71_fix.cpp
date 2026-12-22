#include "auto/d2auto.h"
// Readable source of et71: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1802f4940(); void FUN_1802f49d0(); void FUN_1802f4a40(); }
// FUNCTION: MAIN 0x1802f4610
extern "C" float FUN_1802f4610(s64 param_1)
{
  char cVar1;
  s64 lVar2;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float xo_XMM0_Da_00;
  float fVar3;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0x10e8) == '\0') {
    *(u8 *)(param_1 + 0xe35) = 3;
  }
  cVar1 = (char)(*(char *)(param_1 + 0xe35));
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      xo_XMM0_Da_00 = (float)(((float(*)(s64))ext::FUN_1802f49d0)((s64)(param_1)));
      xin_XMM0_Da = (float)(xo_XMM0_Da_00);
    }
    else if (cVar1 == '\x02') {
      xin_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802f4a40)((s64)(param_1)));
    }
    else if (cVar1 == '\x03') {
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1802f4940)((s64)(param_1)));
      xin_XMM0_Da = (float)(xo_XMM0_Da);
    }
  }
  lVar2 = (s64)(*(s64 *)(param_1 + 0x10d8));
  if (lVar2 != 0) {
    *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0x10e0);
    if ((*(char *)(param_1 + 0xe34) == '\x01') && (*(char *)(param_1 + 0xe35) == '\x01')) {
      xin_XMM0_Da = (float)((float)*(u8 *)(lVar2 + 0xd7a) * 0.003921569f);
      fVar3 = (float)*(u8 *)(lVar2 + 0xd78) * 0.003921569f * *(float *)(lVar2 + 0xd2c) * xin_XMM0_Da
              * (float)*(u8 *)(lVar2 + 0xd79) * 0.003921569f;
      if (fVar3 < *(float *)(param_1 + 0x10e0)) {
        *(float *)(param_1 + 0xd2c) = fVar3;
      }
    }
  }
  return (float)(xin_XMM0_Da);
}
