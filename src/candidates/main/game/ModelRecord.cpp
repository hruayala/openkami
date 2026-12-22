// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ModelRecord.cpp. Not built.

// NONMATCHING: the original keeps the redundant null test before freeing the copy array (`test rbp; je`); ours drops it
// (safeFree helper and plain if tried).
// CANDIDATE: MAIN 0x1803dc430
cModelRecord::~cModelRecord()
{
    cModelVertexCopy* list = copies;
    if (list != NULL) {
        int count = md.meshCount();
        cModelVertexCopy* copy = list;
        do {
            safeFree(copy->colors);
            safeFree(copy->uvs);
            safeFree(copy->state);
            copy++;
        } while (--count != 0);
        safeFree(list);
        copies = NULL;
    }
    hx::safeRelease(vertexBuffer);
    hx::safeRelease(indexBuffer);
}

// Blend modes selectable by number (number 1 also draws the record through the multisample filter pass).
// NONMATCHING: the original fills the static preset table with read-modify-write bit field stores into the zeroed
// static storage; ours builds each entry with MakeBlendMode.
// CANDIDATE: MAIN 0x1803de280
void cModelRecord::setBlendPreset(unsigned int preset)
{
    static UnkBlendMode s_presets[8] = {
        g_unk_180AF7588,
        MakeBlendMode(1, 2, 2, 0, 2),
        MakeBlendMode(1, 1, 0, 3, 0),
        MakeBlendMode(0, 3, 0, 2, 0),
        MakeBlendMode(1, 2, 0, 0, 2),
        g_unk_180AF758C,
        MakeBlendMode(0, 1, 2, 2, 0),
        MakeBlendMode(3, 2, 0, 0, 2),
    };
    if (preset == 1)
        filter = 1;
    blend2 = s_presets[preset];
}

// Clears the first word of the texture coordinates of every vertex (the original always uses mesh 0, once per mesh).
// CANDIDATE: MAIN 0x1803dc560
void cModelRecord::clearUvs()
{
    cMdData data = md;
    int count = data.meshCount();
    do {
        cMdMesh mesh = data.getMesh(0);
        short n = mesh.header()->vertexCount;
        unsigned int* uv = (unsigned int*)mesh.data(mesh.header()->uvOffset);
        do {
            *uv++ = 0;
        } while (--n != 0);
    } while (--count != 0);
}

// Writes the vertex colours into the vertex buffer: the MD's original colours (original != 0) or the animated copy.
// CANDIDATE: MAIN 0x1803dc5c0
void cModelRecord::uploadColors(int original)
{
    cMdData data = md;
    int i = 0;
    cModelMeshInfo* info = meshes;
    int count = data.meshCount();
    cModelVertexCopy* copy = copies;
    do {
        cMdMesh mesh = data.getMesh(i);
        const unsigned int* animated = (const unsigned int*)copy->colors;
        unsigned int n = (unsigned short)mesh.header()->vertexCount;
        const unsigned int* source = (const unsigned int*)mesh.data(mesh.header()->colorOffset);
        void* vertices;
        unsigned short* indices;
        hx::GetGlobalGxPacket().lockModelVertexBuffer(vertexBuffer, indexBuffer, &vertices, &indices);
        unsigned int* dst = (unsigned int*)((char*)vertices + (__int64)info->vertexStart * 0x20 + 0xC);
        do {
            unsigned int color;
            if (original == 0)
                color = *animated++;
            else
                color = *source++;
            *dst = color;
            dst += 8;
        } while ((int)--n > 0);
        hx::GetGlobalGxPacket().unlockModelVertexBuffer(vertexBuffer, indexBuffer);
        copy++;
        i++;
        info++;
    } while (--count != 0);
}

