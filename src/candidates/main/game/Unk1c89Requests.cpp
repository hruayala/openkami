// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Unk1c89Requests.cpp. Not built.

// CANDIDATE: MAIN 0x1801c8930
extern "C" void FUN_1801c8930(s64 param_1, s64 param_2)
{
  s64 *plVar1;
  u64 uVar2;
  u8 *puVar3;
  u8 *puVar4;
  u8 *puVar5;
  int index = 0;
  s64 count = 0;
  puVar3 = (u8 *)((u8 *)0x0);
  plVar1 = (s64 *)((s64 *)(param_1 + 0x358));
  puVar4 = (u8 *)(puVar3);
  puVar5 = (u8 *)(puVar3);
  do {
    if (*plVar1 == param_2) {
      puVar3 = (u8 *)(((s64)index + 0x35) * 0x10 + param_1);
      break;
    }
    ++index;
    ++count;
    plVar1 = (s64 *)(plVar1 + 2);
  } while (count < 4);
  *puVar3 = 3;
  uVar2 = (u64)(((u64(*)(s64 *, int))ext::FUN_1801af560)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(puVar3 + 4))));
  if ((int)uVar2 == 0) {
    return;
  }
  ((u64(*)(s64 *, int))ext::FUN_1801afed0)((s64 *)(((u8 *)ext::DAT_18079a4b0)), (int)(*(u32 *)(puVar3 + 4)));
  return;
}

