// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm5d.cpp. Not built.

// NONMATCHING: model visibility branches and fade scheduling differ.
// CANDIDATE: MAIN 0x18032ca40
void FUN_18032ca40(void* self)
{
    void* model = FUN_18020cf90(self, 1);
    if (field<int>(self, 0x1258) == 0x100) field<unsigned>(model, 0x70) &= ~1u;
    else field<unsigned>(model, 0x70) |= 1;
    void* motion = field<void*>(self, 0xf38);
    model = FUN_18020cf90(self, 3);
    char* base = field<char*>(self, 0xe80);
    size_t table = field<unsigned>(base, size_t(*(unsigned*)base) * 4);
    if (motion == motionAt(base, table, 0x3d0) || motion == motionAt(base, table, 0x3b0) || motion == motionAt(base, table, 0x3c0)) {
        float value = field<float>(model, 0x5c) + 0.05f;
        field<float>(model, 0x5c) = value;
        if (value > 1.0f) field<float>(model, 0x5c) = 1.0f;
    } else field<float>(model, 0x5c) = 0.0f;
    model = FUN_18020cf90(self, 4);
    base = field<char*>(self, 0xe80);
    table = field<unsigned>(base, size_t(*(unsigned*)base) * 4);
    if (motion != motionAt(base, table, 0x3d0) && motion != motionAt(base, table, 0x3b0)) {
        if (motion == motionAt(base, table, 0x3c0)) {
            float frame = field<float>(self, 0xf48);
            if (!(70.0f > frame) && !(frame > 98.0f)) {
                float value = field<float>(model, 0x5c) - 0.05f;
                field<float>(model, 0x5c) = value;
                if (0.0f > value) field<float>(model, 0x5c) = 0.0f;
                return;
            }
        } else { field<float>(model, 0x5c) = 0.0f; return; }
    }
    float value = field<float>(model, 0x5c) + 0.05f;
    field<float>(model, 0x5c) = value;
    if (value > 1.0f) field<float>(model, 0x5c) = 1.0f;
}

// NONMATCHING: compiler compresses the original direct jump table into a byte-indexed table.
// CANDIDATE: MAIN 0x18032cbd0
__declspec(noinline) bool FUN_18032cbd0(void* self)
{
    switch (field<char>(self, 0x1234)) {
    case 1: case 2: case 4: case 5: case 0x16: case 0x17: case 0x19: case 0x1b: case 0x1c:
        return interact(self, 0x19);
    case 3: return interact(self, 0x1a);
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
        return FUN_180302210(self, 1);
    default: return false;
    }
}

// CANDIDATE: MAIN 0x18032d080
void FUN_18032d080(void* self)
{
    switch (field<char>(self, 0x1227)) {
    case 0x19: FUN_18032cfd0(self); return;
    case 0x1a: FUN_18032cf50(self); return;
    }
}

