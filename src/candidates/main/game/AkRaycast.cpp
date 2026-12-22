// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/AkRaycast.cpp. Not built.

// NONMATCHING: grid loops, stack frame, register allocation and vector temporary layout differ.
// CANDIDATE: MAIN 0x180466240
unsigned int FUN_180466240(cVec* out, const cVec* from, const cVec* to, unsigned int mask,
                          unsigned int* flags, unsigned int* info, cVec* normal)
{
    AkEntry* entry = g_unk_180B65BA8;
    unsigned int hitFlags = 0;
    unsigned int hitInfo = 0;
    unsigned int material = 0;
    if (entry == NULL)
        return 0;
    g_unk_180B65B30 = cVec(*from);
    g_unk_180B65B20 = g_unk_180B65B40 = cVec(*to);
    g_unk_180B65B50 = g_unk_180B65B40 - g_unk_180B65B30;
    g_unk_180B65B60 = 1.0f;
    *out = *to;
    cVec minimum(*from);
    cVec maximum(*to);
    sortBounds(minimum, maximum);
    do {
        unsigned int entryFlags = entry->flags;
        if ((entryFlags & 1) != 0 && (entryFlags & 0x402) != 2 && (entryFlags & 8) == 0) {
            if ((entryFlags & 2) != 0) {
                cMatrix inverse;
                cMatrix::Inverse(inverse, *(const cMatrix*)entry->m_58);
                g_unk_180B65B30 = g_unk_180B65B30 * inverse;
                g_unk_180B65B40 = g_unk_180B65B40 * inverse;
                g_unk_180B65B20 = g_unk_180B65B20 * inverse;
                g_unk_180B65B50 = g_unk_180B65B40 - g_unk_180B65B30;
                minimum = g_unk_180B65B30;
                maximum = g_unk_180B65B40;
                sortBounds(minimum, maximum);
            }
            const float* bounds = (const float*)(entry->m_28 + 8);
            cVec boxMin(bounds[0], bounds[2], bounds[4], 1.0f);
            cVec boxMax(bounds[1], bounds[3], bounds[5], 1.0f);
            if (FUN_180462480(&boxMin, &boxMax, &g_unk_180B65B30, &g_unk_180B65B20) != 0) {
                cVec delta;
                const float* origin = (const float*)(entry->m_28 + 0x20);
                const unsigned short* dimensions = (const unsigned short*)entry->m_28;
                float cellSize = origin[3];
                delta.x = minimum.x - origin[0];
                delta.y = minimum.y - origin[1];
                delta.z = minimum.z - origin[2];
                short loX = gridIndex(delta.x, cellSize);
                short loY = gridIndex(delta.y, cellSize);
                short loZ = gridIndex(delta.z, cellSize);
                if (loX < 0) loX = 0;
                if (loY < 0) loY = 0;
                if (loZ < 0) loZ = 0;
                if (loX < (int)dimensions[0] && loY < (int)dimensions[1] && loZ < (int)dimensions[2]) {
                    delta.x = maximum.x - origin[0];
                    delta.y = maximum.y - origin[1];
                    delta.z = maximum.z - origin[2];
                    short hiX = gridIndex(delta.x, cellSize);
                    short hiY = gridIndex(delta.y, cellSize);
                    short hiZ = gridIndex(delta.z, cellSize);
                    if (hiX > (int)dimensions[0] - 1) hiX = (short)(dimensions[0] - 1);
                    if (hiY > (int)dimensions[1] - 1) hiY = (short)(dimensions[1] - 1);
                    if (hiZ > (int)dimensions[2] - 1) hiZ = (short)(dimensions[2] - 1);
                    if (hiX < (int)dimensions[0] && hiX >= 0 &&
                        hiY < (int)dimensions[1] && hiY >= 0 &&
                        hiZ < (int)dimensions[2] && hiZ >= 0) {
                        short x = loX;
                        do {
                            short y = loY;
                            do {
                                short z = loZ;
                                do {
                                    cVec cellMin(origin[0] + (float)x * cellSize,
                                                 origin[1] + (float)y * cellSize,
                                                 (float)z * cellSize + origin[2], 1.0f);
                                    cVec cellMax(origin[0] + (float)(x + 1) * cellSize,
                                                 origin[1] + (float)(y + 1) * cellSize,
                                                 (float)(z + 1) * cellSize + origin[2], 1.0f);
                                    if (FUN_180462480(&cellMin, &cellMax, &g_unk_180B65B30, &g_unk_180B65B20) != 0) {
                                        const unsigned short* cells = (const unsigned short*)entry->m_08[0];
                                        unsigned short offset = cells[((int)x * dimensions[1] + y) * dimensions[2] + z];
                                        if (offset != 0xFFFF) {
                                            const unsigned short* list = (const unsigned short*)((const unsigned char*)cells + (unsigned __int64)offset * 4);
                                            do {
                                                const unsigned short* triangle = (const unsigned short*)(entry->m_08[3] + (unsigned __int64)*list * 0x10);
                                                if ((*(const unsigned int*)(triangle + 4) & mask) == 0) {
                                                    const short (*vertices)[3] = (const short (*)[3])entry->m_08[2];
                                                    cVec points[3];
                                                    for (int i = 0; i < 3; ++i) {
                                                        points[i].x = (float)vertices[triangle[i]][0];
                                                        points[i].y = (float)vertices[triangle[i]][1];
                                                        points[i].z = (float)vertices[triangle[i]][2];
                                                    }
                                                    if (FUN_180462790(&g_unk_180B65B20, &points[2], &points[1], &points[0]) == 2) {
                                                        hitInfo = *(const unsigned int*)(triangle + 6);
                                                        hitFlags = *(const unsigned int*)(triangle + 4);
                                                        material = hitInfo & 0x1F;
                                                        if (normal != NULL) {
                                                            cVec b;
                                                            cVec a;
                                                            cVec::Subtract(b, points[1], points[2]);
                                                            cVec::Subtract(a, points[0], points[2]);
                                                            cVec::Cross(*normal, a, b);
                                                        }
                                                    }
                                                }
                                                ++list;
                                            } while (*list != 0xFFFF);
                                        }
                                    }
                                    short previous = z;
                                    z = (short)(z + 1);
                                    if (!(previous < hiZ)) break;
                                } while (true);
                                short previous = y;
                                y = (short)(y + 1);
                                if (!(previous < hiY)) break;
                            } while (true);
                            short previous = x;
                            x = (short)(x + 1);
                            if (!(previous < hiX)) break;
                        } while (true);
                    }
                }
            }
            if ((entry->flags & 2) != 0) {
                g_unk_180B65B30 = g_unk_180B65B30 * *(const cMatrix*)entry->m_58;
                g_unk_180B65B40 = g_unk_180B65B40 * *(const cMatrix*)entry->m_58;
                g_unk_180B65B20 = g_unk_180B65B20 * *(const cMatrix*)entry->m_58;
                g_unk_180B65B50 = g_unk_180B65B40 - g_unk_180B65B30;
                minimum = g_unk_180B65B30;
                maximum = g_unk_180B65B40;
                sortBounds(minimum, maximum);
            }
        }
        entry = entry->next;
    } while (entry != NULL);
    entry = g_unk_180B65BA8;
    do {
        if ((entry->flags & 1) != 0 && (entry->flags & 0x408) == 0x408) {
            FUN_18045b460(entry);
            const unsigned short* cell = (const unsigned short*)entry->m_08[0];
            const unsigned short* dimensions = (const unsigned short*)entry->m_28;
            unsigned int count = (unsigned int)dimensions[2] * dimensions[1] * dimensions[0];
            do {
                if (*cell != 0xFFFF) {
                    const unsigned short* list = (const unsigned short*)(entry->m_08[0] + (unsigned __int64)*cell * 4);
                    do {
                        const unsigned short* triangle = (const unsigned short*)(entry->m_08[3] + (unsigned __int64)*list * 0x10);
                        if ((*(const unsigned int*)(triangle + 4) & mask) == 0) {
                            const cVec* vertices = (const cVec*)entry->m_08[2];
                            if (FUN_180462790(&g_unk_180B65B20, &vertices[triangle[2]], &vertices[triangle[1]], &vertices[triangle[0]]) == 2) {
                                hitInfo = *(const unsigned int*)(triangle + 6);
                                hitFlags = *(const unsigned int*)(triangle + 4);
                                material = hitInfo & 0x1F;
                                if (normal != NULL) {
                                    cVec b;
                                    cVec a;
                                    cVec::Subtract(b, vertices[triangle[1]], vertices[triangle[2]]);
                                    cVec::Subtract(a, vertices[triangle[0]], vertices[triangle[2]]);
                                    cVec::Cross(*normal, a, b);
                                }
                            }
                        }
                        ++list;
                    } while (*list != 0xFFFF);
                }
                ++cell;
            } while (--count != 0);
        }
        entry = entry->next;
    } while (entry != NULL);
    if (g_unk_180B65B60 == 1.0f)
        return 0;
    *out = g_unk_180B65B20;
    if (flags != NULL) *flags = hitFlags;
    if (info != NULL) *info = hitInfo;
    return material;
}

