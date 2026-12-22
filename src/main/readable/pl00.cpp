#include "auto/d2auto.h"
#include "game/layout/pl00.h"
// Readable source of pl00: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1801be100(); void FUN_180359800(); }
// FUNCTION: MAIN 0x180348c50
extern "C" u64 FUN_180348c50(layout::pl00 *self, u64 param_2)
{
  ((u64(*)(layout::pl00 *))ext::FUN_180359800)(self);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x15d0);
  }
  return (u64)(((u64)self));
}

namespace ext { extern u8 DAT_180670de0[]; extern u8 DAT_180671350[]; extern u8 DAT_1809c8724[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b6ac40[]; void FUN_180182470(); void FUN_180182ce0(); void FUN_18020cfd0(); void FUN_1802dc7b0(); void FUN_1803ce4c0(); void FUN_1803d26b0(); void FUN_18044e3c0(); }
// FUNCTION: MAIN 0x1803a9390
extern "C" u64 FUN_1803a9390(s64 param_1, u64 param_2, u32 param_3, u32 param_4)
{
  char cVar1;
  u32 uVar2;
  u32 uVar3;
  s64 xo_RAX;
  s64 xo_RAX_00;
  u8 *pcVar4;
  u64 uVar5;
  u8 bVar6;
  u8 uVar7;
  u16 uVar8;
  d2cVec local_48;
  uVar2 = (u32)(((u32(*)(s64))ext::FUN_1803d26b0)((s64)(param_2)));
  ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(&local_48), (float)(0.0f), (float)(0.0f), (float)(-16.0f), (float)(1.0f));
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), 0));
  ((u64(*)(u64, u64))(*(void **)ext::DAT_180670de0))((u64)(&local_48), (u64)((u8 *)(xo_RAX + 0x50)));
  uVar7 = (u8)(3);
  if (*(char *)(param_1 + 0xe36) != '\v') {
    uVar7 = (u8)(10);
  }
  uVar3 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(&local_48), (float)(15.0f), (u32)(uVar2 | param_3), (int)(param_4), 0x40, (u8)(uVar7), 0));
  xo_RAX_00 = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_2), 0));
  uVar2 = (u32)(((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(param_1), (u64)(*(u64 *)(xo_RAX_00 + 0xa8)), (float)(13.0f), (u32)(uVar2 | param_3), (int)(param_4), 0x40, (u8)(uVar7), 0));
  if ((uVar3 | uVar2) == 0) {
    uVar5 = (u64)(0);
  }
  else {
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    (*(u32*)ext::DAT_1809c8724) = 1;
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x1000000, (u32)((3 << (bVar6 & 0x1f)) << 0x10));
    bVar6 = (u8)((u8)(*(u32*)ext::DAT_180b6ac40));
    pcVar4 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
    ((u64(*)(u64, u32, u32))ext::FUN_180182470)((u64)(pcVar4), 0x2c80000, (u32)((3 << (bVar6 & 0x1f)) << 0x10));
    cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
    uVar8 = (u16)(0xce);
    if (*(short *)(param_1 + 0x114e) <= (short)(0x30 >> (cVar1 != '\0'))) {
      uVar8 = (u16)(0xca);
    }
    ((u64(*)(s64, int, u16, u64, u32, u32, u32))ext::FUN_18044e3c0)((s64)(((u8 *)ext::DAT_180b4dff0)), 4, (u16)(uVar8), (u64)(param_1), 0, 0, 0);
    if (((uVar3 | uVar2) & 2) != 0) {
      *(u32 *)(param_1 + 0xe34) = 0x2101;
    }
    *(char *)(param_1 + 0x1450) = *(char *)(param_1 + 0x1450) + '\x01';
    uVar5 = (u64)(1);
  }
  return (u64)(uVar5);
}

namespace ext { void FUN_1803ce4c0(); }
// FUNCTION: MAIN 0x1803a9570
extern "C" int FUN_1803a9570(u64 param_1, int param_2, int param_3)
{
  char cVar1;
  int iVar2;
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  iVar2 = (int)(param_2);
  if ((short)(0x14 >> (cVar1 != '\0')) < param_3) {
    iVar2 = (int)((int)((float)param_2 * 3.0f));
  }
  cVar1 = (char)(((u8(*)(u64))ext::FUN_1803ce4c0)((u64)(param_1)));
  if ((short)(0x30 >> (cVar1 != '\0')) < param_3) {
    iVar2 = (int)((int)((float)param_2 * 5.0f));
  }
  return (int)(iVar2);
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a8[]; void FUN_18020f1d0(); }
// FUNCTION: MAIN 0x1803ce300
extern "C" u8 FUN_1803ce300(layout::pl00 *self)
{
  char cVar1;
  if (((((*(u32*)ext::DAT_180b6b2a8) >> 0x1e & 1) == 0) &&
      (((self->m_e34 != '\x01' ||
        ((self->m_e35 != ']' && (self->m_e35 != 'E')))) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x364) & 0x4000) == 0)))) &&
     (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x1d & 1) == 0 ||
      ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x7fc) >> 0x1c & 1) != 0)))) {
    cVar1 = (char)(((u8(*)(s64 *))ext::FUN_18020f1d0)((s64 *)(((s64)self))));
    return (u8)(cVar1 != '\0');
  }
  return (u8)(1);
}
