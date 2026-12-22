#include "auto/d2auto.h"
#include "game/layout/cCockHappyPoint.h"
// Readable source of cCockHappyPoint: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180b6ac5c[]; void FUN_1801b4a00(); void FUN_1801b54e0(); void FUN_1803f6660(); void FUN_1803f67f0(); void FUN_1803fe1c0(); }
// FUNCTION: MAIN 0x1803fdba0
extern "C" float FUN_1803fdba0(layout::cCockHappyPoint *self)
{
  short *psVar1;
  s64 lVar2;
  float xo_XMM0_Da;
  float fVar3;
  ((u64(*)(s64))ext::FUN_1803f6660)((s64)(((s64)self)));
  if (((*(int *)&self->m_16c) == 0) && (0 < *(short *)(((s64)self) + 0x176))) {
    *(short *)(((s64)self) + 0x176) = *(short *)(((s64)self) + 0x176) + -1;
  }
  psVar1 = (short *)((short *)(((s64)self) + 0x174));
  *psVar1 = *psVar1 + -1;
  if ((*psVar1 < 0) && (*(u16 *)(((s64)self) + 0x174) = 0, self->m_5d == '\0')) {
    ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(((s64)self)), 1);
  }
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 1));
  if (*(short *)(((s64)self) + 0x176) < 10) {
    *(char *)(lVar2 + 0x3b) =
         (char)(s64)(((float)(int)*(short *)(((s64)self) + 0x176) * 128.0f) / 10.0f);
  }
  else {
    *(u8 *)(lVar2 + 0x3b) = 0x80;
  }
  ((u64(*)(s64))ext::FUN_1803fe1c0)((s64)(((s64)self)));
  (*(u32 *)&self->m_170) = 0;
  lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
  *(u32 *)(lVar2 + 0x54) = self->m_48;
  *(u32 *)(lVar2 + 0x58) = self->m_4c;
  xo_XMM0_Da = (float)(((float(*)(s64))ext::FUN_1801b54e0)((s64)(((s64)self) + 8)));
  fVar3 = (float)(xo_XMM0_Da);
  if (self->m_17f != (*(u8*)ext::DAT_180b6ac5c)) {
    self->m_17f = (*(u8*)ext::DAT_180b6ac5c);
    if ((*(u8*)ext::DAT_180b6ac5c) == '\0') {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
      fVar3 = (float)(*(float *)(lVar2 + 0x20) - 52.0f);
    }
    else {
      lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
      fVar3 = (float)(*(float *)(lVar2 + 0x20) + 52.0f);
    }
    *(float *)(lVar2 + 0x20) = fVar3;
  }
  return (float)(fVar3);
}

namespace ext { void FUN_1801b6cf0(); void FUN_1803f67c0(); void FUN_18043aa20(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1803fdd30
extern "C" void FUN_1803fdd30(layout::cCockHappyPoint *self)
{
  short sVar1;
  s64 lVar2;
  u32 *_Dst;
  ((u64(*)(s64))ext::FUN_1803f67c0)((s64)(((s64)self)));
  *(u16 *)(((s64)self) + 0x176) = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
  _Dst = (u32 *)((u32 *)(((s64)self) + 0x68));
  self->m_168 = (int)sVar1;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x100);
  lVar2 = (s64)(0x20);
  do {
    *_Dst = 99999;
    _Dst = (u32 *)(_Dst + 2);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 2, (u32)((int)*(short *)(((s64)self) + 0x176)));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 3, (u32)((*(u32 *)&self->m_168)));
  self->m_178 = 0;
  self->m_58 = 10;
  self->m_170 = 0;
  self->m_17c = 0;
  self->m_17e = 0;
  self->m_38 = 0x43e38000;
  self->m_3c = 0x43cd0000;
  self->m_40 = 0x442f0000;
  self->m_44 = 0x43cd0000;
  self->m_16c = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
  self->m_168 = (int)sVar1;
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 2, (u32)(self->m_16c));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 3, (u32)((*(u32 *)&self->m_168)));
  return;
}

// FUNCTION: MAIN 0x1803fde40
extern "C" u32 FUN_1803fde40(s64 param_1, u32 param_2)
{
  int iVar1;
  iVar1 = (int)(0);
  do {
    if (*(int *)(param_1 + 0x68 + (s64)iVar1 * 8) == 99999) {
      *(u32 *)(param_1 + 0x68 + (s64)iVar1 * 8) = 0x1869e;
      *(u32 *)(param_1 + 0x6c + (s64)iVar1 * 8) = param_2;
      return (u32)(iVar1);
    }
    iVar1 = (int)(iVar1 + 1);
  } while (iVar1 < 0x20);
  return (u32)(0xffffffff);
}

