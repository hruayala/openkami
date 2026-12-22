// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/readable/an20.cpp. Not built.

// CANDIDATE: MAIN 0x180346300
extern "C" u64 FUN_180346300(layout::an20 *self, u64 param_2)
{
  ((u64(*)())ext::FUN_180202860)();
  if ((param_2 & 1) != 0) {
    ((u64(*)(u64, u64))ext::FUN_1801be100)((u64)(((u64)self)), 0x1230);
  }
  return (u64)(((u64)self));
}

// CANDIDATE: MAIN 0x1801fde60
extern "C" void FUN_1801fde60(u8 *param_1, u64 param_2, u64 param_3, u64 param_4)
{
  u8 xo_AL;
  u32 uVar1;
  s64 xo_RAX;
  u64 uVar2;
  float xo_XMM0_Da;
  ((u64(*)(s64 *))ext::FUN_180204180)((s64 *)((s64 *)param_1));
  *(u32 *)(param_1 + 0xd40) = *(u32 *)(param_1 + 0xd40) | 0x100;
  *(u32 *)(param_1 + 0xf80) = 0x41200000;
  *(u64 *)(param_1 + 0xf84) = 0x41a00000;
  ((u64(*)(u64, u64, u8, u8, u8, u16, short, short, short, u8))ext::FUN_18020e320)((u64)((u8 *)(param_1 + 0x1070)), (u64)(param_1), 0xff, '\x0f', '\x0f', 1, 0, 5, -5, '\0');
  ((u64(*)(s64))ext::FUN_18020f9f0)((s64)((s64)param_1));
  xo_XMM0_Da = (float)(((float(*)(s64, u8, char, char, float))ext::FUN_180205a60)((s64)((s64)param_1), 6, '\x0f', '#', 0.20000000298023224f));
  ((u64(*)(u64, u32 *, float, float))ext::FUN_18020e870)((u64)((xo_XMM0_Da)), (u32 *)(param_1 + 0x1134), 10.0f, 24.0f);
  *(u32 *)(param_1 + 0x10fc) = *(u32 *)(param_1 + 0x10fc) | 0x4000;
  *(u32 *)(param_1 + 0x1158) = 0xc0800000;
  xo_RAX = (s64)(((u64(*)(u64, int))ext::FUN_18020cfd0)((u64)(param_1), 1));
  ((u64(*)(u16 *, u8, u32, u16, u16, u16, u64, u64))ext::FUN_180167110)((u16 *)((u16 *)(param_1 + 0x1088)), 0xe, 0x4000, 0, 0xfffd, 0xffff, (u64)(xo_RAX + 0x50), (u64)(param_1));
  *(u64 *)(param_1 + 0x10c8) = *(u64 *)(param_1 + 0x10c8) | 0x41fff0;
  *(u32 *)(param_1 + 0x1104) = *(u32 *)(param_1 + 0x1104) & 0xfffbfffd;
  *(u16 *)(param_1 + 0x10f0) = 0x112;
  uVar2 = (u64)(((u64(*)(u64, int))ext::FUN_1804af670)((u64)(((u8 *)ext::DAT_180b6a9b0)), 4));
  if ((char)uVar2 != '\0') {
    *(u32 *)(param_1 + 0xe34) = 0x601;
    return;
  }
  uVar1 = (u32)(((u32(*)())ext::FUN_1801bd6d0)());
  if ((uVar1 & 1) == 0) {
    xo_AL = (u8)(((u64(*)())ext::FUN_1801bd480)());
    *(u16 *)(param_1 + 0xe34) = 1;
    param_1[0xe36] = (u8)(xo_AL & 3);
    param_1[0xe37] = (u8)0x0;
  }
  else if ((uVar1 & 1) == 1) {
    *(u32 *)(param_1 + 0xe34) = 0x101;
    return;
  }
  return;
}
