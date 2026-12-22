// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/FrameStep.cpp. Not built.

// hand-checked against the asm (D6)
// NONMATCHING: block layout of the stopped branch's flag 160/10 cases and the flag-143 CAS registers
// CANDIDATE: MAIN 0x1804ba500
void FUN_1804ba500()
{
  if (!FUN_18048ae30(g_unk_1807AA148) && !FUN_18048ae50(g_unk_1807AA148, 9) &&
      !FUN_18048ae50(g_unk_1807AA148, 10) && !FlagCheck(140)) {
    g_unk_180B6C4A4 = g_unk_180B6C47C;
    FUN_18014a360(0x2F);
    FUN_1804381b0(g_unk_1807A9C10);
    FUN_1804af770(g_unk_180B6A9B0);
    FUN_18043bf40(g_unk_1807A9C50);
    FUN_1804a9820(g_unk_1807AD6A8);
    FUN_18043f610(g_unk_1807A9D30);
    FUN_1804426f0(g_unk_1807A9E10);
    FUN_1804396f0(g_unk_1807A9C20);
    FUN_18048be20(g_unk_180B65ED0);
    FUN_1803f3f70(g_unk_1807A8CB0);
    FUN_1801c91d0(g_unk_18079BEF8);
    FUN_180467ca0(g_unk_180B65BC0);
    FUN_180475c70(g_unk_180B661E0);
    if (!FlagCheck(40))
      g_unk_180B65F80 = **(cVec**)(FUN_1802dbac0() + 0xA8);
    if (!FlagCheck(41))
      g_unk_180B65F90 = **(cVec**)(FUN_1802dbac0() + 0xA8);
    if (!FlagCheck(42))
      g_unk_180B65FA0 = **(cVec**)(FUN_1802dbac0() + 0xA8);
    if (!FlagCheck(43))
      g_unk_180B65FB0 = **(cVec**)(FUN_1802dbac0() + 0xA8);
    FUN_18023b9f0(g_unk_1809C2190);
    FUN_180210000(g_unk_1809C1E40);
    FUN_18049dc70(g_unk_180B66800);
    FUN_1803134a0(g_unk_1809C5250);
    FUN_1804aeb70(g_unk_180B699B0);
    FUN_18045a210(g_unk_180B65A70);
    FUN_180165ac0(FUN_180165a30());
    FUN_18023ae60(g_unk_1809C1F50);
    FUN_180206480(g_unk_1809C1D30);
    FUN_180464380();
    FUN_180376400();
    OBJECTS_STEP();
    if (g_unk_180B6B308 != 0)
      FUN_180490190(g_unk_180B6B308);
    FUN_1804ba990();
    BRUSH_STEP();
    FUN_180413cc0(g_unk_1807A90B8);
    FUN_1803d3400(g_unk_1809C8970);
    FUN_1804893c0(g_unk_180B65E60);
    FUN_1803f3a10(g_unk_1807A8CB0);
    FUN_1801c8c90(g_unk_18079BEF8);
    FUN_180457b40(g_unk_1807AA0A0);
    FUN_180403d50(g_unk_1807A9040);
    FUN_180149f50(g_unk_180B1E100);
    FUN_1804baad0();
    FUN_1804bad30();
    FUN_1804486d0(g_unk_180B4DFF0);
    FUN_1801898e0(g_unk_180799B00);
    FUN_1801898e0(g_unk_180899FB0);
    FUN_1801898e0(g_unk_18089BAD0);
    FUN_1801898e0(g_unk_1809C5230);
    FUN_180446f70(g_unk_180B4DFF0);
    g_unk_180B6C4A4 -= (int)(unsigned __int64)wk::OSDiffTick(wk::OSGetTick(), wk::OSTick((__int64)g_unk_180B6C4B4));
    return;
  }
  {
    // FlagOff(143)
    volatile unsigned int* word = &g_unk_180B6B2A0[4];
    unsigned int old;
    do {
      old = *word;
    } while ((unsigned int)_InterlockedCompareExchange((volatile long*)word, (long)(old & ~0x10000u), (long)old) != old);
  }
  FUN_1804396f0(g_unk_1807A9C20);
  FUN_1801c91d0(g_unk_18079BEF8);
  FUN_180475c70(g_unk_180B661E0);
  OBJECTS_STEP();
  FUN_1804aeb70(g_unk_180B699B0);
  g_unk_18089BAF4 = 0;
  if (FlagCheck(160)) {
    FUN_180193e70();
    FUN_18018e430();
    goto both;
  }
  if (FlagCheck(10)) {
  both:
    FUN_180194010();
    FUN_18018e590();
  } else {
    FUN_180193cb0();
    FUN_18018e1a0();
  }
  BRUSH_STEP();
  FUN_1801c8c90(g_unk_18079BEF8);
  FUN_180149f50(g_unk_180B1E100);
  FUN_1804baad0();
  FUN_1804bad30();
  if (((g_unk_180B6B2A0[3] & 0x70000000) != 0 || g_unk_180B4EC8D != 0) && !FlagCheck(100)) {
    FUN_1804487a0(g_unk_180B4DFF0);
    if (g_unk_180B4EC88 == 0)
      g_unk_180B4EC88 = 1;
  }
  FUN_1801898e0(g_unk_180799B00);
  FUN_1801898e0(g_unk_180899FB0);
  FUN_1801898e0(g_unk_18089BAD0);
  FUN_1801898e0(g_unk_1809C5230);
  FUN_180446f70(g_unk_180B4DFF0);
}

