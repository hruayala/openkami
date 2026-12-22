// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/AnimalRegistry.cpp. Not built.

// CANDIDATE: MAIN 0x180206590
cObj* FUN_180206590(unsigned int id, const cVec* position, const cVec* rotation, int index,
    unsigned char kind, unsigned char a, unsigned char b, unsigned char c,
    float sx, float sy, float sz, unsigned char d)
{
    cVec angles;
    if (!rotation) { angles.x = 0.0f; angles.y = 0.0f; angles.z = 0.0f; }
    else angles = *rotation;
    cObj* object = FUN_1802da050(id, position, &angles, index, sx, sy, sz, 0, 0, 0, 0, 0, 1000, 0, 0);
    if (object) {
        animalField<unsigned char>(object, 0x10f6) = a;
        animalField<unsigned char>(object, 0x10f7) = b;
        animalField<unsigned char>(object, 0x10f5) = c;
        animalField<unsigned char>(object, 0x10f8) = d;
        animalField<unsigned char>(object, 0x10f4) = kind;
        typedef void (*Setup)(cObj*);
        reinterpret_cast<Setup>((*reinterpret_cast<void***>(object))[0x80 / 8])(object);
        animalField<unsigned char>(object, 0x1070) = static_cast<unsigned char>(static_cast<__int64>(
            animalField<unsigned char>(object, 0x1070) * object->m_scale.z));
        animalField<unsigned char>(object, 0x1099) = static_cast<unsigned char>(static_cast<__int64>(
            animalField<unsigned char>(object, 0x1099) * object->m_scale.z));
        if (FUN_1804363c0(&g_unk_180B205C0, kind)) {
            cObj* player = FUN_1802dbac0();
            object->m_rot.y = FUN_1802ddf90(object->m_worldPos, object->m_rot.y, player->m_worldPos,
                6.2831854820251465f) + object->m_rot.y;
        }
        for (unsigned int i = 0; i < 32; ++i) {
            if (!g_unk_1809C1D30[i]) {
                g_unk_1809C1D30[i] = object;
                ++g_unk_1809C1E30;
                return object;
            }
        }
    }
    return object;
}

