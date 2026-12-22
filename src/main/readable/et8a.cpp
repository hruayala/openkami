#include "auto/d2auto.h"
#include "game/layout/et8a.h"
// Readable source of et8a: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180672110[]; extern u8 DAT_180799b50[]; void FUN_180199e50(); void FUN_1801b1770(); void FUN_18020c9d0(); void FUN_18020d6f0(); void FUN_180212140(); void FUN_1802dbac0(); }
// FUNCTION: MAIN 0x1802f7340
extern "C" u32 FUN_1802f7340(layout::et8a *self)
{
  u64 uVar1;
  int iVar2;
  s64 lVar3;
  uVar1 = (u64)(((s64(*)(u32 *, s64, int))ext::FUN_1801b1770)((u32 *)(self->m_e80), (s64)(((u8 *)ext::DAT_180672110)), 0));
  ((u64(*)(u64, u64, u64))ext::FUN_180199e50)((u64)(((u8 *)ext::DAT_180799b50)), 0x414, (u64)(uVar1));
  iVar2 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if (iVar2 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    self->m_d40 = self->m_d40 | 2;
    self->m_e34 = 1;
    lVar3 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
    *(u8 *)(lVar3 + 0x11e8) = 8;
    return (u32)(1);
  }
  return (u32)(0);
}

namespace ext { void FUN_18013f2e0(); }
// FUNCTION: MAIN 0x1802f7800
extern "C" float FUN_1802f7800(s64 param_1)
{
  short sVar1;
  float xin_XMM0_Da;
  float fVar2;
  xin_XMM0_Da = (float)(0);
  if (*(char *)(param_1 + 0xe36) == '\0') {
    *(u8 *)(param_1 + 0xe36) = 1;
    *(u16 *)(param_1 + 0xe3c) = 0;
  }
  else if (*(char *)(param_1 + 0xe36) != '\x01') {
    return (float)(xin_XMM0_Da);
  }
  sVar1 = (short)(*(short *)(param_1 + 0xe3c));
  fVar2 = (float)(((float(*)(float))ext::FUN_18013f2e0)((float)((float)(((int)sVar1 % 0x168) * 8) * 0.017453292f)));
  fVar2 = (float)(sinf(fVar2));
  *(short *)(param_1 + 0xe3c) = sVar1 + 1;
  fVar2 = (float)(fVar2 * 0.1f * 4.0f + 1.1f);
  *(float *)(param_1 + 0xd20) = fVar2;
  *(float *)(param_1 + 0xd24) = fVar2;
  *(float *)(param_1 + 0xd28) = fVar2;
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b6b2a8[]; void FUN_1801b9ab0(); }
extern "C" u8 FUN_1802f78e0(layout::et8a *self);  // lifted (src/main/lifted); hand-written: src/candidates/main
