#include "auto/d2auto.h"
#include "game/layout/es39.h"
// Readable source of es39: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180166ed0(); void FUN_1801be100(); void FUN_18020e580(); }
// FUNCTION: MAIN 0x18034abe0
extern "C" s64 FUN_18034abe0(layout::es39 *self, u64 param_2)
{
  ((u64(*)(u64))ext::FUN_180166ed0)((u64)(((s64)self) + 0x1070));
  ((u64(*)(u64 *))ext::FUN_18020e580)((u64 *)(((s64)self)));
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((s64)self)), 0x1110);
  }
  return (s64)(((s64)self));
}

namespace ext { extern u8 DAT_180671368[]; extern u8 DAT_180af7ee0[]; void FUN_180166f40(); void FUN_180167110(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e750(); void FUN_18035fcd0(); void FUN_1803f0850(); }
// FUNCTION: MAIN 0x18035fa30
extern "C" u8 FUN_18035fa30(layout::es39 *self)
{
  char cVar1;
  s64 *plVar2;
  u64 uVar3;
  s64 lVar4;
  plVar2 = (s64 *)((s64 *)((s64(*)(s64 *, int))ext::FUN_1803f0850)((s64 *)(((u8 *)ext::DAT_180af7ee0)), 0x468));
  self->m_10d8 = plVar2;
  uVar3 = (u64)((**(code **)(*plVar2 + 0x70))(plVar2));
  self->m_e80 = uVar3;
  cVar1 = (char)(((u32(*)(s64))ext::FUN_18020e750)((s64)(((s64)self))));
  if (cVar1 != '\0') {
    for (lVar4 = ((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0); lVar4 != 0; lVar4 = *(s64 *)(lVar4 + 0xf8)) {
      *(u32 *)(lVar4 + 0x110) = *(u32 *)(lVar4 + 0x110) | 8;
    }
    self->m_10e0 = 0;
    ((u64(*)(s64))ext::FUN_18035fcd0)((s64)(((s64)self)));
    ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)(((s64)self) + 0x1070), 10, 0x200000, 0, 0xc, 0, (u64)(((s64)self) + 0x50), (u64)(((s64)self)));
    self->m_10b0 = self->m_10b0 | 0x3f07;
    ((u8(*)(s64, int))ext::FUN_180166f40)((s64)(((s64)self) + 0x1070), 0);
    ((u64(*)(u64, float, float, float))(*(void **)ext::DAT_180671368))((u64)((u8 *)(((s64)self) + 0x10f0)), (float)(0.39607844f), (float)(0.29803923f), (float)(0.5058824f));
    lVar4 = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(((s64)self)), 0));
    *(u32 *)(lVar4 + 0x50) = self->m_10f0;
    *(u32 *)(lVar4 + 0x54) = self->m_10f4;
    *(u32 *)(lVar4 + 0x58) = self->m_10f8;
    self->m_10e7 = 0;
    return (u8)(1);
  }
  return (u8)(0);
}

namespace ext { void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18035fcd0(); }
// FUNCTION: MAIN 0x18035fbc0
extern "C" void FUN_18035fbc0(s64 param_1)
{
  u8 bVar1;
  char cVar2;
  s64 xo_RAX;
  float fVar3;
  float fVar4;
  if ((*(u8 *)(param_1 + 0xd40) & 2) != 0) {
    return;
  }
  bVar1 = (u8)(*(u8 *)(param_1 + 0x10e7));
  if (*(char *)(param_1 + 0x10e8) == '\0') {
    if (bVar1 == 0) goto LAB_18035fbff;
    cVar2 = (char)(bVar1 - 1);
  }
  else {
    if (15 <= bVar1) goto LAB_18035fbff;
    cVar2 = (char)(bVar1 + 1);
  }
  *(char *)(param_1 + 0x10e7) = cVar2;
LAB_18035fbff:
  fVar4 = (float)((float)*(u8 *)(param_1 + 0x10e7) / 15.0f);
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cf90)((u64)(param_1), 0));
  fVar3 = (float)(1.0f - fVar4);
  *(float *)(xo_RAX + 0x50) =
       fVar3 * *(float *)(param_1 + 0x10f0) + fVar4 * *(float *)(param_1 + 0x1100);
  *(float *)(xo_RAX + 0x54) =
       fVar3 * *(float *)(param_1 + 0x10f4) + fVar4 * *(float *)(param_1 + 0x1104);
  *(float *)(xo_RAX + 0x58) =
       fVar3 * *(float *)(param_1 + 0x10f8) + fVar4 * *(float *)(param_1 + 0x1108);
  ((u64(*)(s64))ext::FUN_18035fcd0)((s64)(param_1));
  ((u64(*)(s64))ext::FUN_18020c9d0)((s64)(param_1));
  return;
}
