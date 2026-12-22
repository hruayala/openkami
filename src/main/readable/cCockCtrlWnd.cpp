#include "auto/d2auto.h"
#include "game/layout/cCockCtrlWnd.h"
#include "game/F6Rd.h"
// Readable source of cCockCtrlWnd: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { void FUN_1803f67c0(); }
// FUNCTION: MAIN 0x1803fb580
extern "C" void FUN_1803fb580(layout::cCockCtrlWnd *self)
{
  ((u64(*)(layout::cCockCtrlWnd *))ext::FUN_1803f67c0)(self);
  self->m_38 = 0x43b90000;
  self->m_58 = 8;
  self->m_3c = 0x43910000;
  self->m_40 = 0x43b90000;
  self->m_44 = 0x43910000;
  self->m_68 = 0x10;
  self->m_6c = 0xf;
  self->m_70 = 0x10;
  self->m_74 = 0xf;
  self->m_78 = 0;
  self->m_80 = 0;
  self->m_88 = 0;
  self->m_90 = 0;
  self->m_9c = 0;
  self->m_98 = 0;
  return;
}

namespace ext { extern u8 DAT_180b6ac5c[]; void FUN_1801b4a00(); void FUN_1801b5380(); void FUN_1801b61a0(); void FUN_1803f6810(); }
// FUNCTION: MAIN 0x1803fbc30
extern "C" void FUN_1803fbc30(layout::cCockCtrlWnd *self)
{
  s64 lVar1;
  ((u64(*)(layout::cCockCtrlWnd *))ext::FUN_1803f6810)(self);
  ((u64(*)(u64 *, u32, u32))ext::FUN_1801b5380)((u64 *)(((s64)self) + 8), 1, 10);
  if ((*(u8*)ext::DAT_180b6ac5c) != '\0') {
    lVar1 = (s64)(((u64 *(*)(s64, int))ext::FUN_1801b4a00)((s64)(((s64)self) + 8), 0));
    *(float *)(lVar1 + 0x20) = *(float *)(lVar1 + 0x20) - 62.0f;
  }
  ((u64(*)(s64, char))ext::FUN_1801b61a0)((s64)(((s64)self) + 8), 1);
  self->m_68 = 0x10;
  self->m_6c = 0xf;
  self->m_70 = 0x10;
  self->m_74 = 0xf;
  self->m_78 = 0;
  self->m_80 = 0;
  self->m_88 = 0;
  self->m_90 = 0;
  self->m_9c = 0;
  self->m_98 = 0;
  self->m_9e = (*(u8*)ext::DAT_180b6ac5c);
  return;
}

namespace ext { extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2bc[]; void FUN_1801b8260(); void FUN_1803f6850(); }
// FUNCTION: MAIN 0x1803fbcf0
extern "C" void FUN_1803fbcf0(layout::cCockCtrlWnd *self)
{
  int iVar1;
  int iVar2;
  ((u64(*)())ext::FUN_1803f6850)();
  if (((((((*(char *)&self->m_9c) != '\0') || (((*(u32*)ext::DAT_180b6b2ac) >> 0x1d & 1) == 0)) &&
#if defined(OPENKAMI_F6) || defined(__clang__)
        ((F6RStep() == 1.0f || !F6RTick30() ? ((*(u8 *)&self->m_9c) = 0) : (u8)0), (*(u16*)ext::DAT_180b6b240) != 0xc00)) &&   // F6: 1-frame cutscene/constellation HUD flag set by 30 Hz event coroutines
#else
        ((*(u8 *)&self->m_9c) = 0, (*(u16*)ext::DAT_180b6b240) != 0xc00)) &&
#endif
       (((((*(u32*)ext::DAT_180b6b2ac) >> 0x1a & 1) == 0 && (((*(u32*)ext::DAT_180b6b2ac) >> 10 & 1) == 0)) &&
        ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1c & 1) == 0 &&
         ((iVar1 = (*(int *)&self->m_6c), iVar1 != 0xf || ((*(int *)&self->m_74) != 0xf)))))))
       ) && (((((*(u32*)ext::DAT_180b6b2bc) >> 0x1d & 1) == 0 || (iVar1 != 3)) &&
             (iVar2 = (*(int *)&self->m_74), iVar2 != 3)))) &&
     ((((*(u32*)ext::DAT_180b6b2ac) >> 0x1e & 1) == 0 ||
      ((((iVar1 != 3 && (iVar1 != 5)) && (iVar2 != 5)) && ((iVar1 != 0xc && (iVar2 != 0xc)))))))) {
    ((u64(*)(s64))ext::FUN_1801b8260)((s64)(((s64)self) + 8));
    *(u8 *)(((s64)self) + 0x9d) = 1;
  }
  return;
}
