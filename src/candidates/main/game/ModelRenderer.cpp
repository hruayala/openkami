// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/game/ModelRenderer.cpp. Not built.

// Draws render list 0 into render target 10 and reads it back: one byte per pixel (high nibbles of the 16-bit green
// and alpha channels) for the first 0x8000 pixels. Nothing happens without an output buffer.
// NONMATCHING: 97%; one register swap and `add -1` vs `sub 1` on the pixel counter (for and do/while tried).
// CANDIDATE: MAIN 0x1803e4580
void Unk_1809CF240::readBackMask(unsigned char* out)
{
    if (out == NULL)
        return;
    hx::GetGlobalGxPacket().swapRenderTarget((hx::GXPacket::RENDER_TARGET)10, false);
    hx::GetGlobalGxPacket().clearRenderTarget(true, 0, false);
    m_drawLists[0].draw();
    hx::GetGlobalGxPacket().forceDraw();
    hx::GetGlobalGxPacket().swapRenderTarget(hx::GXPacket::RENDER_TARGET_MAIN, true);
    m_drawLists[0].clear();
    g_unk_1809CF240.m_renderMode = -1;
    m2::render::Texture2D* source = hx::GetGlobalGxPacket().getRenderTargetTexture((hx::GXPacket::RENDER_TARGET)10);
    m2::render::Texture2D* copy = m2::M2Render_()->getDevice()->createTexture2D(
        source->getWidth(), source->getHeight(), 1, source->getFormat(), hx::render::USAGE_STAGING, 1, 0, 1, NULL, 0);
    if (copy != NULL) {
        if (m2::M2Render_()->getDevice()->getImmediateContext()->copyTexture(copy, source)) {
            m2::render::SubResource mapped;
            hx::b32 ok = m2::M2Render_()->getDevice()->getImmediateContext()->map(copy, 0, hx::render::MAP_READ, true, &mapped);
            if (ok) {
                const unsigned char* pixel = (const unsigned char*)mapped.data + 7;
                int count = 0x8000;
                do {
                    *out++ = (pixel[-4] & 0xF0) | (*pixel >> 4);
                    pixel += 8;
                } while (--count != 0);
                m2::M2Render_()->getDevice()->getImmediateContext()->unmap(copy, 0);
            }
        }
        hx::safeRelease(copy);
    }
}

// Per-frame GX callbacks: multisample resolves (lists 13 and 11), back to the main target on map 0x202 (list 5), and
// a full-screen scissor in the other half of the scissor pair, set in list 1 and backed up in list 6.
// NONMATCHING: same sequence; the original calls FUN_1803e5590 (and inlines FUN_1803e5e20), our compiler inlines both.
// CANDIDATE: MAIN 0x1803e4c70
void Unk_1809CF240::queueFrameCallbacks()
{
    QueueCallbackNode(this, ResolveMultiSampleCallback, 13, 1);
    if (g_unk_180B6B240 == 0x202)
        QueueCallbackNode(this, MainTargetCallback, 5, 4);
    QueueCallbackNode(this, ResolveMultiSampleCallback, 11, 0x400);
    m_scissorSelect ^= 1;
    hx::GXPacket::ScissorInfo* scissor = &m_scissors[m_scissorSelect];
    *(unsigned __int64*)&scissor->left = 0;
    scissor->bottom = 1.0f;
    scissor->right = 1.0f;
    QueueCallbackNode(this, SetScissorCallback, 1, 2);
    QueueCallbackNode(this, BackupScissorCallback, 6, 0x400);
}

// Renderer constructor (called from the static initializers at 0x18012cd1b). The draw list constructor lives in
// ModelRender.cpp, so the 16 lists are constructed by out-of-line calls as in the original.
// NONMATCHING: the original zeroes +0x18 (16-bit) and +0x1C (64-bit) before the draw lists, i.e. as initializers
// of members declared before them, and makes 16 unrolled calls (16 named members?); ours stores them in the body and
// constructs the array in a loop.
// CANDIDATE: MAIN ??0Unk_1809CF240@@QEAA@XZ
Unk_1809CF240::Unk_1809CF240()
{
    m_blend0.lo = 0;
    *(unsigned __int64*)&m_blend1 = 0;
}

