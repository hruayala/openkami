#include "auto/d2auto.h"
#include "game/layout/utaf.h"
// Readable source of utaf: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056bb90
extern "C" float FUN_18056bb90(s64 param_1, u8 param_2, u8 *param_3, u64 param_4, float param_5)
{
  s64 xo_RAX;
  float fVar1;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  *(u32 *)(xo_RAX + 0x110) = *(u32 *)(xo_RAX + 0x110) | 0x18;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc0) =
       (*(float *)(xo_RAX + 0x80) - **(float **)(param_1 + 0xa8)) * (fVar1 * 0.15f + 0.3f) *
       param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 200) =
       (*(float *)(xo_RAX + 0x88) - *(float *)(*(s64 *)(param_1 + 0xa8) + 8)) *
       (fVar1 * 0.15f + 0.3f) * param_5;
  fVar1 = (float)(((float(*)())ext::FUN_1801bd590)());
  *(float *)(xo_RAX + 0xc4) = fVar1 * 2.0f * param_5 + 5.0f;
  *param_3 = 1;
  fVar1 = (float)(*(float *)(*(s64 *)(param_1 + 0xa8) + 4) - 10.0f);
  if (*(float *)(xo_RAX + 0x84) <= fVar1 && fVar1 != *(float *)(xo_RAX + 0x84)) {
    *(float *)(xo_RAX + 0x84) = fVar1;
  }
  return (float)(fVar1);
}

namespace ext { extern u8 DAT_1806708c8[]; extern u8 DAT_1806708d0[]; void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056bc90
extern "C" float FUN_18056bc90(u64 param_1, u8 param_2, char *param_3, char *param_4)
{
  char cVar1;
  s64 xo_RAX;
  float xin_XO_XMM0_Da;
  float fVar2;
  float fVar3;
  xin_XO_XMM0_Da = (float)(0);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), (int)((u32)param_2)));
  cVar1 = (char)(*param_3);
  if (cVar1 == '\x01') {
    *param_3 = '\x02';
    *param_4 = '<';
  }
  else if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      *param_3 = '\x04';
      *param_4 = 'Z';
    }
    else if (cVar1 != '\x04') {
      return (float)(xin_XO_XMM0_Da);
    }
    *param_4 = *param_4 + -1;
    if (*param_4 != '\0') {
      return (float)(xin_XO_XMM0_Da);
    }
    *param_3 = '\x05';
    return (float)(xin_XO_XMM0_Da);
  }
  fVar2 = (float)(*(float *)(xo_RAX + 200));
  *(float *)(xo_RAX + 0x80) =
       *(float *)(xo_RAX + 0xc0) + *(float *)(xo_RAX + 0x80);
  *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.98f;
  *(float *)(xo_RAX + 0x84) =
       *(float *)(xo_RAX + 0xc4) + *(float *)(xo_RAX + 0x84);
  *(float *)(xo_RAX + 0xc4) = *(float *)(xo_RAX + 0xc4) - 0.4f;
  *(float *)(xo_RAX + 200) = fVar2 * 0.98f;
  *(float *)(xo_RAX + 0x88) = fVar2 + *(float *)(xo_RAX + 0x88);
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708c8))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.10471976f));
  ((u64(*)(u64, u64, float))(*(void **)ext::DAT_1806708d0))((u64)((u8 *)(xo_RAX + 0x50)), (u64)((u8 *)(xo_RAX + 0x50)), (float)(0.17453292f));
  fVar2 = (float)(-100.0f);
  if (*(float *)(xo_RAX + 0x84) <= -100.0f && *(float *)(xo_RAX + 0x84) != -100.0f) {
    fVar3 = (float)(*(float *)(xo_RAX + 0xc4) * -0.3f);
    *(float *)(xo_RAX + 0xc0) = *(float *)(xo_RAX + 0xc0) * 0.5f;
    *(float *)(xo_RAX + 0xc4) = fVar3;
    *(float *)(xo_RAX + 200) = *(float *)(xo_RAX + 200) * 0.5f;
    fVar2 = (float)(1.0f);
    if (fVar3 < 1.0f) {
      *param_3 = '\x03';
    }
  }
  *param_4 = *param_4 + -1;
  if (*param_4 == '\0') {
    *param_3 = '\x03';
  }
  return (float)(fVar2);
}

namespace ext { extern u8 DAT_180b205c0[]; }
// FUNCTION: MAIN 0x18056be50
extern "C" void FUN_18056be50(layout::utaf *self)
{
  float *pfVar1;
  u32 *puVar2;
  self->m_d40 = self->m_d40 | 0x800000;
  self->m_e34 = 1;
  self->m_d70 = 0x5dc0001;
  self->m_d84 = 2;
  self->m_d8c = 0;
  pfVar1 = (float *)((float *)(self->m_a8 + 4));
  if ((*pfVar1 <= 150.0f && *pfVar1 != 150.0f) && ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7dc) & 0x2000) != 0))
  {
    puVar2 = (u32 *)((u32 *)(self->m_1070 + 100));
    *puVar2 = *puVar2 & 0xfffffffe;
    self->m_d40 = self->m_d40 | 2;
    *(u8 *)(((s64)self) + 0xe36) = 4;
  }
  return;
}
