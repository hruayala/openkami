#include "auto/d2auto.h"
#include "game/layout/cSubScrFilesInfoFort.h"
// Readable source of cSubScrFilesInfoFort: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_180417fe0(); }
// FUNCTION: MAIN 0x180418188
extern "C" void FUN_180418188(s64 param_1, u64 param_2)
{
  ((u64 *(*)(u64 *, u64))ext::FUN_180417fe0)((u64 *)(param_1 + -0x60), (u64)(param_2));
  return;
}

namespace ext { extern u8 DAT_180b205c0[]; extern u8 DAT_180b2144c[]; }
// FUNCTION: MAIN 0x18041f0f0
extern "C" u8 FUN_18041f0f0()
{
  u32 uVar1;
  uVar1 = (u32)(*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xe38));
  if (uVar1 != 0xffffffff) {
    return (u8)((u64)
           ((*(u32 *)(((u8 *)ext::DAT_180b2144c) + (u64)(uVar1 >> 5) * 4) &
                    0x80000000U >> ((u8)uVar1 & 0x1f)) == 0));
  }
  return (u8)((*(u64*)ext::DAT_180b205c0) & 0);
}

namespace ext { void FUN_180417d50(); void FUN_18041f1a0(); void FUN_18041f340(); void FUN_18041f4a0(); }
// FUNCTION: MAIN 0x18041f130
extern "C" bool FUN_18041f130(layout::cSubScrFilesInfoFort *self)
{
  char cVar1;
  ((s64(*)(s64))ext::FUN_180417d50)((s64)(((s64)self)));
  cVar1 = (char)(self->m_50);
  if (cVar1 == '\0') {
    ((u64(*)(s64))ext::FUN_18041f1a0)((s64)(((s64)self)));
  }
  else {
    if (cVar1 == '\x01') {
      ((u64(*)(s64))ext::FUN_18041f340)((s64)(((s64)self)));
      return (bool)(self->m_b8 != '\0');
    }
    if (cVar1 == '\x02') {
      ((u64(*)(s64))ext::FUN_18041f4a0)((s64)(((s64)self)));
      return (bool)(self->m_b8 != '\0');
    }
  }
  return (bool)(self->m_b8 != '\0');
}

