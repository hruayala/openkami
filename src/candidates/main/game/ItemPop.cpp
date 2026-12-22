// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ItemPop.cpp. Not built.

// NONMATCHING: hand-written; the effect block is a struct here (the original stores its fields one by one)
// CANDIDATE: MAIN 0x180485390
extern "C" void FUN_180485390(s64 param_1)
{
#ifdef OPENKAMI_F6
  const float s = F6Step();
#endif
  float *rest = ((float *(*)(s64))ext::FUN_180486400)(param_1);
  float ground = rest[3];
  s64 player = ((s64(*)())ext::FUN_1802dbac0)();
  ItemPopEffect fx;
  fx.scale = wk::math::cVec(1.0f, 1.0f, 1.0f, 1.0f);
  fx.color[0] = 1.0f; fx.color[1] = 1.0f; fx.color[2] = 1.0f; fx.color[3] = 1.0f;
  *(u64 *)&fx.size = 0x3f800000;
  fx.u48 = 0;
  fx.rgba = 0xff0000ff;
  fx.u50 = 0;
  fx.u70 = 0;
  fx.u74 = 0;
  fx.u76 = 0;
  fx.u78 = 0;
  fx.pos = **(wk::math::cVec **)(param_1 + 0xa8);
  if ((int)((u64(*)(void *, u32))ext::FUN_1804af380)(ext::DAT_180b6a9b0, *(u32 *)ext::DAT_180b20830) == 4) {
    ground = rest[8];
  }
  switch (*(u8 *)(param_1 + 0xe35)) {
  case 0: {
    ItemPlay(param_1, ItemMotion(param_1, 7), 10);
    *(float *)(param_1 + 0xe54) = F6(2.5f * s, 2.5f);   // F6: launch per tick
    *(wk::math::cVec *)(param_1 + 0xe10) = **(wk::math::cVec **)(param_1 + 0xa8) - **(wk::math::cVec **)(player + 0xa8);
    *(u8 *)(param_1 + 0xe35) = 1;
    *(u8 *)(param_1 + 0x11f7) = 1;
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * F6(0.1f * s, 0.1f);   // F6: drift per tick
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * F6(0.1f * s, 0.1f);
    ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
    ((void(*)(s64, char))ext::FUN_1804882a0)(param_1, '\0');
    break;
  }
  case 1:
    if ((*(wk::math::cVec **)(param_1 + 0xa8))->y + *(float *)(param_1 + 0xe54) <= ground) {
      ItemPlay(param_1, ItemMotion(param_1, 8), 5);
      *(u16 *)(param_1 + 0xe35) = 0x1e02;
      u8 wait = *(u8 *)(param_1 + 0xe36);
      if (*(int *)(param_1 + 0x11fc) == 5) {
        wait = 0x3c;
      }
      *(u8 *)(param_1 + 0xe36) = wait;
      *(u32 *)(param_1 + 0xe54) = 0;
      *(u8 *)(param_1 + 0x11f7) = 0;
      ((u64(*)(u32, int, s64, s64, u32, s64))ext::FUN_1801989f0)(0, 0x16, param_1, 0, 0xffffffff, -1);
      ((void(*)(s64, char))ext::FUN_1804882a0)(param_1, '\x01');
    }
    ((void(*)(s64, wk::math::cVec *, float))ext::FUN_18020e210)(param_1, *(wk::math::cVec **)(player + 0xa8), F6(0.4f * s, 0.4f));   // F6: turn per tick
    (*(wk::math::cVec **)(param_1 + 0xa8))->x = (*(wk::math::cVec **)(param_1 + 0xa8))->x + *(float *)(param_1 + 0xe10);
    (*(wk::math::cVec **)(param_1 + 0xa8))->z = *(float *)(param_1 + 0xe18) + (*(wk::math::cVec **)(param_1 + 0xa8))->z;
    *(float *)(param_1 + 0xe10) = *(float *)(param_1 + 0xe10) * F6(F6Pow(0.97f, s), 0.97f);   // F6: v *= k^s
    *(float *)(param_1 + 0xe18) = *(float *)(param_1 + 0xe18) * F6(F6Pow(0.97f, s), 0.97f);
    ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
    break;
  case 2: {
    // F6: the wait counts 30 Hz frames
    bool tick = F6(F6Tick30(), true);
    if (tick) {
      *(u8 *)(param_1 + 0xe36) = *(u8 *)(param_1 + 0xe36) - 1;
    }
    if (tick && *(u8 *)(param_1 + 0xe36) == 0) {
      fx.size = 2.0f;
      ((u64(*)(u32, int, s64, void *, u32, s64))ext::FUN_1801989f0)(0, 0x2d, 0, &fx, 0xffffffff, -1);
      ((void(*)(s64, char))ext::FUN_1804882a0)(param_1, '\x02');
      *(u8 *)(param_1 + 0xe35) = 3;
    }
    if (tick && ((*(u8 *)(param_1 + 0xe36) == 0x14) || (*(u8 *)(param_1 + 0xe36) == 0x32))) {
      ItemPlay(param_1, ItemMotion(param_1, 0xb), 0);
    }
    ((u64(*)(s64))ext::FUN_1804b9c80)(param_1);
    break;
  }
  case 3:
    if (*(float *)(param_1 + 0xd2c) <= 0.0f) {
      *(u32 *)(param_1 + 0xd2c) = 0;
      if ((int)((u64(*)(void *, u32))ext::FUN_1804af380)(ext::DAT_180b6a9b0, *(u32 *)ext::DAT_180b20830) == 1) {
        (*(wk::math::cVec **)(param_1 + 0xa8))->setXYZW(rest[2], rest[3], rest[4], rest[5]);
      }
      else {
        (*(wk::math::cVec **)(param_1 + 0xa8))->setXYZW(rest[7], rest[8], rest[9], rest[10]);
      }
      *(u8 *)(param_1 + 0xe35) = 4;
      *(u32 *)(param_1 + 0x120c) = 0x12d;
      ((void(*)(s64, float *))ext::FUN_180487ba0)(param_1, rest);
    }
    else {
      *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) - F6(0.1f * s, 0.1f);   // F6: fade per tick
    }
    break;
  case 4:
    if (1.0f <= *(float *)(param_1 + 0xd2c)) {
      *(u32 *)(param_1 + 0xe58) = *(u32 *)(param_1 + 0xe58) & 0xfdffffff;
      *(float *)(param_1 + 0xd2c) = 1.0f;
      *(u32 *)(param_1 + 0x11fc) = 4;
    }
    else {
      *(float *)(param_1 + 0xd2c) = *(float *)(param_1 + 0xd2c) + F6(0.125f * s, 0.125f);
    }
    break;
  }
  if (*(char *)(param_1 + 0x11f7) != '\0') {
    // F6: gravity per tick is g * s^2 for a per-tick speed (the original's g * AC38 falls twice as fast at 60 Hz)
    *(float *)(param_1 + 0xe54) = *(float *)(param_1 + 0xe54) - F6(*(float *)ext::DAT_180b6ac38 * 0.3f * s, *(float *)ext::DAT_180b6ac38 * 0.3f);
  }
}

