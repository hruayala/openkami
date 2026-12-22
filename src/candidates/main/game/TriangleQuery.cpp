// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/TriangleQuery.cpp. Not built.

// NONMATCHING: edge-projection loops, stack layout and register allocation differ.
// CANDIDATE: MAIN 0x1804670e0
void FUN_1804670e0(UnkTriangleQuery* work, const sVec* triangle)
{
    sVec edge[3];
    sVec relative[3];
    cVec::Subtract((cVec&)edge[0], (const cVec&)triangle[1], (const cVec&)triangle[0]);
    cVec::Subtract((cVec&)edge[1], (const cVec&)triangle[2], (const cVec&)triangle[1]);
    cVec::Subtract((cVec&)edge[2], (const cVec&)triangle[0], (const cVec&)triangle[2]);
    cVec::Subtract((cVec&)relative[0], (const cVec&)triangle[0], (const cVec&)work->point);
    cVec::Subtract((cVec&)relative[1], (const cVec&)triangle[1], (const cVec&)work->point);
    cVec::Subtract((cVec&)relative[2], (const cVec&)triangle[2], (const cVec&)work->point);
    if (relative[0].z * edge[0].x - edge[0].z * relative[0].x > 0.0f &&
        relative[1].z * edge[1].x - edge[1].z * relative[1].x > 0.0f &&
        relative[2].z * edge[2].x - edge[2].z * relative[2].x > 0.0f) {
        work->distanceSquared = 0.0f;
        work->closest.v = work->point.v;
        return;
    }
    float t[3];
    t[0] = (-(relative[0].x * edge[0].x) - edge[0].z * relative[0].z) /
           (edge[0].z * edge[0].z + edge[0].x * edge[0].x);
    t[1] = (-(relative[1].x * edge[1].x) - edge[1].z * relative[1].z) /
           (edge[1].z * edge[1].z + edge[1].x * edge[1].x);
    t[2] = (-(relative[2].x * edge[2].x) - edge[2].z * relative[2].z) /
           (edge[2].z * edge[2].z + edge[2].x * edge[2].x);
    sVec nearest[3];
    for (int i = 0; i < 3; ++i) {
        if (t[i] < 0.0f)
            nearest[i].v = triangle[i].v;
        else if (!(t[i] <= 1.0f))
            nearest[i].v = triangle[i == 2 ? 0 : i + 1].v;
        else {
            cVec::Scale((cVec&)nearest[i], (const cVec&)edge[i], t[i]);
            cVec::Add((cVec&)nearest[i], (const cVec&)nearest[i], (const cVec&)triangle[i]);
        }
    }
    float distances[3];
    for (int i = 0; i < 3; ++i) {
        float z = work->point.z - nearest[i].z;
        float x = work->point.x - nearest[i].x;
        distances[i] = z * z + x * x;
    }
    int index = 0;
    if (distances[0] > distances[1])
        index = (distances[1] > distances[2]) + 1;
    else if (distances[0] > distances[2])
        index = 2;
    float distance = distances[index];
    if (work->radius * work->radius > distance && work->distanceSquared > distance) {
        work->distanceSquared = distance;
        work->closest.v = nearest[index].v;
    }
}

// NONMATCHING: clipped-triangle loop branches and counter registers differ.
// CANDIDATE: MAIN 0x180466fa0
void FUN_180466fa0(UnkTriangleQuery* work, const sVec* triangle)
{
    sVec first[2][3];
    sVec second[2][3];
    sVec third[2][3];
    int count = FUN_180463560(work, triangle, &g_unk_1807AA0B0, &work->point, first);
    if (count == 0)
        return;
    int a;
    int b;
    if (count == 1) {
        a = FUN_180463560(work, first[0], &g_unk_1807AA0C0, &work->m_70, second);
        b = 0;
    } else {
        a = FUN_180463560(work, first[0], &g_unk_1807AA0C0, &work->m_70, second);
        b = FUN_180463560(work, first[1], &g_unk_1807AA0C0, &work->m_70, third);
    }
    for (int i = 0; i < a; ++i)
        FUN_1804670e0(work, second[i]);
    for (int i = 0; i < b; ++i)
        FUN_1804670e0(work, third[i]);
}

