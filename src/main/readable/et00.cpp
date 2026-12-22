#include "auto/d2auto.h"
#include "game/layout/et00.h"
// Readable source of et00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_1807a8dac[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c8bec[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6b2b8[]; void FUN_180169cf0(); void FUN_1801bcfa0(); void FUN_18020cf90(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x1802e1420
extern "C" float FUN_1802e1420(s64 param_1)
{
  s64 xo_RAX;
  s64 xo_RAX_00;
  int iVar1;
  float xin_XO_XMM0_Da;
  float fVar2;
  d2cVec local_78;
  d2cVec local_68;
  D2Buf<80> local_58_b; u8 *const local_58 = (u8 *)local_58_b.w;
  xin_XO_XMM0_Da = (float)(0);
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_78), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_68), (float)(0.0f), (float)(0.0f), (float)(0.0f), (float)(1.0f));
  ((u64(*)(u64, u64, u8))ext::FUN_1801bcfa0)((u64)(local_58), (u64)(&local_68), 0);
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_78), (u64)(local_58));
  iVar1 = (int)(0);
  *(float *)(param_1 + 0xb0) = (*(float*)ext::DAT_1809c8bec);
  *(float *)(param_1 + 0xc4) = (*(float*)ext::DAT_1807a8dac) * 0.69f;
  do {
    xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), (int)(iVar1)));
    *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) | 0x40000001;
    if (((*(u32*)ext::DAT_180b6b2b8) >> 0xe & 1) != 0) {
      *(u32 *)(xo_RAX + 0x70) = *(u32 *)(xo_RAX + 0x70) & 0xfffffffe;
    }
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 6);
  if (*(char *)(param_1 + 0xe35) == '\0') {
    *(u8 *)(param_1 + 0xe35) = 1;
  }
  else if (*(char *)(param_1 + 0xe35) != '\x01') goto LAB_1802e1516;
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)(*(d2cVec **)(param_1 + 0xa8)), (u64)(&local_78));
LAB_1802e1516:
  iVar1 = (int)(((int(*)(s64))ext::FUN_180169cf0)((s64)(((u8 *)ext::DAT_1808909c0))));
  fVar2 = (float)((float)iVar1 / 15360.0f);
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  *(float *)(xo_RAX_00 + 200) = fVar2;
  *(float *)(xo_RAX_00 + 0xc4) = fVar2;
  *(float *)(xo_RAX_00 + 0xc0) = fVar2;
  fVar2 = (float)(xin_XO_XMM0_Da);
  if (*(char *)(param_1 + 0x1070) != (*(u8*)ext::DAT_180b6ac5c)) {
    *(char *)(param_1 + 0x1070) = (*(u8*)ext::DAT_180b6ac5c);
    iVar1 = (int)(0x200);
    if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
      iVar1 = (int)(0x2a8);
    }
    fVar2 = (float)((float)iVar1 * 0.001953125f * 0.801f);
    *(float *)(param_1 + 0xc0) = fVar2;
  }
  return (float)(fVar2);
}

// FUNCTION: MAIN 0x1802e1620
extern "C" u8 FUN_1802e1620(layout::et00 *self)
{
  return (u8)(self->m_d40 >> 1 & 1);
}
