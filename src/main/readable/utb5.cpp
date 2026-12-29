#include "auto/d2auto.h"
#include "game/layout/utb5.h"
#include "game/F6Rd.h"
// Readable source of utb5: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_18056ddd0(); }
// FUNCTION: MAIN 0x18056de50
extern "C" u64 FUN_18056de50(layout::utb5 *self, u64 param_2)
{
  ((u64(*)(layout::utb5 *))ext::FUN_18056ddd0)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1110);
  }
  return (u64)(((u64)self));
}

namespace ext { void FUN_180166fb0(); }
// FUNCTION: MAIN 0x18056de90
extern "C" void FUN_18056de90(s64 param_1)
{
  u16 uVar1;
  uVar1 = (u16)(*(u16 *)(param_1 + 0xe72));
  if ((uVar1 & 0x10) == 0) {
    if ((*(char *)(param_1 + 0xe76) != '\0') && (-1 < (char)uVar1)) {
      *(char *)(param_1 + 0xe76) = *(char *)(param_1 + 0xe76) - F6RN30();   // F6 (hit protection): in 30 Hz frames
      return;
    }
    if ((uVar1 & 0x40) == 0) {
      if ((*(u8 *)(param_1 + 0x10d0) & 1) != 0) {
        ((u64(*)(s64))ext::FUN_180166fb0)((s64)(param_1 + 0x1080));
      }
      if ((char)*(u16 *)(param_1 + 0xe72) < '\0') {
        *(u16 *)(param_1 + 0xe72) = *(u16 *)(param_1 + 0xe72) & 0xff7f;
      }
    }
  }
  return;
}

namespace ext { void FUN_1801bd590(); void FUN_18020cfd0(); }
// FUNCTION: MAIN 0x18056e010
extern "C" float FUN_18056e010(s64 param_1, u8 param_2, u8 *param_3, u64 param_4, float param_5)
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
// FUNCTION: MAIN 0x18056e110
extern "C" float FUN_18056e110(u64 param_1, u8 param_2, char *param_3, char *param_4)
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
