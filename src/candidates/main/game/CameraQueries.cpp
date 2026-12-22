// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/CameraQueries.cpp. Not built.

// NONMATCHING: caller-storage construction emits a null guard and an EH frame.
// CANDIDATE: MAIN 0x1804752f0
cVec* FUN_1804752f0(cCamera* camera, cVec* out)
{
    cObj* player = FUN_1802dbac0();
    new (out) cVec(0.0f, 0.0f, g_unk_1807AA0D4, 1.0f);
    cVec delta = camera->m_target - camera->m_eye;
    float distance = sqrtf(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
    if (distance < CAMERA_AT(float, 0x1FC)) {
        float clamped = distance < 5.0f ? 5.0f : distance;
        out->z = (clamped / CAMERA_AT(float, 0x1FC)) * out->z;
    }
    *out *= player->m_world;
    return out;
}

// NONMATCHING: caller-storage construction guard, stack frame and min selection differ.
// CANDIDATE: MAIN 0x1804753c0
cVec* FUN_1804753c0(cCamera* camera, cVec* out)
{
    cObj* player = FUN_1802dbac0();
    new (out) cVec(0.0f, 0.0f, g_unk_1807AA0D4, 1.0f);
    float angle = CAMERA_AT(float, 0x3BC);
    angle = angle > 0.34906584f ? 0.34906584f : angle;
    float factor = 1.0f;
    if (angle > 0.0f) factor = (0.34906584f - angle) / 0.34906584f;
    out->z = factor * out->z;
    cVec delta = camera->m_target - camera->m_eye;
    float distance = sqrtf(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
    if (distance < CAMERA_AT(float, 0x1FC)) {
        float clamped = distance < 5.0f ? 5.0f : distance;
        out->z = (clamped / CAMERA_AT(float, 0x1FC)) * out->z;
    }
    *out *= player->m_world;
    return out;
}

// NONMATCHING: caller-storage construction guard, stack frame and register allocation differ.
// CANDIDATE: MAIN 0x1804754e0
float* FUN_1804754e0(cCamera* camera, float* out, const void* position)
{
    cVec* projected = new (out) cVec;
    cMatrix::Apply(*projected, (const cMatrix&)camera->m_view, *(const cVec*)position);
    float w = projected->w;
    float x = projected->x / w;
    float y = projected->y / w;
    projected->x = x;
    projected->y = y;
    projected->x = (float)(g_unk_1807A8A18 / 2 - 0x800) + x;
    int height = g_unk_1807A8A20;
    projected->z = w;
    projected->y = (float)(height / 2 - 0x800) + y;
    return out;
}

// NONMATCHING: ground-height comparisons, temporary stack slots and registers differ.
// CANDIDATE: MAIN 0x1804756e0
float FUN_1804756e0(cCamera* camera, const cVec* position)
{
    cObj* player = FUN_1802dbac0();
    float angle = 0.0f;
    cVec direction = camera->m_target - camera->m_eye;
    direction = direction.normalize();
    direction.y = 0.0f;
    direction *= 25.0f;
    cVec from = *position + direction;
    from.y = position->y + 30.0f;
    cVec ground;
    unsigned int flags;
    FUN_1804638b0(&from, &ground, 0, 0, &flags, NULL);
    if (ground.y <= position->y - 12.0f) ground.y = position->y - 12.0f;
    if (ground.y < position->y + 30.0f) {
        angle = atan2f(ground.y - position->y, g_unk_1807AA0D4);
        if (angle > 0.0f) angle *= 0.6f;
    }
    if (((PLAYER_AT(unsigned int, 0x1010) | flags) & (1u << 22)) != 0)
        return 0.0f;
    return angle;
}

// NONMATCHING: shared distance calculation remains an out-of-line helper.
// CANDIDATE: MAIN 0x180475120
float FUN_180475120()
{
    cObj* player = FUN_1802dbac0();
    float distance = cameraDistance(player);
    if (FUN_180483d50(g_unk_180B65DD0, 7) != 0)
        return *(const float*)(g_unk_180B65E18 + 0x28);
    return distance;
}

