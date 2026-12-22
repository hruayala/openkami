// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/Ev180658000.cpp. Not built.

// NONMATCHING: archive-layer tail calls and jump-table blocks are merged differently.
// CANDIDATE: MAIN 0x180658460
void FUN_180658460(int layer, float time)
{
    cObj* object = FUN_18048bc40(g_unk_180B65ED0, 0xee4, 0);
    unsigned int* archive = (unsigned int*)object->getE80();
    void* data;
    switch (layer) {
    case 0:
        data = FadeLayer(archive, 8);
        break;
    case 1:
        data = FadeLayer(archive, 0x10);
        if (!(60.0f > time)) {
            FUN_1803f29d0(MGR, data, 0x80808080);
            return;
        }
        FUN_1803f29d0(MGR, data, ((unsigned int)(__int64)(time * 2.1333334f) << 24) | 0x808080);
        data = FadeLayer(archive, 8);
        break;
    case 2:
        data = FadeLayer(archive, 0x18);
        if (!(60.0f > time)) {
            FUN_1803f29d0(MGR, data, 0x80808080);
            return;
        }
        FUN_1803f29d0(MGR, data, ((unsigned int)(__int64)(time * 2.1333334f) << 24) | 0x808080);
        data = FadeLayer(archive, 0x10);
        break;
    case 3:
        data = FadeLayer(archive, 0x20);
        if (!(60.0f > time)) {
            FUN_1803f29d0(MGR, data, 0x80808080);
            return;
        }
        FUN_1803f29d0(MGR, data, ((unsigned int)(__int64)(time * 2.1333334f) << 24) | 0x808080);
        data = FadeLayer(archive, 0x18);
        break;
    case 4:
        if (!(60.0f > time)) return;
        FUN_1803f29d0(MGR, FadeLayer(archive, 0x20),
            ((unsigned int)(__int64)((60.0f - time) * 2.1333334f) << 24) | 0x808080);
        return;
    case 5:
        if (time == 60.0f) {
            cObj* target = FUN_18048bc40(g_unk_180B65ED0, 0x8e9, 0);
            *((unsigned char*)target + 0x1070) = 1;
        }
        return;
    default:
        return;
    }
    FUN_1803f29d0(MGR, data, 0x80808080);
}

