// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ObjectSpawn.cpp. Not built.

// NONMATCHING: atomic retry registers, init-failure branch layout and vector-copy argument registers differ.
// CANDIDATE: MAIN 0x1802da050
void* FUN_1802da050(u32 id, const cVec* position, const cVec* rotation, u32 flags,
                    float scaleX, float scaleY, float scaleZ,
                    u8 a, u8 b, u8 c, u8 d, u8 e, unsigned short timer,
                    u32 options, void* data)
{
    spawnFlag(&g_unk_180B6ACC4, 0x800000, false);
    spawnFlag(&g_unk_180B6ACC4, 0x400000, false);
    spawnFlag(&g_unk_180B6ACC4, 0x200000, false);
    u32 type = id & 0xFF00;
    void* object;
    if (type == 0x800 || type == 0x900 || type == 0xF00) object = FUN_180359ea0(id, flags);
    else object = FUN_180359f10(id, flags);
    if (object) {
        if (options & 1) spawnFlag(&g_unk_180B6ACC8, 0x4000000, true);
        member<void*>(object, 0xE90) = data; member<u32>(object, 0xE38) = flags;
        void** vtable = member<void**>(object, 0);
        if (!((char(*)(void*))vtable[6])(object)) { FUN_18035ad10(object); object = 0; }
        else {
            cVec copy(*position);
            *member<cVec*>(object, 0xA8) = copy;
            member<cVec>(object, 0x1030) = *member<cVec*>(object, 0xA8);
            if (rotation) {
                member<cVec>(object, 0xB0) = *rotation;
                member<float>(object, 0xB0) = FUN_18013f2e0(member<float>(object, 0xB0));
                member<float>(object, 0xB4) = FUN_18013f2e0(member<float>(object, 0xB4));
                member<float>(object, 0xB8) = FUN_18013f2e0(member<float>(object, 0xB8));
            }
            member<u8>(object, 0xE77) = a; member<u8>(object, 0xE78) = b;
            member<u8>(object, 0xE79) = c; member<u8>(object, 0xE7A) = d; member<u8>(object, 0xE7B) = e;
            member<float>(object, 0xC0) = scaleX; member<unsigned short>(object, 0xD72) = timer;
            member<float>(object, 0xC4) = scaleY; member<float>(object, 0xC8) = scaleZ;
            FUN_18020c9d0(object);
            const void* archive = ((const void*(*)(void*))member<void**>(object, 0)[14])(object);
            if (FUN_1801b1760(archive, g_unk_18067A448, 0)) {
                member<float>(object, 0xC0) = 1.0f; member<float>(object, 0xC4) = 1.0f; member<float>(object, 0xC8) = 1.0f;
            }
            ((void(*)(void*))member<void**>(object, 0)[9])(object);
            FUN_18020c9d0(object);
        }
        if (options & 1) spawnFlag(&g_unk_180B6ACC8, 0x4000000, false);
        if (object) {
            if (((type - 0x800) & 0xFFFFFEFF) == 0) FUN_180359ed0(id, object);
            else FUN_180359f40(id, object);
        }
    }
    return object;
}

// CANDIDATE: MAIN 0x1802da6b0
void* FUN_1802da6b0(void* object, const cVec* center, float radius)
{
    void* best = 0;
    float nearest = 5000.0f;
    for (void** p = g_unk_1809C6DB0->begin; p != g_unk_1809C6DB0->end; ++p) {
        void* candidate = *p;
        if (object != candidate && !(member<u8>(candidate, 0xE72) & 0x70) && member<int>(candidate, 0xE44) >= 0 && (member<u32>(candidate, 0xD40) & 0xE0000040) == 0x40) {
            float distance = cVec::GetDistance(*center, *member<cVec*>(candidate, 0xA8));
            if (distance < radius) {
                distance = cVec::GetDistance(*member<cVec*>(object, 0xA8), *member<cVec*>(*p, 0xA8));
                if (distance < nearest) { best = *p; nearest = distance; }
            }
        }
    }
    return best;
}