// Writes the animated vertex colours into the vertex buffer.
// CANDIDATE: MAIN 0x1803dc7e0
void cModelRecord::uploadAnimatedColors()
{
    cMdData data = md;
    cModelMeshInfo* info = meshes;
    int i = 0;
    cModelVertexCopy* copy = copies;
    int count = data.meshCount();
    do {
        cMdMesh mesh = data.getMesh(i);
        const unsigned int* animated = (const unsigned int*)copy->colors;
        unsigned int n = (unsigned short)mesh.header()->vertexCount;
        void* vertices;
        unsigned short* indices;
        hx::GetGlobalGxPacket().lockModelVertexBuffer(vertexBuffer, indexBuffer, &vertices, &indices);
        unsigned int* dst = (unsigned int*)((char*)vertices + (__int64)info->vertexStart * 0x20 + 0xC);
        do {
            unsigned int color = *animated++;
            n--;
            *dst = color;
            dst += 8;
        } while ((int)n > 0);
        hx::GetGlobalGxPacket().unlockModelVertexBuffer(vertexBuffer, indexBuffer);
        copy++;
        i++;
        info++;
    } while (--count != 0);
}

// Starts a colour effect: every vertex gets the state "not reached yet" (0) and a speed of 0x1f; mode 0 also sets every
// animated colour to `color`, mode 4 clears the animated alpha.
// NONMATCHING: same allocation/fill loops; the per-branch register choice and the parameter spill differ (colour read
// bytewise from the parameter's home slot as in the original).
// CANDIDATE: MAIN 0x1803dc8f0
void cModelRecord::beginColorEffect(unsigned int color, int mode)
{
    cMdData data = md;
    cModelVertexCopy* copy = copies;
    int count = data.meshCount();
    if (mode == 0) {
        int i = 0;
        do {
            cMdMesh mesh = data.getMesh(i);
            unsigned char* colors = copy->colors;
            unsigned int n = (unsigned short)mesh.header()->vertexCount;
            cModelVertexState* state =
                (cModelVertexState*)wk::mem::_MemoryAlloc((unsigned __int64)n * 2, 16, *wk::mem::MemDefaultHeapPtr);
            copy->state = state;
            do {
                *(unsigned short*)state = 0;
                colors[3] = ((const unsigned char*)&color)[3];
                colors[0] = ((const unsigned char*)&color)[0];
                colors[1] = ((const unsigned char*)&color)[1];
                colors[2] = ((const unsigned char*)&color)[2];
                state->speed = 0x1f;
                state++;
                colors += 4;
            } while (--n != 0);
            copy++;
            i++;
        } while (--count != 0);
        return;
    }
    if (mode == 2) {
        int i = 0;
        do {
            cMdMesh mesh = data.getMesh(i);
            unsigned int n = (unsigned short)mesh.header()->vertexCount;
            unsigned short* state = (unsigned short*)wk::mem::_MemoryAlloc((unsigned __int64)n * 2, 16, *wk::mem::MemDefaultHeapPtr);
            copy->state = (cModelVertexState*)state;
            do {
                *state++ = 0x1f00;
            } while (--n != 0);
            copy++;
            i++;
        } while (--count != 0);
        return;
    }
    if (mode == 1) {
        int i = 0;
        do {
            cMdMesh mesh = data.getMesh(i);
            unsigned int n = (unsigned short)mesh.header()->vertexCount;
            unsigned short* state = (unsigned short*)wk::mem::_MemoryAlloc((unsigned __int64)n * 2, 16, *wk::mem::MemDefaultHeapPtr);
            copy->state = (cModelVertexState*)state;
            do {
                *state++ = 0x1f00;
            } while (--n != 0);
            copy++;
            i++;
        } while (--count != 0);
        return;
    }
    if (mode == 3) {
        int i = 0;
        do {
            cMdMesh mesh = data.getMesh(i);
            unsigned int n = (unsigned short)mesh.header()->vertexCount;
            unsigned short* state = (unsigned short*)wk::mem::_MemoryAlloc((unsigned __int64)n * 2, 16, *wk::mem::MemDefaultHeapPtr);
            copy->state = (cModelVertexState*)state;
            do {
                *state++ = 0x1f00;
            } while (--n != 0);
            copy++;
            i++;
        } while (--count != 0);
        return;
    }
    if (mode == 4) {
        int i = 0;
        do {
            cMdMesh mesh = data.getMesh(i);
            unsigned char* colors = copy->colors;
            unsigned int n = (unsigned short)mesh.header()->vertexCount;
            cModelVertexState* state =
                (cModelVertexState*)wk::mem::_MemoryAlloc((unsigned __int64)n * 2, 16, *wk::mem::MemDefaultHeapPtr);
            copy->state = state;
            do {
                state->reached = 0;
                colors[3] = 0;
                colors += 4;
                state->speed = 0x1f;
                state++;
            } while (--n != 0);
            copy++;
            i++;
        } while (--count != 0);
    }
}

