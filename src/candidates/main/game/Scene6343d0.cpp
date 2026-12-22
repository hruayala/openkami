// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Scene6343d0.cpp. Not built.

// CANDIDATE: MAIN 0x1806343d0
extern "C" u8 FUN_1806343d0()
{
  u8 *puVar1;
  u32 uVar2;
  int iVar3;
  u64 uVar4;
  uVar4 = (u64)((*(u64*)ext::DAT_180b205c0));
  if (((((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0x47c) & 0x20000000) != 0) &&
       ((*(u32 *)((*(u64*)ext::DAT_180b205c0) + 0xc9c) & 0x10000) == 0)) && (uVar4 = 0, (*(u64*)ext::DAT_180af7ee8) != 0)) &&
     (uVar2 = *(u32 *)((*(u64*)ext::DAT_180af7ee8) + 0x11ec) >> 10, uVar4 = (u64)uVar2, (uVar2 & 1) != 0))
  {
    ((u64(*)(u32))ext::FUN_180231dd0)(0x0f080007);
    puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
    ((u64(*)(u64))ext::FUN_1803f4900)((u64)((*(u8 **)ext::DAT_1807a8cb0)));
    iVar3 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)(puVar1 + 0x20), (u64)(((u64)ext::FUN_1806385f0)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar3));
    return (u8)((1));
  }
  return (u8)(uVar4 & 0xffffffffffffff00);
}

