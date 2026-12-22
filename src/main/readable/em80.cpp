#include "auto/d2auto.h"
#include "game/layout/em80.h"
// Readable source of em80: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670df0[]; extern u8 DAT_180671350[]; extern u8 DAT_180671378[]; extern u8 DAT_1809c1f50[]; void FUN_1801989f0(); void FUN_1801bd6d0(); void FUN_18020cfd0(); void FUN_180239420(); void FUN_18023a2e0(); void FUN_18023b760(); void FUN_18023b780(); void FUN_1802da3d0(); void FUN_1802dc7b0(); void FUN_1804ba080(); }
// FUNCTION: MAIN 0x1802d6b70
extern "C" void FUN_1802d6b70(layout::em80 *self)
{
  D2Buf<72> d2fr_48_b;
  u32 *puVar1;
  char xo_AL;
  u32 uVar2;
  s64 xo_RAX;
  u32 in_stack_ffffffffffffff9c;
  d2cVec &local_48 = *(d2cVec *)((u8 *)d2fr_48_b.w);
  d2cVec *const local_38 = (d2cVec *)((u8 *)d2fr_48_b.w + 16);
  in_stack_ffffffffffffff9c = (u32)(0);
  ((u64(*)(s64, u64))ext::FUN_18023b780)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (u64)(((s64)self)));
  if (*(char *)(((s64)self) + 0xe36) == '\0') {
    puVar1 = (u32 *)(self->m_e80);
    ((u64(*)(s64, s64, u64, int, float, float, u16))ext::FUN_1804ba080)((s64)(((s64)self)), (s64)((s64)puVar1 + *(s64 *)((u64)puVar1[*puVar1] + 0x370 + (s64)puVar1)), (u64)(*(s64 *)((u64)puVar1[*puVar1] + 0x390 + (s64)puVar1) + (s64)puVar1), 8, (float)(1.0f), (float)(0.0f), 0);
    ((u64(*)(u32, int, s64, s64, u64, s64))ext::FUN_1801989f0)(0x58, 0x1e, (s64)(((s64)self)), 0, (u64)(CONCAT44(in_stack_ffffffffffffff9c,0xffffffff)), 0xffffffffffffffff);
    *(char *)(((s64)self) + 0xe36) = *(char *)(((s64)self) + 0xe36) + '\x01';
    self->m_10c1 = 0;
  }
  else if (*(char *)(((s64)self) + 0xe36) != '\x01') goto LAB_1802d6d38;
  xo_AL = (char)(((u64(*)(s64))ext::FUN_180239420)((s64)(((s64)self))));
  if (xo_AL == '\0') {
    if ((52.0f <= self->m_f48) && ((*(char *)&self->m_10c1) == '\0')) {
      ((u64(*)(u64))(*(void **)ext::DAT_180671378))((u64)(&local_48));
      ((u64(*)(u64, float, float, float, float))(*(void **)ext::DAT_180671350))((u64)(local_38), (float)(0.0f), (float)(0.0f), (float)(22.0f), (float)(1.0f));
      xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(((s64)self)), 0));
      ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180670df0))((u64)(&local_48), (u64)((u8 *)(xo_RAX + 0x50)), (u64)(local_38));
      ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)((s64 *)(((s64)self)), (u64)(&local_48), (float)(28.0f), 0, (int)((int)self->m_14bc), 0x80, 0x1e, 0);
      self->m_10c1 = 1;
    }
  }
  else {
    ((u64(*)(s64, s64))ext::FUN_18023b760)((s64)((u64)(((u8 *)ext::DAT_1809c1f50))), (s64)(((s64)self)));
    self->m_e34 = 0x801;
    uVar2 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
    if ((uVar2 & 1) != 0) {
      self->m_e34 = 0x401;
    }
  }
  if (self->m_f48 <= 48.0f) {
    ((u64(*)(s64, float))ext::FUN_18023a2e0)((s64)(((s64)self)), (float)(0.06981317f));
  }
LAB_1802d6d38:
  ((u64(*)(s64))ext::FUN_1802da3d0)((s64)(((s64)self)));
  return;
}

namespace ext { void FUN_1801be100(); void FUN_18024e6b0(); }
extern "C" u64 FUN_180353700(layout::em80 *self, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main