namespace ext { void FUN_1801b6cf0(); void FUN_1803f67f0(); void FUN_18043aa20(); }
// FUNCTION: MAIN 0x1803fde80
extern "C" u32 FUN_1803fde80(s64 param_1, short param_2, int param_3)
{
  int iVar1;
  short sVar2;
  int *piVar3;
  s64 lVar4;
  s64 lVar5;
  lVar4 = (s64)((s64)param_2);
  if (*(int *)(param_1 + 0x6c + lVar4 * 8) != 0) {
    *(u32 *)(param_1 + 0x174) = 0x1e00b4;
    ((u64(*)(s64, u8))ext::FUN_1803f67f0)((s64)(param_1), 0);
    iVar1 = (int)(*(int *)(param_1 + 0x6c + lVar4 * 8));
    *(int *)(param_1 + 0x68 + lVar4 * 8) = param_3;
    if (*(int *)(param_1 + 0x170) == 1) {
      *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + iVar1;
    }
    else {
      *(int *)(param_1 + 0x16c) = iVar1;
    }
    *(u32 *)(param_1 + 0x170) = 1;
    sVar2 = (short)(((u16(*)())ext::FUN_18043aa20)());
    *(int *)(param_1 + 0x168) = (int)sVar2 - *(int *)(param_1 + 0x16c);
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 2, (u32)(*(int *)(param_1 + 0x16c)));
    ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(param_1 + 8), 3, (u32)(*(u32 *)(param_1 + 0x168)));
    piVar3 = (int *)((int *)(param_1 + 0x68));
    lVar5 = (s64)(0x20);
    do {
      if (1 < *piVar3 - 0x1869eU) {
        *piVar3 = param_3;
      }
      piVar3 = (int *)(piVar3 + 2);
      lVar5 = (s64)(lVar5 + -1);
    } while (lVar5 != 0);
    return (u32)(*(u32 *)(param_1 + 0x6c + lVar4 * 8));
  }
  return (u32)(*(u32 *)(param_1 + 0x6c + lVar4 * 8));
}

namespace ext { extern u8 DAT_180b6ac5c[]; void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1801b6cf0(); void FUN_1803f6810(); void FUN_18043aa20(); void FUN_18065d6e2(); }
// FUNCTION: MAIN 0x1803fdf80
extern "C" void FUN_1803fdf80(layout::cCockHappyPoint *self)
{
  short sVar1;
  s64 lVar2;
  u32 *_Dst;
  ((u64(*)(s64))ext::FUN_1803f6810)((s64)(((s64)self)));
  *(u16 *)(((s64)self) + 0x176) = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
  _Dst = (u32 *)((u32 *)(((s64)self) + 0x68));
  self->m_168 = (int)sVar1;
  ((u64(*)(u64, u64, u64))ext::FUN_18065d6e2)((u64)(_Dst), 0, 0x100);
  lVar2 = (s64)(0x20);
  do {
    *_Dst = 99999;
    _Dst = (u32 *)(_Dst + 2);
    lVar2 = (s64)(lVar2 + -1);
  } while (lVar2 != 0);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 0xe);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar2 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
    *(float *)(lVar2 + 0x20) = *(float *)(lVar2 + 0x20) + 52.0f;
  }
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), '\x01');
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 2, (u32)((int)*(short *)(((s64)self) + 0x176)));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 3, (u32)((*(u32 *)&self->m_168)));
  self->m_178 = 0;
  self->m_170 = 0;
  self->m_17c = 0;
  self->m_17e = 0;
  self->m_16c = 0;
  sVar1 = (short)(((u16(*)())ext::FUN_18043aa20)());
  self->m_168 = (int)sVar1;
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 2, (u32)(self->m_16c));
  ((u64(*)(s64, u8, u32))ext::FUN_1801b6cf0)((s64)(((s64)self) + 8), 3, (u32)((*(u32 *)&self->m_168)));
  self->m_17f = (*(u8*)ext::DAT_180b6ac5c);
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; void FUN_1801b8260(); void FUN_1803f6850(); }
// FUNCTION: MAIN 0x1803fe0c0
extern "C" void FUN_1803fe0c0(layout::cCockHappyPoint *self)
{
  if (((((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x3bc) & 0x10000) != 0) && ((*(u16*)ext::DAT_180b6b240) != 0xc00)) &&
        (((*(u32*)ext::DAT_180b6b2ac) >> 0x1c & 1) == 0)) &&
       (((((*(u32*)ext::DAT_180b6b2ac) >> 0xe & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x1b & 1) == 0)) &&
        ((((*(u32*)ext::DAT_180b6b2ac) >> 0x15 & 1) == 0 &&
         ((((*(u32*)ext::DAT_180b6b2ac) >> 0xd & 1) == 0 && (((*(u32*)ext::DAT_180b6b2b0) >> 0x1a & 1) == 0)))))))) &&
      (((*(u32*)ext::DAT_180b6b2ac) >> 0x19 & 1) == 0)) &&
     (((((((*(u32*)ext::DAT_180b6b2ac) >> 0xc & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 0x11 & 1) == 0)) &&
        (((*(u32*)ext::DAT_180b6b2b8) >> 4 & 1) == 0)) && (((*(u32*)ext::DAT_180b6b2b8) >> 0x13 & 1) == 0)) &&
      ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0 || ((*(u8 *)((*(u64*)ext::DAT_180b205c0) + 0x3cc) & 1) != 0)))))) {
    ((u64(*)())ext::FUN_1803f6850)();
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 8));
    return;
  }
  return;
}
