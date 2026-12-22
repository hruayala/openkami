// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ModelRender.cpp. Not built.

// Rotated textured rectangle into `vertices` (anchors as rotatedFrame; size scaled by m_18/m_1C), then drawn.
// NONMATCHING: first attempt; same calls and constants, float scheduling and vertex store order differ.
// CANDIDATE: MAIN 0x1803e22d0
void cPrimitiveDrawer::rotatedSpriteVertices(float (*vertices)[4], void* texture, float x, float y, float width,
                                             float height, float angle, float u0, float v0, float u1, float v1,
                                             unsigned int color, float scale, int anchor)
{
    y += offsetY;
    x += offsetX;
    float c = angle == 0.0f ? 1.0f : cosf(angle);
    float s = sinf(angle);
    width *= m_18;
    height *= m_1C;
    float wc = width * c;
    float hc = height * c;
    float ws = -(width * s);
    float hs = height * s;
    switch (anchor) {
    case 0: {
        hs *= 0.5f;
        float left = x - wc * 0.5f;
        hc *= 0.5f;
        float right = wc * 0.5f + x;
        float top = ws * 0.5f + y;
        float bottom = y - ws * 0.5f;
        vertices[0][0] = left + hs;
        vertices[0][1] = top - hc;
        vertices[0][3] = 1.0f;
        vertices[0][2] = (float)depth;
        vertices[1][0] = right + hs;
        vertices[1][1] = bottom - hc;
        vertices[2][0] = left - hs;
        vertices[2][1] = top + hc;
        vertices[1][3] = 1.0f;
        vertices[1][2] = (float)depth;
        vertices[3][0] = right - hs;
        vertices[3][1] = bottom + hc;
        break;
    }
    case 1:
        vertices[0][0] = x;
        vertices[0][1] = y;
        vertices[0][3] = 1.0f;
        vertices[1][0] = wc + x;
        vertices[1][1] = y - ws;
        vertices[0][2] = (float)depth;
        vertices[2][0] = x - hs;
        vertices[1][3] = 1.0f;
        vertices[1][2] = (float)depth;
        vertices[2][1] = hc + y;
        vertices[3][0] = (wc + x) - hs;
        vertices[3][1] = (y - ws) + hc;
        break;
    case 2:
        vertices[0][1] = ws + y;
        vertices[0][0] = x - wc;
        vertices[1][0] = x;
        vertices[1][1] = y;
        vertices[0][3] = 1.0f;
        vertices[0][2] = (float)depth;
        vertices[2][0] = (x - wc) - hs;
        vertices[2][1] = ws + y + hc;
        vertices[1][3] = 1.0f;
        vertices[1][2] = (float)depth;
        vertices[3][0] = x - hs;
        vertices[3][1] = hc + y;
        break;
    case 3:
        vertices[0][0] = hs + x;
        vertices[0][1] = y - hc;
        vertices[0][3] = 1.0f;
        vertices[0][2] = (float)depth;
        vertices[1][0] = wc + x + hs;
        vertices[1][1] = (y - ws) - hc;
        vertices[2][0] = x;
        vertices[2][1] = y;
        vertices[1][3] = 1.0f;
        vertices[1][2] = (float)depth;
        vertices[3][0] = wc + x;
        vertices[3][1] = y - ws;
        break;
    case 4:
        vertices[0][0] = (x - wc) + hs;
        vertices[0][1] = (ws + y) - hc;
        vertices[1][0] = hs + x;
        vertices[0][3] = 1.0f;
        vertices[0][2] = (float)depth;
        vertices[1][1] = y - hc;
        vertices[2][0] = x - wc;
        vertices[2][1] = ws + y;
        vertices[1][3] = 1.0f;
        vertices[1][2] = (float)depth;
        vertices[3][0] = x;
        vertices[3][1] = y;
        break;
    default:
        goto draw;
    }
    vertices[2][3] = 1.0f;
    vertices[2][2] = (float)depth;
    vertices[3][3] = 1.0f;
    vertices[3][2] = (float)depth;
draw:
    float keep = 1.0f - scale;
    cPrimitiveTextureParams params;
    params.flags = 1;
    params.m_30 = 0;
    params.m_2C = 0;
    params.m_34 = 0;
    vertices[0][0] = keep * g_unk_1807A8A1C * 0.5f + scale * vertices[0][0];
    vertices[1][0] = keep * g_unk_1807A8A1C * 0.5f + scale * vertices[1][0];
    vertices[2][0] = keep * g_unk_1807A8A1C * 0.5f + scale * vertices[2][0];
    vertices[3][0] = keep * g_unk_1807A8A1C * 0.5f + scale * vertices[3][0];
    params.u0 = u0;
    params.u1 = u1;
    params.v0 = v0;
    params.v1 = v1;
    FUN_1803e8d00(vertices, primitiveColor(this, color), 1, texture, &params, m_30, m_34, &blend1, &blend2, &m_44);
}