// Colour wave, variant 1: a ring of width `width` at `radius` around `pos` passes over the reached vertices: beyond it
// the colour is cleared (mode 0) or the alpha (mode 1); in the outer band the colour goes towards green (0, 255, 0, 128),
// in the inner band back towards the MD's colour, and the texture coordinates ease back over three widths. Returns
// true when every vertex has been passed.
// NONMATCHING: switch on the vertex state and hoisted bands as in alphaWave; the colour/uv pointer setup is associated
// differently (base + offset vs offset + base) and the float registers differ.
// CANDIDATE: MAIN 0x1803dcb90
int cModelRecord::colorWave(const float* pos, float radius, float width, char mode)
{
    cModelVertexCopy* copy = copies;
    cMdData data = md;
    int count = data.meshCount();
    float outer = radius - width;
    float inner = outer - width;
    int done = 1;
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        unsigned char* color = copy->colors;
        short* uv = copy->uvs;
        cModelVertexState* state = copy->state;
        const unsigned char* source = (const unsigned char*)mesh.data(mesh.header()->colorOffset);
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        int n = mesh.header()->vertexCount;
        const short* sourceUv = (const short*)mesh.data(mesh.header()->uvOffset);
        do {
            switch (state->reached) {
            case 0:
                done = 0;
                break;
            case 1: {
                done = 0;
                float d = vertexDistance(pos, p);
                if (radius < d) {
                    if (mode == 0) {
                        color[1] = 0;
                        color[2] = 0;
                        color[0] = 0;
                    } else if (mode == 1) {
                        color[3] = 0;
                    }
                }
                if (outer < d && d <= radius) {
                    float t = (radius - d) / width;
                    color[3] = (unsigned char)((128.0f - (float)color[3]) * t + (float)color[3]);
                    color[1] = (unsigned char)((255.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((0.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((0.0f - (float)color[2]) * t + (float)color[2]);
                }
                if (inner - width < d) {
                    if (d <= inner) {
                        float t = (inner - d) / width;
                        color[3] = (unsigned char)(((float)source[3] - (float)color[3]) * t + (float)color[3]);
                        color[1] = (unsigned char)(((float)source[1] - (float)color[1]) * t + (float)color[1]);
                        color[0] = (unsigned char)(((float)source[0] - (float)color[0]) * t + (float)color[0]);
                        color[2] = (unsigned char)(((float)source[2] - (float)color[2]) * t + (float)color[2]);
                    }
                    if (d <= radius)
                        *uv = (short)(((float)*sourceUv - (float)*uv) * ((radius - d) / (width + width + width)) + (float)*uv);
                }
                if (d < inner - width) {
                    *(unsigned int*)color = *(const unsigned int*)source;
                    *uv = *sourceUv;
                }
                break;
            }
            }
            reachVertex(state, pos, p, radius);
            p += 4;
            state++;
            color += 4;
            source += 4;
            uv += 2;
            sourceUv += 2;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return done;
}

// Colour wave, variant 2: beyond the ring the MD's colour, in the outer band towards (128, 40, 10), in the inner band
// towards black, inside it black.
// CANDIDATE: MAIN 0x1803dd070
int cModelRecord::colorWaveDark(const float* pos, float radius, float width)
{
    cMdData data = md;
    cModelVertexCopy* copy = copies;
    float outer = radius - width;
    float inner = outer - width;
    int count = data.meshCount();
    int done = 1;
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        unsigned char* color = copy->colors;
        cModelVertexState* state = copy->state;
        const unsigned char* source = (const unsigned char*)mesh.data(mesh.header()->colorOffset);
        int n = mesh.header()->vertexCount;
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        do {
            switch (state->reached) {
            case 0:
                done = 0;
                break;
            case 1: {
                done = 0;
                float d = vertexDistance(pos, p);
                if (radius < d) {
                    color[2] = source[2];
                    color[1] = source[1];
                    color[0] = source[0];
                }
                if (outer < d && d <= radius) {
                    float t = (radius - d) / width;
                    color[1] = (unsigned char)((40.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((128.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((10.0f - (float)color[2]) * t + (float)color[2]);
                }
                if (inner - width < d && d <= inner) {
                    float t = (inner - d) / width;
                    color[1] = (unsigned char)((0.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((0.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((0.0f - (float)color[2]) * t + (float)color[2]);
                }
                if (d < inner - width) {
                    color[0] = 0;
                    color[1] = 0;
                    color[2] = 0;
                }
                break;
            }
            }
            reachVertex(state, pos, p, radius);
            p += 4;
            state++;
            color += 4;
            source += 4;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return done;
}

// Alpha mask: with mode 0 every vertex farther than `radius` from `pos` (in x/z) is transparent, the others get the
// MD's alpha; otherwise the reached vertices are transparent.
// NONMATCHING: same calls and stores; the hide decision is laid out with one shared store per value in the original
// (bool temporary and if/else tried), plus the count register. [H] The original has no return value: callers read eax,
// which holds the last vertex counter (always 1); `return 1` gives callers the same value.
// CANDIDATE: MAIN 0x1803dd440
int cModelRecord::maskAlpha(const float* pos, float radius, int mode)
{
    cMdData data = md;
    cModelVertexCopy* copy = copies;
    int count = data.meshCount();
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        cModelVertexState* state = copy->state;
        unsigned char* alpha = copy->colors + 3;
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        const unsigned char* source = mesh.m_data + ((unsigned __int64)mesh.header()->colorOffset + 3);
        unsigned int n = (unsigned short)mesh.header()->vertexCount;
        do {
            bool hide;
            if (mode == 0)
                hide = radius < sqrtf(((float)p[0] - pos[0]) * ((float)p[0] - pos[0]) +
                                      ((float)p[2] - pos[2]) * ((float)p[2] - pos[2]));
            else
                hide = state->reached != 0;
            if (hide)
                *alpha = 0;
            else
                *alpha = *source;
            p += 4;
            state++;
            alpha += 4;
            source += 4;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return 1;
}

// Alpha wave: beyond the ring the MD's alpha, in the outer band fading out, inside transparent.
// NONMATCHING: only the address association of the colour pointer (`offset + 3 + base` vs `base + 3 + offset`) and two
// register choices differ (three source shapes tried).
// CANDIDATE: MAIN 0x1803dd580
int cModelRecord::alphaWave(const float* pos, float radius, float width)
{
    cMdData data = md;
    cModelVertexCopy* copy = copies;
    int done = 1;
    unsigned int count = data.meshCount();
    float outer = radius - width;
    float inner = outer - width;
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        cModelVertexState* state = copy->state;
        unsigned char* alpha = copy->colors + 3;
        int n = mesh.header()->vertexCount;
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        const unsigned char* source = mesh.m_data + ((unsigned __int64)mesh.header()->colorOffset + 3);
        do {
            switch (state->reached) {
            case 0:
                done = 0;
                break;
            case 1: {
                done = 0;
                float d = vertexDistance(pos, p);
                if (radius < d)
                    *alpha = *source;
                if (outer < d && d <= radius)
                    *alpha = (unsigned char)(((radius - d) / width) * (0.0f - (float)*alpha) + (float)*alpha);
                if (d < inner)
                    *alpha = 0;
                break;
            }
            }
            reachVertex(state, pos, p, radius);
            p += 4;
            state++;
            alpha += 4;
            source += 4;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return done;
}

// Colour wave, variant 3: beyond the ring the MD's colour and texture coordinates, in the outer band towards green, in
// the inner band the alpha fades out, inside opaque green with zero alpha.
// NONMATCHING: as colorWave: pointer setup association and float register choice.
// CANDIDATE: MAIN 0x1803dd830
int cModelRecord::colorWaveGreen(const float* pos, float radius, float width)
{
    cModelVertexCopy* copy = copies;
    cMdData data = md;
    int count = data.meshCount();
    int done = 1;
    float outer = radius - width;
    float inner = outer - width;
    int i = 0;
    do {
        cMdMesh mesh = data.getMesh(i);
        unsigned char* color = copy->colors;
        short* uv = copy->uvs;
        cModelVertexState* state = copy->state;
        const unsigned int* source = (const unsigned int*)mesh.data(mesh.header()->colorOffset);
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        int n = mesh.header()->vertexCount;
        const short* sourceUv = (const short*)mesh.data(mesh.header()->uvOffset);
        do {
            switch (state->reached) {
            case 0:
                done = 0;
                break;
            case 1: {
                done = 0;
                float d = vertexDistance(pos, p);
                if (radius < d) {
                    *(unsigned int*)color = *source;
                    *uv = *sourceUv;
                }
                if (outer < d && d <= radius) {
                    float t = (radius - d) / width;
                    color[1] = (unsigned char)((255.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((0.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((0.0f - (float)color[2]) * t + (float)color[2]);
                }
                if (inner - width < d && d <= inner)
                    color[3] = (unsigned char)(((inner - d) / width) * (0.0f - (float)color[3]) + (float)color[3]);
                if (d < inner - width) {
                    color[0] = 0;
                    color[1] = 0xff;
                    color[2] = 0;
                    color[3] = 0;
                }
                break;
            }
            }
            reachVertex(state, pos, p, radius);
            p += 4;
            state++;
            color += 4;
            source++;
            uv += 2;
            sourceUv += 2;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return done;
}

// Colour wave, variant 4: as colorWaveDark without the final black (the fourth argument is not used).
// NONMATCHING: as colorWave: pointer setup association and float register choice.
// CANDIDATE: MAIN 0x1803ddbc0
int cModelRecord::colorWaveDarkSoft(const float* pos, float radius, float unused, float width)
{
    cModelVertexCopy* copy = copies;
    cMdData data = md;
    float outer = radius - width;
    float inner = outer - width;
    int count = data.meshCount();
    int i = 0;
    int done = 1;
    do {
        cMdMesh mesh = data.getMesh(i);
        unsigned char* color = copy->colors;
        cModelVertexState* state = copy->state;
        const unsigned char* source = (const unsigned char*)mesh.data(mesh.header()->colorOffset);
        int n = mesh.header()->vertexCount;
        const short* p = (const short*)mesh.data(mesh.header()->positionOffset);
        do {
            switch (state->reached) {
            case 0:
                done = 0;
                break;
            case 1: {
                done = 0;
                float d = vertexDistance(pos, p);
                if (radius < d) {
                    color[2] = source[2];
                    color[1] = source[1];
                    color[0] = source[0];
                }
                if (outer < d && d <= radius) {
                    float t = (radius - d) / width;
                    color[1] = (unsigned char)((40.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((128.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((10.0f - (float)color[2]) * t + (float)color[2]);
                }
                if (inner - width < d && d <= inner) {
                    float t = (inner - d) / width;
                    color[1] = (unsigned char)((0.0f - (float)color[1]) * t + (float)color[1]);
                    color[0] = (unsigned char)((0.0f - (float)color[0]) * t + (float)color[0]);
                    color[2] = (unsigned char)((0.0f - (float)color[2]) * t + (float)color[2]);
                }
                break;
            }
            }
            reachVertex(state, pos, p, radius);
            p += 4;
            state++;
            color += 4;
            source += 4;
        } while (--n != 0);
        copy++;
        i++;
    } while (--count != 0);
    return done;
}

// Takes the record's textures from a DDP archive (or a single texture): one per archive entry (RUNOFS64 archives keep
// 64-bit offsets after the tag), then the texture animation table (+0x58C first animated texture, +0x590 frames per
// texture, one flag byte per texture).
// NONMATCHING: same structure; the entry/table pointer induction variables are allocated differently (two shapes tried).
// CANDIDATE: MAIN 0x1803ddf80
void cModelRecord::setTextures(hx::Texture* ddp)
{
    if (ddp == NULL)
        return;
    if (ddp->isInitialize()) {
        textures[0] = ddp;
        textureStride = 0;
        *(unsigned __int64*)&textureCount = 1;
        return;
    }
    unsigned int count = *(unsigned int*)ddp;
    const __int64* rof = (const __int64*)DatGetEntry(ddp, count);
    if (strncmp((const char*)rof, "RUNOFS64", 8) == 0) {
        unsigned int n = count - 1;
        if (n != 0) {
            const __int64* entry = rof + 1;
            hx::Texture** texture = textures;
            for (unsigned __int64 k = n; k != 0; k--) {
                *texture++ = (hx::Texture*)((char*)ddp + *entry);
                entry++;
            }
        }
        textureCount = n;
        const unsigned char* table = (const unsigned char*)ddp + (unsigned __int64)(count * 2 + 1) * 4;
        unsigned int k = 0;
        textureFirst = *(const unsigned int*)table;
        textureStride = *(const unsigned int*)(table + 4);
        if (n != 0) {
            unsigned char* flag = textureFlags;
            do {
                unsigned int first = textureFirst;
                if (k < first || first == 0)
                    *flag = 0;
                else
                    *flag = table[(unsigned __int64)(k - first) + 8];
                k++;
                flag++;
            } while (k < n);
        }
    } else {
        unsigned int k = 0;
        unsigned int index = 0;
        if (count != 0) {
            hx::Texture** texture = textures;
            do {
                index++;
                *texture++ = (hx::Texture*)DatGetEntry(ddp, index);
            } while (index < count);
        }
        textureCount = count;
        const unsigned char* table = (const unsigned char*)ddp + (unsigned __int64)(count * 2 + 1) * 4;
        textureFirst = *(const unsigned int*)table;
        textureStride = *(const unsigned int*)(table + 4);
        if (count != 0) {
            unsigned char* flag = textureFlags;
            do {
                unsigned int first = textureFirst;
                if (k < first || first == 0)
                    *flag = 0;
                else
                    *flag = table[(unsigned __int64)(k - first) + 8];
                k++;
                flag++;
            } while (k < count);
        }
    }
}

// Sets up a record for an MD model: textures from the DDP, vertex/index buffers (static or skinned layout) filled from
// the MD, the bounding box (16-bit or float positions, flags bit 24) and default mesh draw settings.
// NONMATCHING: same calls; the failure returns of the two vertex buffer branches are placed differently.
// CANDIDATE: MAIN 0x1803de890
bool cModelRecord::setup(void* data, void* ddp, unsigned int recordFlags, unsigned char mode, UnkBound* bound,
                         unsigned __int64 param)
{
    flags = recordFlags;
    texture5F0 = (hx::Texture*)ddp;
    memset(textures, 0, sizeof(textures));
    setTextures((hx::Texture*)ddp);
    md.m_data = (unsigned char*)data;
    cMdData model = md;
    if (model.type() > 1) {
        FUN_1803e3440(this);
        if (!hx::GetGlobalGxPacket().createModelVertexBufferWithSkin(&vertexBuffer, &indexBuffer, vertexCount, indexCount))
            return false;
        FUN_1803e3130(this);
    } else {
        FUN_1803e3440(this);
        if (!hx::GetGlobalGxPacket().createModelVertexBuffer(&vertexBuffer, &indexBuffer, vertexCount, indexCount))
            return false;
        FUN_1803e2e00(this);
    }
    if ((recordFlags >> 24) & 1)
        computeBoundShort(&model, bound);
    else
        computeBoundFloat(&model, bound);
    for (int i = 0; i < 16; i++) {
        cModelMeshInfo* info = &meshes[i];
        info->textureMode = 0;
        info->tex0 = 0;
        info->tex1 = 0;
        info->blend = 0.0f;
        info->coverage.value = 0;
    }
    m_5E0 &= ~3u;
    *(unsigned __int64*)m_5E4 = 0;
    m_320 = 0;
    return true;
}

// Bounding box of an MD model with 16-bit positions (4 shorts per vertex).
// NONMATCHING: the original unrolls the vertex loop by four; ours is not unrolled (pointer and indexed loops tried).
// CANDIDATE: MAIN 0x1803de9e0
void cModelRecord::computeBoundShort(cMdData* data, UnkBound* bound)
{
    int i = 0;
    float maxZ = 0.0f, minZ = 0.0f, maxY = 0.0f, minY = 0.0f, maxX = 0.0f, minX = 0.0f;
    unsigned short count = data->meshCount();
    if (count != 0) {
        do {
            cMdMesh mesh = data->getMesh(i);
            unsigned short n = mesh.header()->vertexCount;
            const cMdPosition16* p = (const cMdPosition16*)mesh.data(mesh.header()->positionOffset);
            for (int v = 0; v < (int)n; v++) {
                float x = (float)p[v].x;
                float y = (float)p[v].y;
                float z = (float)p[v].z;
                if (i == 0 && v == 0) {
                    minX = maxX = x;
                    minY = maxY = y;
                    minZ = maxZ = z;
                } else {
                    minX = minX <= x ? minX : x;
                    maxX = x <= maxX ? maxX : x;
                    minY = minY <= y ? minY : y;
                    maxY = y <= maxY ? maxY : y;
                    minZ = minZ <= z ? minZ : z;
                    maxZ = z <= maxZ ? maxZ : z;
                }
            }
            i++;
        } while (i < (int)count);
    }
    FUN_1801ba290(bound, minX, maxX, minY, maxY, minZ, maxZ);
}

// Bounding box of an MD model with float positions (4 floats per vertex).
// NONMATCHING: the original unrolls the vertex loop by four; ours is not unrolled (pointer and indexed loops tried).
// CANDIDATE: MAIN 0x1803ded90
void cModelRecord::computeBoundFloat(cMdData* data, UnkBound* bound)
{
    int i = 0;
    float maxZ = 0.0f, minZ = 0.0f, maxY = 0.0f, minY = 0.0f, maxX = 0.0f, minX = 0.0f;
    unsigned short count = data->meshCount();
    if (count != 0) {
        do {
            cMdMesh mesh = data->getMesh(i);
            unsigned short n = mesh.header()->vertexCount;
            const cMdPositionF* p = (const cMdPositionF*)mesh.data(mesh.header()->positionOffset);
            for (int v = 0; v < (int)n; v++) {
                if (i == 0 && v == 0) {
                    minX = maxX = p[v].x;
                    minY = maxY = p[v].y;
                    minZ = maxZ = p[v].z;
                } else {
                    minX = minX <= p[v].x ? minX : p[v].x;
                    maxX = p[v].x <= maxX ? maxX : p[v].x;
                    minY = minY <= p[v].y ? minY : p[v].y;
                    maxY = p[v].y <= maxY ? maxY : p[v].y;
                    minZ = minZ <= p[v].z ? minZ : p[v].z;
                    maxZ = p[v].z <= maxZ ? maxZ : p[v].z;
                }
            }
            i++;
        } while (i < (int)count);
    }
    FUN_1801ba290(bound, minX, maxX, minY, maxY, minZ, maxZ);
}

// Sets the colour of every vertex in the vertex buffer (static and skinned vertex layouts).
// CANDIDATE: MAIN 0x1803de700
void cModelRecord::setVertexColor(unsigned int color)
{
    cMdData data = md;
    int i = 0;
    int count = data.meshCount();
    if (data.type() > 1) {
        do {
            cMdMesh mesh = data.getMesh(i);
            short n = mesh.header()->vertexCount;
            void* vertices;
            unsigned short* indices;
            if (!hx::GetGlobalGxPacket().lockModelVertexBuffer(vertexBuffer, indexBuffer, &vertices, &indices))
                return;
            do {
                *(unsigned int*)((char*)vertices + 0xC) = color;
                vertices = (char*)vertices + 0x30;
            } while (--n != 0);
            hx::GetGlobalGxPacket().unlockModelVertexBuffer(vertexBuffer, indexBuffer);
            i++;
        } while (--count != 0);
    } else {
        do {
            cMdMesh mesh = data.getMesh(i);
            short n = mesh.header()->vertexCount;
            void* vertices;
            unsigned short* indices;
            if (!hx::GetGlobalGxPacket().lockModelVertexBuffer(vertexBuffer, indexBuffer, &vertices, &indices))
                return;
            do {
                *(unsigned int*)((char*)vertices + 0xC) = color;
                vertices = (char*)vertices + 0x20;
            } while (--n != 0);
            hx::GetGlobalGxPacket().unlockModelVertexBuffer(vertexBuffer, indexBuffer);
            i++;
        } while (--count != 0);
    }
}

