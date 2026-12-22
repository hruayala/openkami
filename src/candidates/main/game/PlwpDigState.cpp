// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/PlwpDigState.cpp. Not built.

// NONMATCHING: action-bit tests as word tests (the original calls the imported LargeBitElement constructors)
// CANDIDATE: MAIN 0x1803c18b0
extern "C" void FUN_1803c18b0(s64 param_1)
{
  if (*(char *)(param_1 + 0xe36) != '\0') {
    if (((*(char *)ext::DAT_180b6b129 != '\0') || (*(char *)ext::DAT_180b6b128 != '\0')) &&
        ((int)((u64(*)(s64))ext::FUN_1803ae7f0)(param_1) == 0)) {
      *(u32 *)(param_1 + 0xe34) = 0x101;
    }
    if ((*(u64 *)ext::DAT_180b6b0d8 & 0x200000000) != 0) {   // jump pressed (action 0x61)
      *(u32 *)(param_1 + 0xe34) = 0x301;
      *(u8 *)(param_1 + 0x1145) = 1;
    }
    if ((*(char *)(param_1 + 0xe36) - 1U & 0xfd) == 0) {
      if ((*(u64 *)ext::DAT_180b6b0d8 & 0x2000000000) != 0) {   // action 0x65 pressed
        char cVar2 = (char)((u64(*)(void *, int, u16))ext::FUN_180459d90)(ext::DAT_180b65a70, (int)*(short *)(param_1 + 0xe3e),
                                                                          (u16)(*(u8 *)(param_1 + 0xe36) * 2));
        *(float *)(param_1 + 0xf54) = *(float *)(param_1 + 0xf54) + 0.5f;
        if (cVar2 == '\0') {
          ((void(*)(void *, char))ext::FUN_18045abb0)(ext::DAT_180b65a70, '\x01');
          *(short *)(param_1 + 0xe40) = *(short *)(param_1 + 0xe40) + 1;
          *(u16 *)(param_1 + 0xe42) = 1;
        }
        ((void(*)(s64, int))ext::FUN_1803cd0a0)(param_1, 0);
        if (cVar2 != '\0') {
          if (*(float *)(param_1 + 0xe10) == 0.0f) {
            ((void(*)(s64))ext::FUN_1803cfd70)(param_1);
            return;
          }
          *(u32 *)(param_1 + 0xe34) = 0x2b01;
          *(float *)(param_1 + 0xe48) = (*(float *)ext::DAT_180b6ac38) * -14.0f;
          *(float *)(param_1 + 0xe54) = F6_VSTEP * 9.0f;
        }
      }
    }
  }
}

