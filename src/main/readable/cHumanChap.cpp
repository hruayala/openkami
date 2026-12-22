#include "auto/d2auto.h"
#include "game/F6Rd.h"
// Readable source of cHumanChap: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6b2ac[]; void FUN_18020cf90(); }
// FUNCTION: MAIN 0x1803107f0
extern "C" float FUN_1803107f0(s64 param_1)
{
  u32 *puVar1;
  s64 lVar2;
  s64 xo_RAX;
  u64 uVar3;
  float xin_XMM0_Da;
  float xin_XO_XMM0_Da;
  float fVar4;
  xin_XMM0_Da = (float)(0);
  xin_XO_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0) {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 2));
    puVar1 = (u32 *)(*(u32 **)(param_1 + 0xe80));
    lVar2 = (s64)(*(s64 *)(param_1 + 0xf38));
    uVar3 = (u64)((u64)puVar1[*puVar1]);
    if ((((lVar2 == *(s64 *)(uVar3 + 0x108 + (s64)puVar1) + (s64)puVar1) || (lVar2 == *(s64 *)(uVar3 + 0x150 + (s64)puVar1) + (s64)puVar1)) || (lVar2 == *(s64 *)(uVar3 + 0x160 + (s64)puVar1) + (s64)puVar1)) || (((lVar2 == *(s64 *)(uVar3 + 0x170 + (s64)puVar1) + (s64)puVar1 || (lVar2 == *(s64 *)(uVar3 + 0x2d8 + (s64)puVar1) + (s64)puVar1)) || (lVar2 == *(s64 *)(uVar3 + 0x2f8 + (s64)puVar1) + (s64)puVar1)))) {
      xin_XMM0_Da = (float)(*(float *)(xo_RAX + 0x5c) + F6RK(0.1f));   // F6 M3 (NPC): fade 0.1 per 30 Hz frame
    }
    else {
      fVar4 = (float)(xin_XO_XMM0_Da);
      if (lVar2 != *(s64 *)(uVar3 + 0x180 + (s64)puVar1) + (s64)puVar1) {
LAB_1803108c4:
        *(u32 *)(xo_RAX + 0x5c) = 0;
        return (float)(fVar4);
      }
      fVar4 = (float)(32.0f);
      if (32.0f <= *(float *)(param_1 + 0xf48)) goto LAB_1803108c4;
      xin_XMM0_Da = (float)((32.0f - *(float *)(param_1 + 0xf48)) / 5.0f);
    }
    *(float *)(xo_RAX + 0x5c) = xin_XMM0_Da;
    if (1.0f < xin_XMM0_Da) {
      *(u32 *)(xo_RAX + 0x5c) = 0x3f800000;
    }
  }
  return (float)(xin_XMM0_Da);
}
