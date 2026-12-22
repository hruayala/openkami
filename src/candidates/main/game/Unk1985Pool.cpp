// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1985Pool.cpp. Not built.

// NONMATCHING: head-link addressing and merged-block count addition use different registers and scheduling.
// CANDIDATE: MAIN 0x180198510
extern "C" void FUN_180198510(s64 param_1)
{
  s64 lVar1;
  s64 lVar2;
  u64 *puVar3;
  s64 lVar4;
  lVar1 = (s64)(param_1 + 0x4480);
  lVar2 = (s64)(*(s64 *)(param_1 + 0x4488));
  lVar4 = (s64)(lVar1);
  while( true ) {
    if (lVar2 == 0) {
      return;
    }
    puVar3 = (u64 *)(*(u64 **)(lVar4 + 8));
    if ((u64)*(u16 *)(lVar4 + 0x20) * 0x10 + *(s64 *)(lVar4 + 0x18) == puVar3[3]) {
      *(u16 *)(lVar4 + 0x20) = *(u16 *)(lVar4 + 0x20) + *(short *)(puVar3 + 4);
      if ((u64 *)puVar3[1] != (u64 *)0x0) {
        *(u64 *)puVar3[1] = *puVar3;
      }
      *(u64 *)(lVar4 + 8) = puVar3[1];
      lVar4 = (s64)(lVar1);
      if (*(short *)((s64)puVar3 + 0x12) == 0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        *(u32 *)(puVar3 + 2) = 0;
        *(u32 *)(puVar3 + 4) = 0;
        puVar3[3] = 0;
      }
    }
    lVar4 = (s64)(*(s64 *)(lVar4 + 8));
    if (lVar4 == 0) break;
    lVar2 = (s64)(*(s64 *)(lVar4 + 8));
  }
  return;
}

