// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/AkCollision.cpp. Not built.

// NONMATCHING: stack frame, register allocation, vector temporary slots and grid-loop layout differ.
// CANDIDATE: MAIN 0x1804657b0
float FUN_1804657b0(cVec* point, float radius, float height, unsigned int mask)
{
    AkEntry* entry = g_unk_180B65BA8;
    cVec delta;
    cVec saved;
    unsigned int dynamic = 0;
    g_unk_180B65B04 = 0;
    saved = *point;
    float extent = height;
    if (height < 0.0f) {
        g_unk_180B65B64 = saved.y + height;
        extent = height * -1.0f;
        g_unk_180B65B68 = saved.y;
    } else {
        g_unk_180B65B68 = saved.y + height;
        g_unk_180B65B64 = saved.y;
    }
    if (entry == NULL) {
        if (!(height < 0.0f) && g_unk_180B65B68 < point->y)
            g_unk_180B65B68 = saved.y;
        return height < 0.0f ? g_unk_180B65B64 : g_unk_180B65B68;
    }
    g_unk_180B65B80 = cVec(point->x, point->y, point->z, 1.0f);
    g_unk_180B65B90 = cVec(point->x, point->y, point->z, 1.0f);
    if (height < 0.0f)
        g_unk_180B65B80.y -= extent;
    else
        g_unk_180B65B90.y += extent;
    float margin = radius + 1.0f;
    g_unk_180B65BA0 = 999999.0f;
    g_unk_180B65BA4 = radius;
    do {
        if ((entry->flags & 0x29) != 1) {
            dynamic |= entry->flags & 8;
            entry = entry->next;
            continue;
        }
        cVec local(*point);
        if ((entry->flags & 2) != 0) {
            cMatrix inverse;
            cMatrix::Inverse(inverse, *(const cMatrix*)entry->m_58);
            local = *point * inverse;
            g_unk_180B65B80 = g_unk_180B65B80 * inverse;
            g_unk_180B65B90 = g_unk_180B65B90 * inverse;
            g_unk_180B65B70 = g_unk_180B65B70 * inverse;
            g_unk_180B65B64 -= ((const cMatrix*)entry->m_58)->_42;
            g_unk_180B65B68 -= ((const cMatrix*)entry->m_58)->_42;
        }
        const float* origin = (const float*)(entry->m_28 + 0x20);
        float cellSize = origin[3];
        delta.x = local.x - origin[0];
        delta.y = local.y - origin[1];
        delta.z = local.z - origin[2];
        short x = (short)(int)(delta.x / cellSize);
        short y = (short)(int)(delta.y / cellSize);
        short z = (short)(int)(delta.z / cellSize);
        if (delta.x < 0.0f) --x;
        if (delta.y < 0.0f) --y;
        if (delta.z < 0.0f) --z;
        const unsigned short* dimensions = (const unsigned short*)entry->m_28;
        unsigned short nx = dimensions[0];
        unsigned short ny = dimensions[1];
        unsigned short nz = dimensions[2];
        if (x < (int)nx + 1 && x >= -1 && y < (int)ny + 1 && y >= -1 &&
            z < (int)nz + 1 && z >= -1) {
            if (x > (int)nx - 1) x = (short)(nx - 1);
            if (y > (int)ny - 1) y = (short)(ny - 1);
            if (z > (int)nz - 1) z = (short)(nz - 1);
            short cx = x >= 0 ? x : 0;
            short cy = y >= 0 ? y : 0;
            short cz = z >= 0 ? z : 0;
            const unsigned short* cells = (const unsigned short*)entry->m_08[0];
            unsigned short offset = cells[((int)cx * ny + cy) * nz + cz];
            if (offset != 0xFFFF) {
                const unsigned short* indices = (const unsigned short*)((const unsigned char*)cells + offset * 4);
                do {
                    const unsigned short* triangle = (const unsigned short*)(entry->m_08[3] + (unsigned __int64)*indices * 0x10);
                    if ((*(const unsigned int*)(triangle + 4) & mask) == 0) {
                        unsigned int vertex[3] = { triangle[0], triangle[1], triangle[2] };
                        unsigned short bounds = triangle[3];
                        const short (*vertices)[3] = (const short (*)[3])entry->m_08[2];
                        if ((float)vertices[vertex[bounds & 3]][0] - margin <= local.x &&
                            local.x <= (float)vertices[vertex[(bounds >> 2) & 3]][0] + margin &&
                            (float)vertices[vertex[(bounds >> 8) & 3]][2] - margin <= local.z &&
                            local.z <= (float)vertices[vertex[(bounds >> 10) & 3]][2] + margin &&
                            (float)vertices[vertex[(bounds >> 4) & 3]][1] - 1.0f <= g_unk_180B65B90.y &&
                            g_unk_180B65B80.y <= (float)vertices[vertex[(bounds >> 6) & 3]][1] + 1.0f) {
                            cVec points[3];
                            points[0].x = (float)vertices[vertex[2]][0];
                            points[0].y = (float)vertices[vertex[2]][1];
                            points[0].z = (float)vertices[vertex[2]][2];
                            points[1].x = (float)vertices[vertex[1]][0];
                            points[1].y = (float)vertices[vertex[1]][1];
                            points[1].z = (float)vertices[vertex[1]][2];
                            points[2].x = (float)vertices[vertex[0]][0];
                            points[2].y = (float)vertices[vertex[0]][1];
                            points[2].z = (float)vertices[vertex[0]][2];
                            FUN_180462a00(g_unk_180B65B20, points);
                        }
                    }
                    ++indices;
                } while (*indices != 0xFFFF);
            }
        }
        if ((entry->flags & 2) != 0) {
            g_unk_180B65B80 = g_unk_180B65B80 * *(const cMatrix*)entry->m_58;
            g_unk_180B65B90 = g_unk_180B65B90 * *(const cMatrix*)entry->m_58;
            g_unk_180B65B70 = g_unk_180B65B70 * *(const cMatrix*)entry->m_58;
            g_unk_180B65B64 += ((const cMatrix*)entry->m_58)->_42;
            g_unk_180B65B68 += ((const cMatrix*)entry->m_58)->_42;
        }
        entry = entry->next;
    } while (entry != NULL);
    if (dynamic != 0) {
        entry = g_unk_180B65BA8;
        do {
            if ((entry->flags & 0x21) == 1 && (entry->flags & 0x808) == 0x808) {
                FUN_18045b460(entry);
                const float* bounds = (const float*)(entry->m_28 + 8);
                if (!(point->x < bounds[0] - margin || margin + bounds[1] < point->x ||
                      point->z < bounds[4] - margin || margin + bounds[5] < point->z)) {
                    const unsigned short* cell = (const unsigned short*)entry->m_08[0];
                    const unsigned short* dimensions = (const unsigned short*)entry->m_28;
                    int count = (unsigned int)dimensions[2] * dimensions[1] * dimensions[0];
                    do {
                        if (*cell != 0xFFFF) {
                            const unsigned short* indices = (const unsigned short*)(entry->m_08[0] + (unsigned __int64)*cell * 4);
                            do {
                                const unsigned short* triangle = (const unsigned short*)(entry->m_08[3] + (unsigned __int64)*indices * 0x10);
                                const cVec* vertices = (const cVec*)entry->m_08[2];
                                cVec points[3];
                                points[0] = vertices[triangle[2]];
                                points[1] = vertices[triangle[1]];
                                points[2] = vertices[triangle[0]];
                                FUN_180462a00(g_unk_180B65B20, points);
                                ++indices;
                            } while (*indices != 0xFFFF);
                        }
                        ++cell;
                    } while (--count != 0);
                }
            }
            entry = entry->next;
        } while (entry != NULL);
    }
    if (height < 0.0f)
        return g_unk_180B65B64;
    if (g_unk_180B65B68 < point->y)
        g_unk_180B65B68 = saved.y;
    return g_unk_180B65B68;
}

