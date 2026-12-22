// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ut96.cpp. Not built.

// CANDIDATE: MAIN 0x180229520
// NONMATCHING: EQUIV; iterator and object swap rbx/rdi.
float ut96::neighbourGrowth()
{
    float growth = 0.0f;
    const float reach = m_scale.x * 15.9f;
    for (cObj** it = g_unk_1809C6DB0->begin; it != g_unk_1809C6DB0->end; it++) {
        cObj* obj = *it;
        if (obj->m_flags & 0xE0000000)
            continue;
        if (obj->getE88() == 0x897) {
            const float limit = obj->m_scale.x * 10.0f + reach;
            if (!(wk::math::cVec::GetDistance(*m_worldPos, *obj->m_worldPos) > limit))
                growth += ((ut97*)obj)->weight() * 0.01f / m_scale.x;
        } else if (obj->getE88() == 0xB0B) {
            const float limit = obj->m_scale.x * 30.0f + reach;
            if (!(wk::math::cVec::GetDistance(*m_worldPos, *obj->m_worldPos) > limit))
                growth += -0.002f;
        }
    }
    return growth;
}

// CANDIDATE: MAIN 0x180229460
// NONMATCHING: EQUIV; xmm0/xmm1 swapped for the sum and the clamp (xmm naming residual). Tried: nested-if clamp
// (worse), `size = ... ; m_size = size`, ternary min/max.
void ut96::addSize(float delta)
{
    delta += m_size;
    m_size = delta;
    const float size = 0.5f > delta ? 0.5f : (3.0f < delta ? 3.0f : delta);
    m_size = size;
    setScale(size);
}

