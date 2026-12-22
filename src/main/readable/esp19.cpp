#include "auto/d2auto.h"
// Readable source of esp19: translated from the original's code (Ghidra C, tools/d2auto.py), each function
// accepted by tools/readable_accept.py against the original (config/readable_proven.txt).

namespace ext { extern u8 DAT_180670708[]; extern u8 DAT_180670710[]; extern u8 DAT_180670718[]; extern u8 DAT_180670720[]; extern u8 DAT_180670728[]; extern u8 DAT_180670738[]; extern u8 DAT_1806707a8[]; extern u8 DAT_1806707b0[]; extern u8 DAT_1806707c0[]; extern u8 DAT_1806707c8[]; extern u8 DAT_1806707d0[]; extern u8 DAT_180671130[]; extern u8 DAT_1807a8bdc[]; extern u8 DAT_1807a8be4[]; extern u8 DAT_1809a6b28[]; extern u8 DAT_1809cf240[]; extern u8 DAT_1809cf274[]; extern u8 DAT_180af7574[]; extern u8 DAT_180af7584[]; extern u8 DAT_180af7588[]; void FUN_1803e5500(); }
// FUNCTION: MAIN 0x1801a5a80
extern "C" u8 FUN_1801a5a80()
{
  u8 *pGVar1;
  u8 *pTVar2;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707a8))((u64)(pGVar1));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 9, (bool)(false));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8bdc)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7584)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707c0))((u64)(pGVar1));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_1806707c8))((u64)(pGVar1), 0);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670708))((u64)(pGVar1), 10);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32))(*(void **)ext::DAT_180670710))((u64)(pGVar1), 0x1e);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  pTVar2 = (u8 *)(((u64(*)(u64))(*(void **)ext::DAT_1806707d0))((u64)(pGVar1)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, u64, u64, u64))(*(void **)ext::DAT_180670728))((u64)(pGVar1), (u64)(pTVar2), (u64)((u8 *)0x0), (u64)((u8 *)0x0));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, s32, s32))(*(void **)ext::DAT_180670718))((u64)(pGVar1), 5, (s32)((*(u32*)ext::DAT_1809a6b28)), 4);
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64, s32, bool))(*(void **)ext::DAT_180670738))((u64)(pGVar1), 0, (bool)(false));
  ((u64(*)(s64, u64, int, int))ext::FUN_1803e5500)((s64)((u64)(((u8 *)ext::DAT_1809cf240))), (u64)((u64)(*(u32*)ext::DAT_1807a8be4)), (int)((*(u32*)ext::DAT_180af7574)), (int)((*(u32*)ext::DAT_180af7588)));
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_1806707b0))((u64)(pGVar1));
  (*(u32*)ext::DAT_1809cf274) = 0xffffffff;
  pGVar1 = (u8 *)(((u64(*)())(*(void **)ext::DAT_180671130))());
  ((u64(*)(u64))(*(void **)ext::DAT_180670720))((u64)(pGVar1));
  return (u8)((1));
}