namespace ext { extern u8 DAT_180671158[]; extern u8 DAT_180671330[]; extern u8 DAT_1806b11f0[]; extern u8 DAT_18079ba28[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b2144c[]; extern u8 DAT_180b6ac48[]; void FUN_180145350(); void FUN_180182ce0(); void FUN_1801b5360(); void FUN_1801b5380(); void FUN_1801b63b0(); void FUN_1801b87a0(); void FUN_180417c90(); void FUN_180417cf0(); void FUN_1804330c0(); }
// FUNCTION: MAIN 0x18041f1a0
extern "C" void FUN_18041f1a0(s64 param_1)
{
  D2Buf<24> d2fr_18_b;
  s64 lVar1;
  u32 *puVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  s32 MVar6;
  u64 uVar7;
  u8 *pcVar8;
  u8 *this_;
  u32 &local_18 = *(u32 *)((u8 *)d2fr_18_b.w);
  u32 &local_14 = *(u32 *)((u8 *)d2fr_18_b.w + 4);
  s64 &local_10 = *(s64 *)((u8 *)d2fr_18_b.w + 8);
  if (*(char *)(param_1 + 0x51) == '\0') {
    *(u16 *)(param_1 + 0xb8) = 0;
    *(u16 *)(param_1 + 0xc0) = 0;
    *(u32 *)(param_1 + 0xbc) = *(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xe38);
    ((u64(*)(s64, s64))ext::FUN_180417cf0)((s64)(param_1), (s64)((u64)(((u8 *)ext::DAT_1806b11f0))));
    ((u64(*)(u64 *))ext::FUN_1801b5360)((u64 *)((u64 *)(param_1 + 0x18)));
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
    *(u16 *)(param_1 + 0x52) = 0;
    return;
  }
  if ((*(char *)(param_1 + 0x51) == '\x01') && (uVar7 = ((u64(*)(s64))ext::FUN_180417c90)((s64)(param_1)), (char)uVar7 != '\0')
     ) {
    ((u64(*)(s64, int, u64))ext::FUN_1801b87a0)((s64)((s64)(*(u8 **)ext::DAT_18079ba28)), 0x10, (u64)(*(u64 *)(param_1 + 8)));
    lVar1 = (s64)(param_1 + 0x18);
    uVar7 = (u64)(((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(lVar1), 0x10, 3));
    if ((char)uVar7 != '\0') {
      ((u64(*)(s64, u8, char))ext::FUN_1801b63b0)((s64)(lVar1), 0, '\x01');
      ((u64(*)(s64, u32, u32, u32, short))ext::FUN_1804330c0)((s64)(param_1 + 0x68), 0x10, 2, 1, (short)(*(short *)(param_1 + 0xbc)));
      uVar3 = (u32)(*(u32 *)(param_1 + 0xbc));
      puVar2 = (u32 *)((u32 *)(((u8 *)ext::DAT_180b2144c) + (u64)(uVar3 >> 5) * 4));
      do {
        uVar4 = (u32)(*puVar2);
      } while (!D2_CAS(&(*puVar2), 0x80000000U >> ((u8)uVar3 & 0x1f) | uVar4, uVar4));
      local_18 = (u32)((*(u32*)ext::DAT_180b6ac48));
      pcVar8 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      local_14 = (u32)((u32)*(u16 *)(pcVar8 + 0x20c));
      local_10 = (s64)(lVar1);
      ((u64(*)(s64, int, int))ext::FUN_180145350)((s64)(&local_18), 0xf0, 0x20);
      pcVar8 = (u8 *)(((u64(*)())ext::FUN_180182ce0)());
      *(u32 *)(param_1 + 0xc4) = (u32)*(u16 *)(pcVar8 + 0x20c);
      this_ = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671330))());
      MVar6 = (s32)(((s32(*)(u64))(*(void **)ext::DAT_180671158))((u64)(this_)));
      *(char *)(param_1 + 0x50) = *(char *)(param_1 + 0x50) + '\x01';
      *(s32 *)(param_1 + 200) = MVar6;
      *(u16 *)(param_1 + 0x51) = 0;
      *(u8 *)(param_1 + 0x53) = 0;
    }
  }
  return;
}

namespace ext { extern u8 DAT_18079ba28[]; void FUN_1801b55a0(); void FUN_180417bf0(); void FUN_180432a70(); void FUN_180432f80(); }
// FUNCTION: MAIN 0x18041f4a0
extern "C" void FUN_18041f4a0(s64 param_1)
{
  u8 *puVar1;
  char cVar2;
  *(u32 *)(param_1 + 0x48) = 0;
  switch (*(char *)(param_1 + 0x51)) {
  case '\0':
    ((u64(*)(s64))ext::FUN_180432f80)((s64)(param_1 + 0x68));
    *(u8 *)(param_1 + 0x51) = 1;
    break;
  case '\x01':
    cVar2 = (char)(((u8(*)(s64))ext::FUN_180432a70)((s64)(param_1 + 0x68)));
    if (cVar2 != '\0') {
      ((u64(*)(u64 *))ext::FUN_1801b55a0)((u64 *)(param_1 + 0x18));
      puVar1 = (u8 *)((*(u8 **)ext::DAT_18079ba28));
      *(u64 *)((*(u8 **)ext::DAT_18079ba28) + 0x108) = 0;
      *(u64 *)(puVar1 + 0x100) = 0;
      ((u64(*)(s64))ext::FUN_180417bf0)((s64)(param_1));
      *(u32 *)(param_1 + 0x50) = 0;
      *(u8 *)(param_1 + 0xb8) = 1;
      return;
    }
    break;
  }
  return;
}

namespace ext { void FUN_180417db0(); void FUN_180432a20(); }
// FUNCTION: MAIN 0x18041f520
extern "C" void FUN_18041f520(layout::cSubScrFilesInfoFort *self)
{
  ((u64(*)(s64 *))ext::FUN_180417db0)((s64 *)(((s64 *)self)));
  *(u16 *)(((s64 *)self) + 0x17) = 0;
  self->m_c0 = 0;
  self->m_c2 = 0;
  self->m_bc = 0;
  ((u64(*)(u64 *))ext::FUN_180432a20)((u64 *)(((s64 *)self) + 0xd));
  return;
}
