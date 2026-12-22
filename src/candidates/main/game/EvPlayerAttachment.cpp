// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/EvPlayerAttachment.cpp. Not built.

// CANDIDATE: MAIN 0x180652160
void FUN_180652160(cObjBase* self) {
    cObj* player = FUN_1802dbac0();
    if (!FlagCheck(97) && !FlagCheck(98)) field<unsigned int>(player, 0xe34) = 0x5701;
    if (self->m_state == 2 || field<unsigned char>(self, 0x11b0)) {
        --field<unsigned char>(self, 0x11b0);
        if (field<unsigned char>(self, 0x11b0) == 0x48) {
            field<void*>(player, 0xf38) = motion(player, 0x48);
            field<unsigned int>(player, 0xf50) = 5;
        }
        if (field<unsigned char>(self, 0x11b0) == 0x39) {
            void* data = motion(player, 0x30);
            field<unsigned int>(player, 0xf50) = 0;
            field<void*>(player, 0xf38) = data;
        }
    } else {
        void* data = motion(player, 0x28);
        field<unsigned int>(player, 0xf50) = 0;
        field<void*>(player, 0xf38) = data;
    }
    wk::math::cMatrix::Copy(field<wk::math::cMatrix>(player, 0x50),
        field<wk::math::cMatrix>(field<void*>(self, 0x1198), 0x50));
    field<unsigned int>(player, 0xb4) = field<unsigned int>(self, 0xb4);
}

