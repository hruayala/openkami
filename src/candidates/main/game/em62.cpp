// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/em62.cpp. Not built.

// NONMATCHING: loop induction variables and register allocation differ
// CANDIDATE: MAIN 0x1802bd880
void em62::vf25()
{
    float* timer = m_partTimer;
    char bone = 5;
    unsigned int flag = 0x20;
    do {
        cModelRecord* record = getModel(flag - 0x20);
        unsigned __int64 bits = sensorBits(&m_partSensor[flag - 0x20]);
        if ((bits & 0x3000) != 0) {
            if (*timer <= 0.0f)
                FUN_18019c620(0xB9, 0x2A, this, bone, 0.0f, 0.0f, 0.0f, 1.0f, flag - 0x10);
            *timer = *timer + 90.0f;
        }
        if (*timer <= 0.0f) {
            record->color2.x = record->color2.x + 0.05f;
            if (record->color2.x >= 1.0f)
                record->color2.x = 1.0f;
            record->color2.y = record->color2.y + 0.05f;
            if (record->color2.y >= 1.0f)
                record->color2.y = 1.0f;
            record->color2.z = record->color2.z + 0.05f;
            if (record->color2.z >= 1.0f)
                record->color2.z = 1.0f;
            FUN_180199500(this, flag - 0x10, 2, 0x14);
            *timer = 0.0f;
            AtomicAndWord(&(&g_unk_180B6AC20)[0x1A7 + (flag >> 5)], ~(0x80000000u >> (flag & 0x1F)));
        } else {
            record->color2.x = 0.2f;
            record->color2.y = 0.2f;
            record->color2.z = 0.2f;
            AtomicOrWord(&(&g_unk_180B6AC20)[0x1A7 + (flag >> 5)], 0x80000000u >> (flag & 0x1F));
        }
        bone = bone + 5;
        timer = timer + 1;
        int more = flag - 0x1F;
        flag = flag + 1;
        if (!(more < 8))
            break;
    } while (1);
}

