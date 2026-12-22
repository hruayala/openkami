#include "auto/d2auto.h"
#include "game/F6Rd.h"
#include "game/layout/wp0d.h"
// Readable source of wp0d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_18020c9d0(); void FUN_18020d6f0(); void FUN_180212140(); }
// FUNCTION: MAIN 0x180388a10
extern "C" u32 FUN_180388a10(layout::wp0d *self)
{
  int iVar1;
  iVar1 = (int)(((u64(*)(u64, u64, u8, char))ext::FUN_18020d6f0)((u64)(((s64)self)), (u64)(self->m_e80), 0, 0));
  if (iVar1 != 0) {
    ((u64(*)(s64, u8))ext::FUN_180212140)((s64)(((s64)self)), 4);
    ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(((s64)self)));
    self->m_d40 = self->m_d40 | 2;
    self->m_e34 = 1;
    self->m_d77 = 0;
    return (u32)(1);
  }
  return (u32)(0);
}

namespace ext { extern u8 DAT_180b6b2a0[]; void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_180388b50(); void FUN_180388fd0(); }
// FUNCTION: MAIN 0x180388a70
extern "C" float FUN_180388a70(s64 param_1)
{
  s64 xo_RAX;
  float xin_XMM0_Da;
  float xo_XMM0_Da;
  float fVar1;
  xin_XMM0_Da = (float)(0);
  if (((*(u32*)ext::DAT_180b6b2a0) >> 0x17 & 1) == 0) {
    if (*(u8 *)(param_1 + 0xe34) < 2) {
      if (*(char *)(param_1 + 0xe35) == '\0') {
        ((u64(*)(s64))ext::FUN_180388b50)((s64)(param_1));
      }
      else if (*(char *)(param_1 + 0xe35) == '\x01') {
        ((u64(*)(s64))ext::FUN_180388fd0)((s64)(param_1));
      }
    }
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
    xin_XMM0_Da = (float)(-1.0f);
    fVar1 = (float)(*(float *)(xo_RAX + 100) - F6RK(0.05f));   // F6: UV scroll per 30 Hz frame
    *(float *)(xo_RAX + 100) = fVar1;
    if (fVar1 < -1.0f) {
      *(float *)(xo_RAX + 100) = fVar1 + 1.0f;
    }
    if ((*(u32 *)(param_1 + 0xd40) & 0x200002) == 0) {
      xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_18020c9d0)((s64)(param_1)));
      return (float)(xo_XMM0_Da);
    }
  }
  return (float)(xin_XMM0_Da);
}
