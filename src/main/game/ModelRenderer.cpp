// The model renderer object (main.dll 0x1803e4b30..): the global renderer (g_unk_1809CF240) with its views per render
// mode, blend state cache, node pool and draw lists, plus the GX callbacks queued as render nodes. The pool of model
// records and the draw lists are src/main/game/ModelRender.cpp (the original reaches cModelDrawList::insert with a tail
// jump, so they are a separate translation unit). Not written yet: 0x1803e42e0..0x1803e4ae0, 0x1803e4c70, 0x1803e5350,
// 0x1803e5620, 0x1803e5a80..0x1803e5c90, 0x1803e5f50.., 0x1803e60a0/0x1803e6650.
#include <math.h>
#include <stdlib.h>
#include <string.h>

#include "game/cModel.h"
#include "game/cObj.h"
#include "game/UnknownSystems.h"
#include "hx/GXPacket.h"
#include "m2/render/Context.h"
#include "m2/render/Device.h"
#include "m2/render/Texture2D.h"
#include "m2/system/Render.h"
#include "wk/mem/Heap.h"

extern UnkBlendMode g_unk_1807A8BE4;
extern UnkBlendMode g_unk_180AF7578;

bool EndOffscreenCallback(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Starts an offscreen pass into render target 6 (depth buffer saved, colour cleared).
// FUNCTION: MAIN 0x1803e4390
bool BeginOffscreenCallback(cModelRenderNode* node)
{
    g_unk_1809CF240.m_depthStencil = hx::GetGlobalGxPacket().getDepthStencil();
    hx::GetGlobalGxPacket().swapRenderTarget((hx::GXPacket::RENDER_TARGET)6, false);
    hx::GetGlobalGxPacket().clearRenderTarget(true, false);
    return true;
}

bool DrawOffscreenCallback(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

// FUNCTION: MAIN 0x1803e4560
bool MainTargetCallback(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().swapRenderTarget(hx::GXPacket::RENDER_TARGET_MAIN, true);
    return true;
}

extern unsigned short g_unk_180B6B240;   // current map id

// The draw table (256 x 224 bytes, column-major) and the buffer it is published to.
struct cDrawTable {
    unsigned char cells[0xE000];
};
extern cDrawTable* g_unk_180803210;
void SetDrawTableAny(UnkFlags3 flags, int row, int column);

// FUNCTION: MAIN 0x1803e4b30
cRenderView* Unk_1809CF240::getView(int mode)
{
    return &g_unk_1809CEDC0[mode];
}

bool InitReductionBufferQuarter(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool InitReductionBufferFull(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

void SetOrthoProjection(Mtx44 m);  // lifted (src/main/lifted); hand-written: src/candidates/main

extern void* g_unk_1807A8BB0;

// Queues a GX callback node (no vertices) into draw list `list` at `priority`.
static __forceinline void QueueCallbackNode(Unk_1809CF240* renderer, bool (*callback)(cModelRenderNode*), int list,
                                            unsigned int priority)
{
    renderer->FUN_1803e5590(g_unk_180AF7568, g_unk_180AF756C, g_unk_180AF7580, g_unk_1807A8BB0, 0);
    cModelRenderNode* node = renderer->FUN_1803e5e20(5, 3);
    node->callback = callback;
    renderer->m_lists[list]->insert(node, priority);
}

bool ResolveMultiSampleCallback(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool ResolveReductionBufferQuarter(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

bool ResolveReductionBufferFull(cModelRenderNode* node);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Sets the scissor of the other half of the double-buffered scissor pair.
// FUNCTION: MAIN 0x1803e5130
bool SetScissorCallback(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().setScissor(&g_unk_1809CF240.m_scissors[g_unk_1809CF240.m_scissorSelect ^ 1]);
    return true;
}

// FUNCTION: MAIN 0x1803e5170
bool BackupScissorCallback(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().backupScissor();
    return true;
}

extern float g_unk_180B6AC94;   // screen scale x
extern float g_unk_180B6AC9C;   // screen scale y

// FUNCTION: MAIN 0x1803e54e0
void Unk_1809CF240::FUN_1803e54e0(cModelRenderNode* node, int list, int priority)
{
    if (list < 15)
        m_lists[list]->insert(node, priority);
}

// Bit `bit` of the global status word g_unk_180B6ACC4.
static __forceinline bool StatusFlag(int bit)
{
    return (g_unk_180B6ACC4 >> bit) & 1;
}

extern int g_unk_1807A8A18;     // screen width in 4096 units (centred at 0x800)
extern int g_unk_1809C8BBC;     // vertical screen offset

void FUN_1803e5bd0(wk::math::cMatrix* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

void FUN_1803e5c30(wk::math::cMatrix* out);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Draws the frame: while the loading screen owns the display (global flag 13 clear and a load in progress) only polls
// it; otherwise the optional mask readback, every draw list in chain order (each with its texture quality setting
// when global bit 31 is set), the optional draw table readback, and the screen work.
// FUNCTION: MAIN 0x1803e5c90
void Unk_1809CF240::drawFrame()
{
    if (!StatusFlag(13) && g_unk_1807AA148->FUN_18048ae40()) {
        if (!g_unk_1807AA148->FUN_18048ae50(4) && !g_unk_1807AA148->FUN_18048ae50(5) &&
            !g_unk_1807AA148->FUN_18048ae50(6))
            g_unk_1807AA148->FUN_18048ae50(7);
        return;
    }
    if (!StatusFlag(25) && g_unk_1808909C0.FUN_180169040())
        readBackMask((unsigned char*)g_unk_1808909C0.FUN_180169030());
    for (cModelDrawList* list = &m_drawLists[1]; list != NULL; list = list->draw()) {
        if (StatusFlag(31))
            m2::M2Render_()->getDevice()->setApplyTextureQuality(list->getFlag());
    }
    m2::M2Render_()->getDevice()->setApplyTextureQuality(false);
    if (!StatusFlag(25) && g_unk_1808909C0.FUN_180169000())
        readBackDrawTable();
    FUN_1803da120(&g_unk_1809C8BE0);
}

// FUNCTION: MAIN 0x1803e5a50
void Unk_1809CF240::init()
{
    m_renderMode = -1;
    m_blend0.lo = 0;
    *(unsigned __int64*)&m_blend1 = 0;
    hx::GetGlobalGxPacket().setMultiSampleMode((hx::GXPacket::ERESOLVE_MODE)1);
}

// Ends the primitive batch started by FUN_1803e5590 and returns its node.
// FUNCTION: MAIN 0x1803e5e20
cModelRenderNode* Unk_1809CF240::FUN_1803e5e20(int primitive, int renderMode)
{
    m_node->renderMode = renderMode;
    m_node->vertexCount = (short)hx::GetGlobalGxPacket().getCurrentVertexBufferIndex() - (short)m_vertexStart;
    m_node->startVertex = m_vertexStart;
    m_node->primitive = primitive;
    m_node->coverage = 0;
    m_node->zBias = 0;
    m_node->zBiasSlope = 0.0f;
    m_node->zBiasValue = 0.0f;
    return m_node;
}

void SetDrawTableFlags(UnkFlags3 flags, int row, int column);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Draw table cell = 1 when the sampled pixel has any colour (the channels are byte-swapped on the way, as in the
// original).
// FUNCTION: MAIN 0x1803e5ef0
void SetDrawTableAny(UnkFlags3 flags, int row, int column)
{
    unsigned int c = *(unsigned int*)&flags;
    unsigned int rgb = ((c << 16) | (c & 0xFF00)) & 0xFFFFFF | (unsigned char)(c >> 16);
    g_unk_1807F5210[(__int64)row * 0xE0 + column] = rgb != 0;
}

// Texture quality flag of a draw list (returned through a hidden pointer: hx::b32 is not a POD).
// Heap of the draw lists and the node pool (main.dll object at 0x1809A8940).
extern wk::mem::cHeap g_unk_1809A8940;

// FUNCTION: MAIN 0x1803e5f30
hx::b32 cModelDrawList::getFlag() const
{
    return m_18;
}

extern wk::math::cMatrix g_unk_180B661E0;   // camera matrix (world to view)

// Distance class of a world position: view depth shifted right by m_2E0 (0 behind the camera).
// FUNCTION: MAIN 0x1803e5f50
unsigned int Unk_1809CF240::FUN_1803e5f50(const wk::math::cVec* position)   // u32: callers read eax (L2 voidcheck)
{
    __declspec(align(16)) float view[4];
    wk::math::cMatrix::Apply(*(wk::math::cVec*)view, g_unk_180B661E0, *position);
    if (view[3] < 0.0f)
        return 0;
    return (unsigned int)(__int64)view[3] >> m_2E0;
}

// Narrows the current scissor rectangle horizontally / vertically to [min, max].
// FUNCTION: MAIN 0x1803e6040
void Unk_1809CF240::clipScissorX(float min, float max)
{
    hx::GXPacket::ScissorInfo* scissor = &m_scissors[m_scissorSelect];
    if (scissor->left < min)
        scissor->left = min;
    if (max < scissor->right)
        scissor->right = max;
}

// FUNCTION: MAIN 0x1803e6070
void Unk_1809CF240::clipScissorY(float min, float max)
{
    hx::GXPacket::ScissorInfo* scissor = &m_scissors[m_scissorSelect];
    if (scissor->top < min)
        scissor->top = min;
    if (max < scissor->bottom)
        scissor->bottom = max;
}

// Screen layout (g_unk_180B6AC5C): 512 x 480 virtual screen units, 680 wide on a wide monitor; per band an integer and
// a float value (band 0: left margin, -16, 0; band 1: right edge in 4096 units, 1808, 1824; band 2: half width, 240,
// 224; band 3: width, 480, 448).
static __forceinline void SetupScreenLayout()
{
    UnkScreenWork& s = g_unk_180B6AC5C;
    s.m_00 = hx::GetGlobalGxPacket().isWideMonitor();
    s.m_bands[3].v[1].f = 480.0f;
    s.m_bands[3].v[0].i = 0x200;
    if (s.m_00)
        s.m_bands[3].v[0].i = 0x2A8;
    s.m_bands[2].v[1].f = 240.0f;
    s.m_bands[3].v[2].f = 448.0f;
    s.m_bands[2].v[2].f = 224.0f;
    s.m_bands[2].v[0].i = s.m_bands[3].v[0].i / 2;
    s.m_bands[0].v[1].f = -16.0f;
    s.m_bands[1].v[1].f = 1808.0f;
    s.m_bands[0].v[0].i = (0x200 - s.m_bands[3].v[0].i) / 2;
    s.m_bands[3].v[0].f = (float)s.m_bands[3].v[0].i;
    s.m_01 = 0;
    s.m_bands[3].v[1].i = 0x1E0;
    s.m_bands[3].v[2].i = 0x1C0;
    s.m_bands[0].v[0].f = (float)s.m_bands[0].v[0].i;
    s.m_bands[1].v[0].i = 0x800 - s.m_bands[2].v[0].i;
    s.m_bands[2].v[1].i = 0xF0;
    s.m_bands[2].v[2].i = 0xE0;
    s.m_bands[0].v[1].i = -16;
    s.m_bands[2].v[0].f = s.m_bands[3].v[0].f * 0.5f;
    *(unsigned __int64*)&s.m_bands[0].v[2] = 0;
    s.m_bands[1].v[0].f = (float)s.m_bands[1].v[0].i;
    s.m_bands[1].v[1].i = 0x710;
    s.m_bands[1].v[2].i = 0x720;
    s.m_bands[1].v[2].f = 1824.0f;
}

// Views of the render modes: perspective (60 degrees) for modes 1 and 4 from z = 50 and mode 2 from z = 145, identity
// view with the centred orthographic screen for mode 3, and a 6..60000 orthographic projection for mode 5.
static __forceinline void SetupRenderViews(Unk_1809CF240* renderer)
{
    wk::math::cMatrix camera;
    float a[4] = { 0.0f, 0.0f, 50.0f, 1.0f };
    float b[4] = { 0.0f, 0.0f, -1.0f, 1.0f };
    float c[4] = { 0.0f, 1.0f, 0.0f, 1.0f };
    wk::math::cMatrix::LookAt(camera, *(const wk::math::cVec*)a, *(const wk::math::cVec*)b,
                              *(const wk::math::cVec*)c);
    renderer->setPerspective(1, 60.0f, &camera);
    renderer->setPerspective(4, 60.0f, &camera);
    c[0] = 0.0f;
    c[1] = 0.0f;
    c[2] = 145.0f;
    c[3] = 1.0f;
    a[0] = 0.0f;
    a[1] = 1.0f;
    a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = 0.0f;
    b[1] = 0.0f;
    b[2] = -1.0f;
    b[3] = 1.0f;
    wk::math::cMatrix::LookAt(camera, *(const wk::math::cVec*)c, *(const wk::math::cVec*)b,
                              *(const wk::math::cVec*)a);
    renderer->setPerspective(2, 60.0f, &camera);
    wk::math::cMatrix::Identity(*(wk::math::cMatrix*)&g_unk_1809CED80);
    wk::math::cMatrix::Identity(g_unk_1809CEDC0[3].view);
    SetOrthoProjection(*(Mtx44*)&g_unk_1809CEDC0[3].projection);
    *(wk::math::sMatrix*)&g_unk_1809CEDC0[3].viewProjection = *(const wk::math::sMatrix*)&g_unk_1809CEDC0[3].projection;
    wk::math::cMatrix::Identity(g_unk_1809CEDC0[5].view);
    C_MTXOrtho(*(Mtx44*)&g_unk_1809CEDC0[5].projection, 0.0f, g_unk_180B6ACB4, 0.0f, g_unk_180B6ACAC, 6.0f, 60000.0f);
    *(wk::math::sMatrix*)&g_unk_1809CEDC0[5].viewProjection = *(const wk::math::sMatrix*)&g_unk_1809CEDC0[5].projection;
}

void FUN_1803e6650(Unk_1809CF240* self);  // lifted (src/main/lifted); hand-written: src/candidates/main

// Ends an offscreen pass (FUN_1803e4390): back to the main target with the saved depth buffer, cleared.
// NONMATCHING: see InitReductionBufferQuarter (merged -1 stores).
// FUNCTION: MAIN 0x1803e42e0
bool EndOffscreenCallback(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().setDepthStencil(g_unk_1809CF240.m_depthStencil);
    hx::GetGlobalGxPacket().swapRenderTarget(hx::GXPacket::RENDER_TARGET_MAIN, true);
    hx::GetGlobalGxPacket().clearRenderTarget(true, true);
    g_unk_1809CF240.m_blend0.hi = 0xFFFF;
    g_unk_1809CF240.m_blend0.lo = 0xFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
    hx::GetGlobalGxPacket().setVertexShader((hx::GXPacket::VERTEX_SHADER_TYPE)-1);
    hx::GetGlobalGxPacket().setPixelShader((hx::GXPacket::PIXEL_SHADER_TYPE)-2);
    hx::GetGlobalGxPacket().initTexture2D();
    g_unk_1809CF240.m_renderMode = -1;
    return true;
}

// Draws render target 6 over the screen (2D quad, shaders 4/12) with the blend state of the overlay.
// FUNCTION: MAIN 0x1803e43e0
bool DrawOffscreenCallback(cModelRenderNode* node)
{
    g_unk_1809CF240.FUN_1803e5500(g_unk_1807A8BE4, g_unk_180AF7578, g_unk_180AF7584);
    hx::GetGlobalGxPacket().set2DVertexBuffer();
    hx::GetGlobalGxPacket().setCullMode((hx::GXPacket::CULLMODE)0);
    hx::GetGlobalGxPacket().setVertexShader((hx::GXPacket::VERTEX_SHADER_TYPE)4);
    hx::GetGlobalGxPacket().setPixelShader((hx::GXPacket::PIXEL_SHADER_TYPE)12);
    // argument first, then the object (MSVC 19.00's order; C++17 compilers evaluate the object first)
    m2::render::Texture2D* rt = hx::GetGlobalGxPacket().getRenderTargetTexture((hx::GXPacket::RENDER_TARGET)6);
    hx::GetGlobalGxPacket().setTexture2DSP(rt, NULL, NULL);
    hx::GetGlobalGxPacket().drawPrimitive((hx::render::PRIMITIVE_TYPE)5, 0, 4);
    hx::GetGlobalGxPacket().setVertexShader((hx::GXPacket::VERTEX_SHADER_TYPE)-1);
    hx::GetGlobalGxPacket().setPixelShader((hx::GXPacket::PIXEL_SHADER_TYPE)-2);
    hx::GetGlobalGxPacket().initTexture2D();
    g_unk_1809CF240.m_renderMode = -1;
    return true;
}

// Node callbacks (cModelRenderNode::callback): GX state changes queued between draws. Each one forgets the cached
// blend state and render mode, since the GX state changed behind the renderer's back.
// NONMATCHING: the original stores the -1 cache fields one by one from `or eax,-1` (16/32-bit); ours merges them into
// a qword store. Same for the other reset callbacks below.
// FUNCTION: MAIN 0x1803e4b50
bool InitReductionBufferQuarter(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().initReductionBuffer(1);
    g_unk_1809CF240.m_blend0.hi = 0xFFFF;
    g_unk_1809CF240.m_blend0.lo = 0xFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
    g_unk_1809CF240.m_renderMode = -1;
    hx::GetGlobalGxPacket().initTexture2D();
    return true;
}

// NONMATCHING: see InitReductionBufferQuarter (merged -1 stores).
// FUNCTION: MAIN 0x1803e4bb0
bool InitReductionBufferFull(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().initReductionBuffer(0);
    g_unk_1809CF240.m_blend0.hi = 0xFFFF;
    g_unk_1809CF240.m_blend0.lo = 0xFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
    g_unk_1809CF240.m_renderMode = -1;
    hx::GetGlobalGxPacket().initTexture2D();
    return true;
}

// Orthographic projection over the centred screen area of the 4096x4096 virtual screen.
// NONMATCHING: first attempt; operand scheduling of the centred-area arithmetic differs.
// FUNCTION: MAIN 0x1803e4c00
void SetOrthoProjection(Mtx44 m)
{
    float left = (4096.0f - g_unk_180B6ACAC) * 0.5f;
    float top = (4096.0f - g_unk_180B6ACB4) * 0.5f;
    C_MTXOrtho(m, top, top + g_unk_180B6ACB4, left, left + g_unk_180B6ACAC, 0.0f, 65535.0f);
}

// NONMATCHING: see InitReductionBufferQuarter (merged -1 stores).
// FUNCTION: MAIN 0x1803e4ff0
bool ResolveMultiSampleCallback(cModelRenderNode* node)
{
    if ((hx::GetGlobalGxPacket().getResolveMultiSample() & 1) == 0) {
        hx::GetGlobalGxPacket().resolveMultiSample();
        hx::GetGlobalGxPacket().setVertexShader((hx::GXPacket::VERTEX_SHADER_TYPE)-1);
        hx::GetGlobalGxPacket().setPixelShader((hx::GXPacket::PIXEL_SHADER_TYPE)-2);
        g_unk_1809CF240.m_blend0.hi = 0xFFFF;
        g_unk_1809CF240.m_blend0.lo = 0xFFFF;
        *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
        *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
        hx::GetGlobalGxPacket().initTexture2D();
        g_unk_1809CF240.m_renderMode = -1;
    }
    return true;
}

// NONMATCHING: see InitReductionBufferQuarter (merged -1 stores).
// FUNCTION: MAIN 0x1803e5080
bool ResolveReductionBufferQuarter(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().resolveReductionBuffer(1);
    g_unk_1809CF240.m_blend0.hi = 0xFFFF;
    g_unk_1809CF240.m_blend0.lo = 0xFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
    g_unk_1809CF240.m_renderMode = -1;
    hx::GetGlobalGxPacket().initTexture2D();
    return true;
}

// NONMATCHING: see InitReductionBufferQuarter (merged -1 stores).
// FUNCTION: MAIN 0x1803e50e0
bool ResolveReductionBufferFull(cModelRenderNode* node)
{
    hx::GetGlobalGxPacket().resolveReductionBuffer(0);
    g_unk_1809CF240.m_blend0.hi = 0xFFFF;
    g_unk_1809CF240.m_blend0.lo = 0xFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend1 = 0xFFFFFFFF;
    *(unsigned int*)&g_unk_1809CF240.m_blend2 = 0xFFFFFFFF;
    g_unk_1809CF240.m_renderMode = -1;
    hx::GetGlobalGxPacket().initTexture2D();
    return true;
}

// Switches the view/projection to render mode `mode`; modes 3 and up are screen-space (identity world matrix, no
// culling) when coming from a 3D mode.
// NONMATCHING: first attempt; same calls, branch layout of the screen-space path differs.
// FUNCTION: MAIN 0x1803e5190
void Unk_1809CF240::FUN_1803e5190(int mode)
{
    if (m_renderMode != mode) {
        hx::GetGlobalGxPacket().setViewProjectionMatrix(*(const hx::math::Matrix44*)&g_unk_1809CEDC0[mode].viewProjection);
        if (mode < 3 || m_renderMode > 2) {
            hx::GetGlobalGxPacket().transProjectionViewMatrix();
            m_renderMode = mode;
            return;
        }
        hx::GetGlobalGxPacket().setLocalWorldMatrix(g_unk_1809CED80);
        hx::GetGlobalGxPacket().transMatrix();
        hx::GetGlobalGxPacket().setCullMode((hx::GXPacket::CULLMODE)0);
        m_renderMode = mode;
    }
}

// Perspective projection of render mode `mode` (vertical field of view `fov` in degrees, near 6, far 60000).
// NONMATCHING: first attempt; same calls, float scheduling differs.
// FUNCTION: MAIN 0x1803e5250
void Unk_1809CF240::setPerspective(int mode, float fov, const wk::math::cMatrix* camera)
{
    cRenderView* view = &g_unk_1809CEDC0[mode];
    wk::math::cMatrix::Transpose(view->view, *camera);
    float t = tanf((fov * 3.1415927f) / 360.0f);
    float x = (g_unk_180B6ACAC * t * 6.0f) / (g_unk_1809C8BC8 * 896.0f);
    float y = (g_unk_180B6ACB4 * t * 6.0f) / (g_unk_1809C8BC4 * 896.0f);
    C_MTXFrustum(*(Mtx44*)&view->projection, y, -y, -x, x, 6.0f, 60000.0f);
    wk::math::cMatrix::Multiply(view->viewProjection, view->view, view->projection);
}

// Render mode 2 for one actor: model-view-projection = actor world x view x projection of mode 2 x the actor's local
// matrix rescaled to the screen (2D actors drawn in screen units).
// FUNCTION: MAIN 0x1803e5350
void Unk_1809CF240::FUN_1803e5350(cModel* model)
{
    m_renderMode = 2;
    wk::math::cMatrix world = model->m_world;
    wk::math::cMatrix::Transpose(world, world);
    wk::math::cMatrix mvp = g_unk_1809CEDC0[2].view;
    wk::math::cMatrix::Multiply(mvp, mvp, g_unk_1809CEDC0[2].projection);
    wk::math::cMatrix::Multiply(mvp, world, mvp);
    wk::math::cMatrix local = model->m_local;
    local._14 = 1.0f / g_unk_180B6AC94;
    local._41 = local._41 / g_unk_180B6AC94;
    local._42 = -(local._42 / g_unk_180B6AC9C);
    local._24 = -1.0f / g_unk_180B6AC9C;
    wk::math::cMatrix::Transpose(local, local);
    wk::math::cMatrix::Multiply(mvp, mvp, local);
    hx::GetGlobalGxPacket().setModelViewProjectionMatrix(*(const hx::math::Matrix44*)&mvp);
    hx::GetGlobalGxPacket().transProjectionViewMatrix();
}

// Sets the blend state; fields that are all ones are left unchanged.
// FUNCTION: MAIN 0x1803e5500
void Unk_1809CF240::FUN_1803e5500(UnkBlendMode mode, UnkBlendMode a, UnkBlendMode b)
{
    short hi = (short)mode.hi;
    m_blend0.hi = hi;
    if (hi != -1)
        FUN_1803ea430(&mode);
    short lo = (short)mode.lo;
    m_blend0.lo = lo;
    if (lo != -1)
        FUN_1803ea3d0(&mode);
    m_blend1 = a;
    if (*(int*)&a != -1)
        FUN_1803ea330(&a);
    m_blend2 = b;
    if (*(int*)&b != -1)
        FUN_1803ea380(&b);
}

// Starts a primitive batch: the next node of the pool, with its blend state and texture; the vertices written to the
// GX vertex buffer until FUN_1803e5e20 belong to it.
// NONMATCHING: first attempt; the original reloads m_node for every store, ours caches it.
// FUNCTION: MAIN 0x1803e5590
void Unk_1809CF240::FUN_1803e5590(UnkBlendMode a, UnkBlendMode b, UnkBlendMode c, void* texture, int noQuality)
{
    m_node++;
    memset(m_node, 0, sizeof(cModelRenderNode));
    *(UnkBlendMode*)&m_node->m_00 = a;
    *(UnkBlendMode*)&m_node->m_04 = b;
    *(UnkBlendMode*)&m_node->m_08 = c;
    m_node->texture = (hx::Texture*)texture;
    m_node->noTextureQuality = noQuality;
    m_vertexStart = hx::GetGlobalGxPacket().getCurrentVertexBufferIndex();
}

// Projects a segment (two points of the 2D render mode 3) to normalised screen coordinates (0..1, y down).
// FUNCTION: MAIN 0x1803e5a80
void Unk_1809CF240::projectSegment(wk::math::cVec* out, const wk::math::cVec* in)
{
    *(wk::math::sVec*)&out[0] = *(const wk::math::sVec*)&in[0];
    *(wk::math::sVec*)&out[1] = *(const wk::math::sVec*)&in[1];
    out[0].f[0] += (float)(0x800 - g_unk_1807A8A18 / 2);
    out[1].f[0] += (float)(0x800 - g_unk_1807A8A18 / 2);
    out[0].f[1] += (float)g_unk_1809C8BBC;
    out[1].f[1] += (float)g_unk_1809C8BBC;
    wk::math::cMatrix m;
    wk::math::cMatrix::Transpose(m, g_unk_1809CEDC0[3].viewProjection);
    wk::math::cMatrix::Apply3Array(out, m, out, 2);
    wk::math::cVec::ScaleXYZ(out[0], out[0], 1.0f / out[0].f[3]);
    wk::math::cVec::ScaleXYZ(out[1], out[1], 1.0f / out[1].f[3]);
    out[0].f[0] = out[0].f[0] * 0.5f + 0.5f;
    out[1].f[0] = out[1].f[0] * 0.5f + 0.5f;
    out[0].f[1] = 0.5f - out[0].f[1] * 0.5f;
    out[1].f[1] = 0.5f - out[1].f[1] * 0.5f;
}

// Camera matrices for the 2D render modes: looking down -z from z = 50 (FUN_1803e3e90) or z = 145.
// FUNCTION: MAIN 0x1803e5bd0
void FUN_1803e5bd0(wk::math::cMatrix* out)
{
    float eye[4] = { 0.0f, 0.0f, 50.0f, 1.0f };
    float at[4] = { 0.0f, 0.0f, -1.0f, 1.0f };
    float up[4] = { 0.0f, 1.0f, 0.0f, 1.0f };
    wk::math::cMatrix::LookAt(*out, *(const wk::math::cVec*)eye, *(const wk::math::cVec*)at,
                              *(const wk::math::cVec*)up);
}

// FUNCTION: MAIN 0x1803e5c30
void FUN_1803e5c30(wk::math::cMatrix* out)
{
    float eye[4] = { 0.0f, 0.0f, 145.0f, 1.0f };
    float at[4] = { 0.0f, 0.0f, -1.0f, 1.0f };
    float up[4] = { 0.0f, 1.0f, 0.0f, 1.0f };
    wk::math::cMatrix::LookAt(*out, *(const wk::math::cVec*)eye, *(const wk::math::cVec*)at,
                              *(const wk::math::cVec*)up);
}

// Draw table cell from a sampled pixel: bit 2/1/0 = first/second/third channel set (the pixel is byte-swapped first).
// NONMATCHING: EQUIV; the original byte-swaps the parameter register in place, ours copies it first.
// FUNCTION: MAIN 0x1803e5ea0
void SetDrawTableFlags(UnkFlags3 flags, int row, int column)
{
    unsigned int c = _byteswap_ulong(*(unsigned int*)&flags);
    g_unk_1807F5210[(__int64)row * 0xE0 + column] =
        ((unsigned char)(c >> 24) != 0 ? 4 : 0) | ((unsigned char)(c >> 16) != 0 ? 2 : 0) | ((unsigned char)(c >> 8) != 0);
}

// One-time setup of the renderer: screen layout, a 0x30000-byte node pool (the first node is at index -1 so that
// FUN_1803e5590's pre-increment starts at the pool), the views, the draw lists and the list number -> draw list table.
// FUNCTION: MAIN 0x1803e60a0
void Unk_1809CF240::initRenderer()
{
    SetupScreenLayout();
    unsigned char* pool = (unsigned char*)wk::mem::_MemoryAlloc(0x30000, 16, g_unk_1809A8940);
    m_poolEnd = pool + 0x30000;
    m_scissorSelect = 0;
    m_nodes = (cModelRenderNode*)pool - 1;
    SetupRenderViews(this);
    m_drawLists[0].init(3, 0);
    m_drawLists[1].init(2, 1);
    m_drawLists[2].init(2, 1);
    m_drawLists[3].init(1, 1);
    m_drawLists[4].init(5, 1);
    m_drawLists[5].init(0x400, 1);
    m_drawLists[6].init(0x400, 1);
    m_drawLists[7].init(0x400, 1);
    m_drawLists[8].init(0x400, 1);
    m_drawLists[10].init(11, 0);
    m_drawLists[11].init(0x400, 1);
    m_drawLists[12].init(18, 0);
    m_drawLists[13].init(3, 1);
    m_drawLists[14].init(2, 0);
    m_drawLists[15].init(3, 0);
    memset(m_lists, 0, sizeof(m_lists));
    m_lists[5] = &m_drawLists[10];
    m_lists[0] = &m_drawLists[0];
    m_lists[1] = &m_drawLists[1];
    m_lists[14] = &m_drawLists[2];
    m_lists[2] = &m_drawLists[3];
    m_lists[3] = &m_drawLists[4];
    m_lists[4] = &m_drawLists[5];
    m_lists[11] = &m_drawLists[6];
    m_lists[12] = &m_drawLists[7];
    m_lists[13] = &m_drawLists[8];
    m_lists[15] = NULL;
    m_lists[6] = &m_drawLists[11];
    m_lists[7] = &m_drawLists[12];
    m_lists[8] = &m_drawLists[13];
    m_lists[9] = &m_drawLists[14];
    m_lists[10] = &m_drawLists[15];
    m_2D8 = 0;
    m_2E0 = 0;
    m_2E3 = 0;
}

// Re-creates the screen layout and the views (after a resolution or 4:3 mode change).
// FUNCTION: MAIN 0x1803e6650
void FUN_1803e6650(Unk_1809CF240* self)
{
    SetupScreenLayout();
    SetupRenderViews(self);
}
