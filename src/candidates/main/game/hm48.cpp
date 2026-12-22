// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/hm48.cpp. Not built.

// NONMATCHING: vector arithmetic scheduling, register allocation and position-pointer reloads differ.
// CANDIDATE: MAIN 0x18032a910
void FUN_18032a910(void* self, void* path, unsigned char smooth)
{
    void* player = FUN_1802dbac0();
    float time = FUN_1804b9200(field<cVec*>(player, 0xa8), path) + 2.0f;
    cVec point;
    cVec delta;
    bool atEnd = false;
    if (g_unk_180B6B240 == 0xf08 && path == archiveEntry(0xf0)) {
        if (g_unk_180B6B2C4 & 0x20000000) FUN_1801cf7f0(self, 0x38);
        else if (time > 78.0f) {
            time = 78.0f;
            atEnd = true;
        }
    }
    FUN_1804b94e0(&point, path, time);
    point.y = field<cVec*>(player, 0xa8)->y;
    cVec::SubtractXYZ(delta, point, *field<cVec*>(player, 0xa8));
    delta.w = 1.0f;
    cVec target;
    if (atEnd && (point - *field<cVec*>(player, 0xa8)).magnitude() <= 60.0f) {
        target.v = point.v;
    } else {
        float length = sqrtf(delta.z * delta.z + delta.x * delta.x);
        atEnd = false;
        target.x = delta.x * 60.0f / length + field<cVec*>(player, 0xa8)->x;
        target.y = field<cVec*>(player, 0xa8)->y;
        target.z = delta.z * 60.0f / length + field<cVec*>(player, 0xa8)->z;
    }
    float distance = field<float>(self, 0x12f8);
    if (distance > 200.0f) {
        *field<cVec*>(self, 0xa8) = target;
        field<cVec>(self, 0x1030) = *field<cVec*>(player, 0xa8);
        FUN_18030eef0(self, 0.0f, 1);
    } else {
        float blend = 0.1f;
        if (!smooth || distance < 30.0f) blend = 1.0f;
        else if (distance < 60.0f) blend = (60.0f - distance) * 0.9f / 30.0f + 0.1f;
        cVec* pos = field<cVec*>(self, 0xa8);
        float remainder = 1.0f - blend;
        target.x = remainder * pos->x + blend * target.x;
        target.y = remainder * pos->y + blend * target.y;
        target.z = remainder * pos->z + blend * target.z;
        cVec::SubtractXYZ(target, target, *pos);
        target.w = 1.0f;
        float scale = 8.0f / target.magnitude();
        if (!smooth || scale > 1.0f) scale = 1.0f;
        target.y *= scale;
        target.x *= scale;
        target.z *= scale;
        field<cVec*>(self, 0xa8)->x += target.x;
        field<cVec*>(self, 0xa8)->y += target.y;
        field<cVec*>(self, 0xa8)->z += target.z;
    }
    if (((g_unk_180B6B2AC >> 30) & 1) == 0) {
        float angle;
        if (atEnd) {
            if (FUN_1803f3360(g_unk_1807A8CB0, player, 0x13)) return;
            angle = 0.05f;
        } else {
            cVec::SubtractXYZ(delta, *field<cVec*>(self, 0xa8), field<cVec>(self, 0x1030));
            delta.w = 1.0f;
            if (!(fabsf(delta.x) > 0.01f) && !(fabsf(delta.z) > 0.01f)) return;
            angle = atan2f(delta.x, delta.z);
        }
        field<float>(self, 0xb4) = FUN_1802da510(angle, field<float>(self, 0xb4), 0.2f);
    }
}

// NONMATCHING: archive-table reloads, conditional selection and block layout differ.
// CANDIDATE: MAIN 0x18032aea0
void* FUN_18032aea0()
{
    if (g_unk_180B6B240 != 0xf08) return archiveEntry(0x78);
    void* player = FUN_1802dbac0();
    void* first = archiveEntry(0xf0);
    void* second = archiveEntry(0xf8);
    void* third = archiveEntry(0x100);
    cVec a;
    cVec b;
    cVec c;
    FUN_1804b95d0(&a, field<cVec*>(player, 0xa8), first);
    FUN_1804b95d0(&b, field<cVec*>(player, 0xa8), second);
    FUN_1804b95d0(&c, field<cVec*>(player, 0xa8), third);
    float distanceA = (a - *field<cVec*>(player, 0xa8)).magnitude();
    float distanceB = (b - *field<cVec*>(player, 0xa8)).magnitude() + 50.0f;
    float distanceC = (c - *field<cVec*>(player, 0xa8)).magnitude() + 50.0f;
    if (distanceB > distanceA) {
        if (distanceC > distanceA) third = first;
    } else {
        if (distanceC > distanceB) third = second;
    }
    return third;
}

