#include "auto/d2auto.h"
#include "game/layout/cKiType013.h"
// Readable source of cKiType013: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806a4d48[]; void FUN_1801be100(); void FUN_180206860(); }
// FUNCTION: MAIN 0x180367dd0
extern "C" u64 * FUN_180367dd0(u64 *param_1, u64 param_2)
{
  *param_1 = ((u64)ext::DAT_1806a4d48);
  ((u64(*)(u64 *))ext::FUN_180206860)(param_1);
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(param_1), 0x11b0);
  }
  return (u64 *)(param_1);
}

namespace ext { extern u8 DAT_180670e08[]; extern u8 DAT_180671248[]; void FUN_1802dbac0(); void FUN_1802dc7b0(); }
// FUNCTION: MAIN 0x180367ec0
extern "C" void FUN_180367ec0(layout::cKiType013 *self)
{
  s64 lVar1;
  float fVar2;
  d2cVec local_18;
  lVar1 = (s64)(((u64(*)())ext::FUN_1802dbac0)());
  ((u64(*)(u64, u64, u64))(*(void **)ext::DAT_180671248))((u64)(*(d2cVec **)(lVar1 + 0xa8)), (u64)(&local_18), (u64)(self->m_a8));
  fVar2 = (float)(((float(*)(u64))(*(void **)ext::DAT_180670e08))((u64)(&local_18)));
  if (fVar2 < 6400.0f) {
    ((u32(*)(s64 *, u64, float, u32, int, u32, u8, s64 *))ext::FUN_1802dc7b0)(0, (u64)((*(u64 *)&self->m_a8)), (float)(self->m_c4 * 35.0f), 0x80000, 0x96, 0x80, 0x23, 0);
  }
  return;
}
