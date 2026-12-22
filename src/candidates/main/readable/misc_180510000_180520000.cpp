// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/misc_180510000_180520000.cpp. Not built.

// CANDIDATE: MAIN 0x180510220
extern "C" void FUN_180510220()
{
  s64 lVar1;
  lVar1 = (s64)(((u64 *(*)())ext::FUN_1801b4a00)());
  *(char *)(lVar1 + 0x53) = *(char *)(lVar1 + 0x53) + -0x28;
  *(char *)(lVar1 + 0x50) = (char)(s64)((float)*(u8 *)(lVar1 + 0x50) * 0.7f);
  *(char *)(lVar1 + 0x51) = (char)(s64)((float)*(u8 *)(lVar1 + 0x51) * 0.7f);
  *(char *)(lVar1 + 0x52) = (char)(s64)((float)*(u8 *)(lVar1 + 0x52) * 0.7f);
  return;
}

// CANDIDATE: MAIN 0x180512480
extern "C" void FUN_180512480()
{
  u8 *puVar1;
  int iVar2;
  u64 uVar3;
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  if (*(s64 *)(*(*(u64 **)ext::DAT_180b71b50) + 0x38) != 0) {
    iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(*(s64 *)(*(*(u64 **)ext::DAT_180b71b50) + 0x38)), 0xffffffff));
    ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  }
  puVar1 = (u8 *)((*(u8 **)ext::DAT_1807a8cb0));
  iVar2 = (int)(((int(*)(s64 *, u64, u32))ext::FUN_1803ef3c0)((s64 *)((*(u8 **)ext::DAT_1807a8cb0) + 0x20), (u64)(((u64)ext::FUN_180513370)), 0xffffffff));
  ((u64(*)(s64, int))ext::FUN_1803f3170)((s64)((s64)puVar1), (int)(iVar2));
  if ((*(u32*)ext::DAT_180b20600) == -0x8000) {
    uVar3 = (u64)(((u8 **(*)())ext::FUN_180151aa0)());
    ((u32(*)(s64, int, int, u64, u64, u64, u64))ext::FUN_180152200)((s64)(uVar3), 2, 0x29, 0, 0, 0, 0);
  }
  ((u64(*)(s64 *))ext::FUN_1804561d0)((s64 *)(*(s64 **)((*(u8 **)ext::DAT_1807a8cb0) + 0x30)));
  return;
}