// NONMATCHING: switch, if-chain with 32-bit frames, and by-value packed colors tried.
// Same state writes and blend masks; common-store hoisting and register/spill choices differ.
// CANDIDATE: MAIN 0x1803e2a90
void cScreenFade::start(unsigned char z, unsigned char state, int kind, cPackedColor from, cPackedColor to,
                        unsigned int frames)
{
    fromColor = from.value;
    toColor = to.value;
    depth = z;
    flags = state | 1;
    duration = frames;
    unsigned short scale = (unsigned short)(1 << (g_unk_180B6AC40 & 31));
    elapsed = 0;
    duration = scale * (unsigned short)frames;
    if (kind == 0) {
        priority = 1;
        mode = 9;
        blend = *(unsigned int*)&g_unk_180AF7588;
    } else if (kind == 1) {
        priority = 1;
        mode = 9;
        blend = (from.value & 0xFFFFF889) | 0x89;
    } else {
        mode = 9;
        priority = 1;
        if (kind == 2) blend = (from.value & 0xFFFFF88C) | 0x8C;
    }
}

// Fills the static vertex/index buffers of a record: 0x20-byte vertices (position, RGBA8 colour, uv / 4096) and
// 16-bit strip indices, with a restart index (0xFFFF) wherever bit 15 of a vertex's w starts a new strip.
// NONMATCHING: same structure; registers and stack slots differ (the original builds the 0x581 blend mode in the
// home slot of the mesh counter). Tried: up-counting loop (unrolled x4), count-down loop, vertex struct indexing.
// CANDIDATE: MAIN 0x1803e2e00
void FUN_1803e2e00(cModelRecord* record)
{
    *(unsigned __int64*)&record->vertexCount = 0;
    *(unsigned __int64*)&record->scrollU = 0;
    record->color2.f[0] = 1.0f;
    record->color2.f[1] = 1.0f;
    record->color2.f[2] = 1.0f;
    record->color2.f[3] = 1.0f;
    cModelMeshInfo* info = record->meshes;
    int i = 0;
    unsigned char meshes = (unsigned char)record->md.meshCount();
    unsigned int count = meshes;
    record->meshCount = meshes;
    do {
        cMdData data = record->md;
        cMdMesh mesh = data.getMesh(i);
        const unsigned char* positions = mesh.data(mesh.header()->positionOffset);
        const short* uvs = (const short*)mesh.data(mesh.header()->uvOffset);
        const unsigned int* colors = (const unsigned int*)mesh.data(mesh.header()->colorOffset);
        float scale = (float)(1 << mesh.header()->scaleShift);
        unsigned int vertices = (unsigned short)mesh.header()->vertexCount;
        info->vertexStart = record->vertexCount;
        info->m_04 = 0;
        info->startIndex = record->indexCount;
        info->indexCount = 0;
        void* vertexData;
        unsigned short* indexData;
        hx::GetGlobalGxPacket().lockModelVertexBuffer(record->vertexBuffer, record->indexBuffer, &vertexData, &indexData);
        float* dst = ((cModelVertex*)vertexData + (int)record->vertexCount)->f;
        unsigned short* indices = indexData + (int)record->indexCount;
        unsigned int previous = 0x8000;
        if (vertices != 0) do {
            unsigned int flag;
            if (!(record->flags & 0x1000000)) {
                *(wk::math::sVec*)dst = *(const wk::math::sVec*)positions;
                flag = ((const unsigned int*)positions)[3];
                positions += 16;
            } else {
                const short* p = (const short*)positions;
                dst[0] = (float)p[0] * scale;
                dst[1] = (float)p[1] * scale;
                dst[2] = (float)p[2] * scale;
                flag = (unsigned short)p[3];
                positions += 8;
            }
            flag &= 0x8000;
            int added = 1;
            ((unsigned int*)dst)[3] = *colors;
            dst[4] = (float)uvs[0] * 0.00024414062f;
            dst[5] = (float)uvs[1] * 0.00024414062f;
            if (previous != flag && flag != 0) {
                indices[0] = 0xFFFF;
                indices[1] = (unsigned short)record->vertexCount;
                indices += 2;
                added = 2;
            } else {
                indices[0] = (unsigned short)record->vertexCount;
                indices += 1;
            }
            record->vertexCount++;
            uvs += 2;
            colors++;
            record->indexCount += added;
            dst += 8;
            info->m_04++;
            info->indexCount += added;
            previous = flag;
        } while (--vertices != 0);
        hx::GetGlobalGxPacket().unlockModelVertexBuffer(record->vertexBuffer, record->indexBuffer);
        unsigned int flags = record->flags;
        UnkBlendPair pair;
        pair.blend0 = ((flags >> 19) & 1) ? g_unk_1807A8BD8 : g_unk_1807A8BE4;
        if ((char)flags < 0) {
            pair.blend1 = g_unk_180AF757C;
        } else if ((flags >> 9) & 1) {
            pair.blend1 = g_unk_180AF7574;
        } else {
            UnkBlendMode mode;
            mode.a = 1;
            mode.b = 0;
            mode.c = 0;
            mode.x = 2;
            mode.y = 1;
            mode.z = 1;
            mode.w = 0;
            pair.blend1 = mode;
        }
        ++i;
        info++;
        *(UnkBlendPair*)&record->blend1 = pair;
        record->blend2 = g_unk_180AF7588;
    } while (--count != 0);
}