// Starts a frame: rewinds the node pool, clears every draw list except 9, chains the lists in drawing order (1-5 or
// 1,5,2,3,4 when m_2E3 is set, then 6-8, 10-15; only 1, 10-15 with global flag 25) and queues the offscreen pass
// when it is enabled (m_2E5; drawn from list 2 instead of 14 when m_2E4 is set).
// NONMATCHING: same calls and stores; the original builds the constants 1/3 from a zero register and homes rbx one slot
// higher (spelled-out chains tried, `last` pointer tried).
// CANDIDATE: MAIN 0x1803e5620
void Unk_1809CF240::beginFrame()
{
    m_node = m_nodes;
    m_drawLists[0].clear();
    m_drawLists[1].clear();
    m_drawLists[2].clear();
    m_drawLists[3].clear();
    m_drawLists[4].clear();
    m_drawLists[5].clear();
    m_drawLists[6].clear();
    m_drawLists[7].clear();
    m_drawLists[8].clear();
    m_drawLists[10].clear();
    m_drawLists[11].clear();
    m_drawLists[12].clear();
    m_drawLists[13].clear();
    m_drawLists[14].clear();
    m_drawLists[15].clear();
    if (!StatusFlag(25)) {
        if (m_2E3 == 0) {
            m_drawLists[1].setNext(&m_drawLists[2]);
            m_drawLists[2].setNext(&m_drawLists[3]);
            m_drawLists[3].setNext(&m_drawLists[4]);
            m_drawLists[4].setNext(&m_drawLists[5]);
            m_drawLists[5].setNext(&m_drawLists[6]);
        } else {
            m_drawLists[1].setNext(&m_drawLists[5]);
            m_drawLists[5].setNext(&m_drawLists[2]);
            m_drawLists[2].setNext(&m_drawLists[3]);
            m_drawLists[3].setNext(&m_drawLists[4]);
            m_drawLists[4].setNext(&m_drawLists[6]);
        }
        m_drawLists[6].setNext(&m_drawLists[7]);
        m_drawLists[7].setNext(&m_drawLists[8]);
        m_drawLists[8].setNext(&m_drawLists[10]);
        m_drawLists[10].setNext(&m_drawLists[11]);
        m_drawLists[11].setNext(&m_drawLists[12]);
        m_drawLists[12].setNext(&m_drawLists[13]);
        m_drawLists[13].setNext(&m_drawLists[14]);
        m_drawLists[14].setNext(&m_drawLists[15]);
        if (m_2E5 != 0) {
            FUN_1803e5590(g_unk_180AF7568, g_unk_180AF756C, g_unk_180AF7580, g_unk_1807A8BB0, 0);
            cModelRenderNode* node = FUN_1803e5e20(5, 3);
            node->callback = BeginOffscreenCallback;
            node->param = this;
            m_lists[14]->insert(node, 2);
            FUN_1803e5590(g_unk_180AF7568, g_unk_180AF756C, g_unk_180AF7580, g_unk_1807A8BB0, 0);
            node = FUN_1803e5e20(5, 3);
            node->callback = DrawOffscreenCallback;
            node->param = this;
            (m_2E4 != 0 ? m_lists[2] : m_lists[14])->insert(node, 1);
            FUN_1803e5590(g_unk_180AF7568, g_unk_180AF756C, g_unk_180AF7580, g_unk_1807A8BB0, 0);
            node = FUN_1803e5e20(5, 3);
            node->callback = EndOffscreenCallback;
            node->param = this;
            m_lists[14]->insert(node, 1);
        }
    } else {
        m_drawLists[1].setNext(&m_drawLists[10]);
        m_drawLists[10].setNext(&m_drawLists[11]);
        m_drawLists[11].setNext(&m_drawLists[12]);
        m_drawLists[12].setNext(&m_drawLists[13]);
        m_drawLists[13].setNext(&m_drawLists[14]);
        m_drawLists[14].setNext(&m_drawLists[15]);
    }
    m_2D8 = 0;
    init();
    m_2E1 = 0;
}

// Draws render list 0 into render target 10, samples it on a 256 x 224 grid into the draw table (bit flags per channel
// on map 0x312, else "any colour") and publishes the table. The list is kept.
// CANDIDATE: MAIN 0x1803e47f0
void Unk_1809CF240::readBackDrawTable()
{
    hx::GetGlobalGxPacket().swapRenderTarget((hx::GXPacket::RENDER_TARGET)10, false);
    hx::GetGlobalGxPacket().clearRenderTarget(true, 0, false);
    m_drawLists[0].draw();
    hx::GetGlobalGxPacket().forceDraw();
    hx::GetGlobalGxPacket().swapRenderTarget(hx::GXPacket::RENDER_TARGET_MAIN, true);
    g_unk_1809CF240.m_renderMode = -1;
    m2::render::Texture2D* source = hx::GetGlobalGxPacket().getRenderTargetTexture((hx::GXPacket::RENDER_TARGET)10);
    unsigned int width = source->getWidth();
    unsigned int height = source->getHeight();
    m2::render::Texture2D* copy = m2::M2Render_()->getDevice()->createTexture2D(
        width, height, 1, source->getFormat(), hx::render::USAGE_STAGING, 1, 0, 1, NULL, 0);
    if (copy != NULL) {
        if (m2::M2Render_()->getDevice()->getImmediateContext()->copyTexture(copy, source)) {
            m2::render::SubResource mapped;
            hx::b32 ok = m2::M2Render_()->getDevice()->getImmediateContext()->map(copy, 0, hx::render::MAP_READ, true, &mapped);
            if (ok) {
                unsigned int pitch = mapped.rowPitch;
                const unsigned char* data = (const unsigned char*)mapped.data;
                void (*set)(UnkFlags3, int, int) = SetDrawTableAny;
                if (g_unk_180B6B240 == 0x312)
                    set = SetDrawTableFlags;
                for (int y = 0; y < 0xE0; y++) {
                    for (int x = 0; x < 0x100; x++) {
                        unsigned int offset = y * height / 0xE0 * pitch + (x * width >> 8) * 4;
                        set(*(const UnkFlags3*)(data + offset), x, y);
                    }
                }
                m2::M2Render_()->getDevice()->getImmediateContext()->unmap(copy, 0);
                *g_unk_180803210 = *(const cDrawTable*)g_unk_1807F5210;
            }
        }
        hx::safeRelease(copy);
    }
}

