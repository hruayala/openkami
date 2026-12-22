#include "auto/d2auto.h"
#include "game/layout/ut9d.h"
// Readable source of ut9d: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_1806b7f78[]; void FUN_1801be100(); void FUN_18020e580(); }
extern "C" u64 * FUN_1805480f0(u64 *param_1, u64 param_2);  // lifted (src/main/lifted); hand-written: src/candidates/main

namespace ext { extern u8 DAT_180671360[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b71d70[]; extern u8 DAT_180b71d74[]; extern u8 DAT_180b71d78[]; void FUN_1805481e0(); }
// FUNCTION: MAIN 0x180548130
extern "C" void FUN_180548130(layout::ut9d *self)
{
  if (((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x89c) & 0x20000000) != 0) && (((*(u32*)ext::DAT_180b6b2a0) >> 0xe & 1) == 0)) {
    ((u64(*)(u64, u64))(*(void **)ext::DAT_180671360))((u64)((u8 *)(((s64)self) + 0x1030)), (u64)((*(u8 * *)&self->m_a8)));
    *(u32 *)(((u8 *)ext::DAT_180b71d70) + (u64)self->m_e38 * 0x10) =
         *(*(u32 * *)&self->m_a8);
    *(u32 *)(((u8 *)ext::DAT_180b71d74) + (u64)self->m_e38 * 0x10) =
         *(u32 *)(self->m_a8 + 4);
    *(u32 *)(((u8 *)ext::DAT_180b71d78) + (u64)self->m_e38 * 0x10) =
         *(u32 *)(self->m_a8 + 8);
    if (self->m_e34 == '\x01') {
      ((u64(*)(s64))ext::FUN_1805481e0)((s64)(((s64)self)));
      return;
    }
  }
  return;
}

namespace ext { void FUN_180199500(); }
// FUNCTION: MAIN 0x180548400
extern "C" void FUN_180548400(layout::ut9d *self)
{
  ((u64(*)(s64, u64, int, u8))ext::FUN_180199500)(0, (u64)((*(int *)&self->m_e38) + 0xf0), 2, 10);
  return;
}
