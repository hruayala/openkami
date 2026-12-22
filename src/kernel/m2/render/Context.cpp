#include <string.h>
#include <wrl/client.h>

#include "hx/RefCounter.h"
#include "m2/Platform.h"
#include "m2/System.h"
#include "m2/render/Buffer.h"
#include "m2/render/Context.h"
#include "m2/render/GeometryShader.h"
#include "m2/render/InputLayout.h"
#include "m2/render/PixelShader.h"
#include "m2/render/Query.h"
#include "m2/render/Scaler.h"
#include "m2/render/Texture2D.h"
#include "m2/render/VertexShader.h"
#include "hx/Memory.h"
#include "wk/mem/New.h"

using Microsoft::WRL::ComPtr;

namespace m2 {
namespace render {

// Render states (hx-side values; indices into the tables below). Defaults: opaque, depth func
// ALWAYS, solid fill, no culling. Not static: the original reloads them around stores through pointers.
// GLOBAL: KERNEL 0x18011c230
unsigned int s_colorWriteMask = 0xF; // 4 bits per render target
// GLOBAL: KERNEL 0x18011c234
int s_srcBlend = 2;
// GLOBAL: KERNEL 0x18011c238
int s_destBlend = 1;
// GLOBAL: KERNEL 0x18011c23c
int s_blendOp = 1;
// GLOBAL: KERNEL 0x18011c240
int s_srcBlendAlpha = 2;
// GLOBAL: KERNEL 0x18011c244
int s_destBlendAlpha = 1;
// GLOBAL: KERNEL 0x18011c248
int s_blendOpAlpha = 1;
// GLOBAL: KERNEL 0x18011c24c
int s_fillMode = 1;
// GLOBAL: KERNEL 0x18011c250
int s_depthFunc = 7;
// GLOBAL: KERNEL 0x18011c254
unsigned int s_alphaFunc = 7;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005f80 ??__Es_multisampleEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004cc90 ??__Fs_multisampleEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x18011c258
hx::b32 s_multisampleEnable = 1;
// GLOBAL: KERNEL 0x1801269e0
int s_cullMode;
// GLOBAL: KERNEL 0x1801269e4
unsigned int s_alphaRef;
// GLOBAL: KERNEL 0x1801269e8
float s_depthBias;
// GLOBAL: KERNEL 0x1801269ec
float s_slopeScaledDepthBias;
// GLOBAL: KERNEL 0x1801269f0
bool s_alphaToCoverageEnable;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005f90 ??__Es_blendEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004cca0 ??__Fs_blendEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x1801269f4
hx::b32 s_blendEnable = 0;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005fa0 ??__Es_scissorEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004ccb0 ??__Fs_scissorEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x1801269f8
hx::b32 s_scissorEnable = 0;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005fb0 ??__Es_depthEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004ccc0 ??__Fs_depthEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x1801269fc
hx::b32 s_depthEnable = 0;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005fc0 ??__Es_depthWriteEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004ccd0 ??__Fs_depthWriteEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x180126a00
hx::b32 s_depthWriteEnable = 0;
// atexit registration and (empty) destructor stub: hx::b32 has a user destructor.
// FUNCTION: KERNEL 0x180005fd0 ??__Es_alphaTestEnable@render@m2@@YAXXZ
// FUNCTION: KERNEL 0x18004cce0 ??__Fs_alphaTestEnable@render@m2@@YAXXZ
// GLOBAL: KERNEL 0x180126a04
hx::b32 s_alphaTestEnable = 0;

static const D3D11_BLEND_OP s_blendOps[6] = {
    D3D11_BLEND_OP_ADD, D3D11_BLEND_OP_ADD, D3D11_BLEND_OP_SUBTRACT,
    D3D11_BLEND_OP_REV_SUBTRACT, D3D11_BLEND_OP_MIN, D3D11_BLEND_OP_MAX,
};
// GLOBAL: KERNEL 0x18011c24c
static const D3D11_FILL_MODE s_fillModes[2] = {D3D11_FILL_WIREFRAME, D3D11_FILL_SOLID};
static const D3D11_BLEND s_blends[18] = {
    D3D11_BLEND_ZERO,           D3D11_BLEND_ZERO,          D3D11_BLEND_ONE,
    D3D11_BLEND_SRC_COLOR,      D3D11_BLEND_INV_SRC_COLOR, D3D11_BLEND_SRC_ALPHA,
    D3D11_BLEND_INV_SRC_ALPHA,  D3D11_BLEND_DEST_ALPHA,    D3D11_BLEND_INV_DEST_ALPHA,
    D3D11_BLEND_DEST_COLOR,     D3D11_BLEND_INV_DEST_COLOR, D3D11_BLEND_SRC_ALPHA_SAT,
    D3D11_BLEND_BLEND_FACTOR,   D3D11_BLEND_INV_BLEND_FACTOR, D3D11_BLEND_SRC1_COLOR,
    D3D11_BLEND_INV_SRC1_COLOR, D3D11_BLEND_SRC1_ALPHA,    D3D11_BLEND_INV_SRC1_ALPHA,
};
static const D3D11_COMPARISON_FUNC s_comparisonFuncs[8] = {
    D3D11_COMPARISON_NEVER,         D3D11_COMPARISON_LESS,    D3D11_COMPARISON_EQUAL,
    D3D11_COMPARISON_LESS_EQUAL,    D3D11_COMPARISON_GREATER, D3D11_COMPARISON_NOT_EQUAL,
    D3D11_COMPARISON_GREATER_EQUAL, D3D11_COMPARISON_ALWAYS,
};
static const D3D11_CULL_MODE s_cullModes[3] = {D3D11_CULL_NONE, D3D11_CULL_FRONT, D3D11_CULL_BACK};

// TODO(names): probably an hx memory helper; it takes a 32-bit size and copies through void pointers.
static inline void copyMemory(void* dst, const void* src, unsigned int size)
{
    memcpy(dst, src, size);
}

static inline void zeroMemory(void* dst, unsigned int size)
{
    memset(dst, 0, size);
}

// DATA: KERNEL 0x1800dc1fc
const unsigned int Context::StageIA::VERTEX_BUFFER_SLOT_COUNT_MAX = 16;

Context* Context::_pCurrentContext;

// Reference-counted ID3D11CommandList holder. Internal (not exported; name from RTTI) and unused: nothing
// constructs one, but its constructors, vftable and deleting destructor are still emitted.
class CommandList : public RenderBase {
public:
    CommandList(ID3D11CommandList* commandList);
    CommandList();

private:
    ID3D11CommandList* m_commandList; // +0x10
};

// hx::zeroMemory<T> copies emitted by this file (sorted by type). Which pointer-array types the original
// instantiated is a guess: 2 x [8], 2 x [16], 1 x [14].
// Template copies the object emits (found by tools/autoannotate.py).
// FUNCTION: KERNEL 0x18002f4b0 ??$safeDeleteArray@VSampler@render@m2@@@hx@@YAXAEAPEAVSampler@render@m2@@@Z
// FUNCTION: KERNEL 0x18002f510 ??$safeRelease@UID3D11DeviceContext@@@render@m2@@YAXAEAPEAUID3D11DeviceContext@@@Z
// FUNCTION: KERNEL 0x180030250 ??1?$ComPtr@UID3D11BlendState@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x180030270 ??1?$ComPtr@UID3D11DepthStencilState@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x180030290 ??1?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x1800302b0 ??1?$ComPtr@UID3D11DeviceContext@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x1800302d0 ??1?$ComPtr@UID3D11RasterizerState@@@WRL@Microsoft@@QEAA@XZ

// FUNCTION: KERNEL 0x18002f570 ??$zeroMemory@$$BY07PEAUID3D11RenderTargetView@@@hx@@YAXAEAY07PEAUID3D11RenderTargetView@@@Z
// FUNCTION: KERNEL 0x18002f5a0 ??$zeroMemory@$$BY07PEAVTexture2D@render@m2@@@hx@@YAXAEAY07PEAVTexture2D@render@m2@@@Z
// FUNCTION: KERNEL 0x18002f5d0 ??$zeroMemory@$$BY0BA@PEAUID3D11SamplerState@@@hx@@YAXAEAY0BA@PEAUID3D11SamplerState@@@Z
// FUNCTION: KERNEL 0x18002f5e0 ??$zeroMemory@$$BY0BA@PEAUID3D11ShaderResourceView@@@hx@@YAXAEAY0BA@PEAUID3D11ShaderResourceView@@@Z
// FUNCTION: KERNEL 0x18002f5f0 ??$zeroMemory@$$BY0O@PEAUID3D11Buffer@@@hx@@YAXAEAY0O@PEAUID3D11Buffer@@@Z
// FUNCTION: KERNEL 0x18002f600 ??$zeroMemory@UD3D11_BLEND_DESC@@@hx@@YAXAEAUD3D11_BLEND_DESC@@@Z
// FUNCTION: KERNEL 0x18002f610 ??$zeroMemory@UD3D11_DEPTH_STENCIL_DESC@@@hx@@YAXAEAUD3D11_DEPTH_STENCIL_DESC@@@Z
// FUNCTION: KERNEL 0x18002f640 ??$zeroMemory@UD3D11_RASTERIZER_DESC@@@hx@@YAXAEAUD3D11_RASTERIZER_DESC@@@Z
// FUNCTION: KERNEL 0x18002f660 ??$zeroMemory@UAlphaTestParam@render@m2@@@hx@@YAXAEAUAlphaTestParam@render@m2@@@Z

// FUNCTION: KERNEL 0x18002f680
CommandList::CommandList(ID3D11CommandList* commandList) : m_commandList(commandList)
{
}

// FUNCTION: KERNEL 0x18002f6c0
CommandList::CommandList() : m_commandList(NULL)
{
}

// FUNCTION: KERNEL 0x1800304b0 ??_GCommandList@render@m2@@UEAAPEAXI@Z

// FUNCTION: KERNEL 0x18002f700
Context::Context(const Device* device, ID3D11DeviceContext* d3dContext)
    : m_ia(*this), m_vs(*this), m_gs(*this), m_so(*this), m_rs(*this), m_ps(*this), m_om(*this),
      m_d3dContext(d3dContext), m_releaseCommandList(NULL), m_releaseThreadRunning(0), m_parentDevice(device),
      m_alphaTestBuffer(NULL)
{
    if (m_d3dContext != NULL)
        m_d3dContext->AddRef();
    m_immediateContext = this;
    memset(&m_releaseThread, 0, sizeof(m_releaseThread));
}

// FUNCTION: KERNEL 0x18002faf0
Context::Context(const Device* device, Context* immediateContext)
    : m_ia(*this), m_vs(*this), m_gs(*this), m_so(*this), m_rs(*this), m_ps(*this), m_om(*this),
      m_d3dContext(NULL), m_releaseCommandList(NULL), m_releaseThreadRunning(0),
      m_immediateContext(immediateContext), m_parentDevice(device), m_alphaTestBuffer(NULL)
{
    memset(&m_releaseThread, 0, sizeof(m_releaseThread));
}

// FUNCTION: KERNEL 0x18002fec0
Context::StageGS::StageGS(Context& context) : m_shader(NULL), m_context(context), m_savedShader(NULL)
{
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers));
    memset(m_savedConstantBuffers, 0, sizeof(m_savedConstantBuffers));
}

// FUNCTION: KERNEL 0x18002ff20
Context::StageIA::StageIA(Context& context)
    : m_indexBuffer(NULL), m_indexBufferOffset(0), m_primitiveType((hx::render::PRIMITIVE_TYPE)0),
      m_inputLayout(NULL), m_context(context), m_savedIndexBuffer(NULL), m_savedIndexBufferOffset(0),
      m_savedPrimitiveType((hx::render::PRIMITIVE_TYPE)0), m_savedInputLayout(NULL)
{
    memset(m_vertexBuffers, 0, sizeof(m_vertexBuffers) + sizeof(m_strides) + sizeof(m_offsets));
    memset(m_savedVertexBuffers, 0, sizeof(m_savedVertexBuffers));
    memset(m_savedStrides, 0, sizeof(m_savedStrides) + sizeof(m_savedOffsets));
}

// FUNCTION: KERNEL 0x18002ffc0
Context::StageOM::StageOM(Context& context)
    : m_context(context), m_depthStencil(NULL), m_renderTargetCount(0), m_savedDepthStencil(NULL),
      m_savedRenderTargetCount(0)
{
    hx::zeroMemory(m_renderTargets);
    hx::zeroMemory(m_savedRenderTargets);
}

// FUNCTION: KERNEL 0x180030040
Context::StagePS::StagePS(Context& context)
    : m_context(context), m_useSamplerDesc(false), m_wrapU(Sampler::Desc::WRAP_WRAP),
      m_wrapV(Sampler::Desc::WRAP_WRAP), m_wrapW(Sampler::Desc::WRAP_WRAP)
{
    m_samplers = HX_NEW Sampler[16];
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers) + sizeof(m_textures));
}

// FUNCTION: KERNEL 0x180030130
Context::StageRS::StageRS(Context& context)
    : m_context(context), m_scissor(), m_viewport(), m_savedScissor(), m_savedViewport()
{
    m_scissorDirty = 1;
    m_viewportDirty = 1;
    m_scissor.x = 0;
    m_scissor.y = 0;
    m_scissor.width = 1;
    m_scissor.height = 1;
    m_viewport.x = 0.0f;
    m_viewport.y = 0.0f;
    m_viewport.width = 1.0f;
    m_viewport.height = 1.0f;
    m_viewport.minDepth = 0.0f;
    m_viewport.maxDepth = 1.0f;
    saveSetting();
}

// FUNCTION: KERNEL 0x1800301e0
Context::StageSO::StageSO(Context& context) : m_context(context)
{
}

// FUNCTION: KERNEL 0x1800301f0
Context::StageVS::StageVS(Context& context) : m_shader(NULL), m_context(context), m_savedShader(NULL)
{
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers));
    memset(m_savedConstantBuffers, 0, sizeof(m_savedConstantBuffers));
}

// FUNCTION: KERNEL 0x1800302f0
Context::~Context()
{
    cleanup();
}

// FUNCTION: KERNEL 0x1800303a0
Context::StageIA::~StageIA()
{
    hx::safeRelease(m_inputLayout);
    hx::safeRelease(m_indexBuffer);
}

// FUNCTION: KERNEL 0x180030440
Context::StagePS::~StagePS()
{
    hx::safeDeleteArray(m_samplers);
}

} // namespace render

// FUNCTION: KERNEL 0x180030500
render::Context* M2Context_()
{
    render::Context* context = render::Context::_pCurrentContext;
    if (context != NULL)
        context->WaitReleaseCommandList();
    return context;
}

namespace render {

// FUNCTION: KERNEL 0x180030530
void Context::WaitReleaseCommandList()
{
    while (InterlockedCompareExchangePointer((void* volatile*)&m_releaseCommandList, NULL, NULL) != NULL) {
    }
}

// FUNCTION: KERNEL 0x180030550
void Context::asyncReleaseCommandList(ID3D11CommandList* commandList)
{
    while (InterlockedCompareExchangePointer((void* volatile*)&m_releaseCommandList, commandList, NULL) != NULL) {
    }
}

// FUNCTION: KERNEL 0x180030570
void Context::asyncReleaseCommandListRun()
{
    while (m_releaseThreadRunning) {
        ID3D11CommandList* commandList = m_releaseCommandList;
        if (commandList == InterlockedCompareExchangePointer((void* volatile*)&m_releaseCommandList, NULL, commandList) &&
            commandList != NULL)
            commandList->Release();
        OSYieldThread(1000);
    }
}

// FUNCTION: KERNEL 0x1800305f0
void Context::begin(Query* query)
{
    query->Begin(this);
}

// FUNCTION: KERNEL 0x180030610
void Context::cleanup()
{
    if (m_releaseThreadRunning) {
        WaitReleaseCommandList();
        m_releaseThreadRunning = 0;
        OSWaitThreadExit(&m_releaseThread);
    }
    hx::safeRelease(m_alphaTestBuffer);
    if (m_d3dContext != NULL)
        m_d3dContext->ClearState();
    safeRelease(m_d3dContext);
}

// FUNCTION: KERNEL 0x1800306e0
void Context::clearDepthStencil(Texture2D* depthStencil, unsigned int flags, float depth, unsigned char stencil)
{
    PixelShader* shader = m_ps.getShader();
    unsigned int clearFlags = 0;
    if (flags & 1)
        clearFlags |= D3D11_CLEAR_DEPTH;
    if (flags & 2)
        clearFlags |= D3D11_CLEAR_STENCIL;
    m_ps.setShader(NULL);
    m_d3dContext->ClearDepthStencilView(depthStencil->getD3DDepthStencilView(), clearFlags, depth, stencil);
    m_ps.setShader(shader);
}

// FUNCTION: KERNEL 0x1800307d0
void Context::clearRenderTarget(Texture2D* renderTarget, const hx::Vector4& color)
{
    m_d3dContext->ClearRenderTargetView(renderTarget->getD3DRenderTargetView(), (const float*)&color);
}

// FUNCTION: KERNEL 0x1800307f0
void Context::StagePS::clearShaderResources(unsigned int startSlot, int count)
{
    zeroMemory(&m_textures[startSlot], count * sizeof(m_textures[0]));
    {
        ID3D11ShaderResourceView* views[16];
        hx::zeroMemory(views);
        m_context.m_d3dContext->PSSetShaderResources(startSlot, count, views);
    }
    {
        ID3D11SamplerState* samplers[16];
        hx::zeroMemory(samplers);
        m_context.m_d3dContext->PSSetSamplers(startSlot, count, samplers);
    }
}

// FUNCTION: KERNEL 0x1800308d0
void Context::copy(Texture2D* dst, Texture2D* src)
{
    Scaler* scaler = M2Render_()->getDevice()->getScaler();
    if (dst != src)
        scaler->copy(dst, src);
}

// FUNCTION: KERNEL 0x180030930
void Context::copyResource(Texture2D* dst, Texture2D* src)
{
    Scaler* scaler = M2Render_()->getDevice()->getScaler();
    scaler->copy(dst, src);
}

// FUNCTION: KERNEL 0x180030990
void Context::copyTexture2D(Texture2D* dst, Texture2D* src)
{
    ID3D11DeviceContext* context = m_d3dContext;
    context->CopyResource(dst->GetD3DResource(), src->GetD3DResource());
}

// FUNCTION: KERNEL 0x180030a10
void Context::copyTexture2DFromRenderTarget(Texture2D* dst, Texture2D* src)
{
    ID3D11Resource* resource;
    src->getD3DRenderTargetView()->GetResource(&resource);
    ID3D11DeviceContext* context = m_d3dContext;
    context->CopyResource(dst->GetD3DResource(), resource);
    if (resource != NULL)
        resource->Release();
}

// FUNCTION: KERNEL 0x180030aa0
bool Context::copyTexture(Texture2D* dst, Texture2D* src)
{
    if (this != m_immediateContext)
        return false;
    m_d3dContext->CopyResource(dst->getD3DTexture2D(), src->getD3DTexture2D());
    return true;
}

// FUNCTION: KERNEL 0x180030ae0
void Context::draw(int vertexCount, unsigned int startVertex)
{
    preDraw();
    m_d3dContext->Draw(vertexCount, startVertex);
    postDraw();
}

// FUNCTION: KERNEL 0x180030b40
void Context::drawIndexed(int indexCount, unsigned int startIndex, unsigned int baseVertex)
{
    preDraw();
    m_d3dContext->DrawIndexed(indexCount, startIndex, baseVertex);
    postDraw();
}

// FUNCTION: KERNEL 0x180030bb0
void Context::end(Query* query)
{
    query->End(this);
}

// FUNCTION: KERNEL 0x180030bd0
hx::b32 Context::executeCommandList()
{
    WaitReleaseCommandList();
    ID3D11CommandList* commandList = NULL;
    if (m_d3dContext->FinishCommandList(TRUE, &commandList) != S_OK)
        return false;
    m_d3dContext->ClearState();
    if (!M2Render_()->getDevice()->isDrawSkip())
        M2Render_()->getDevice()->getImmediateContext()->m_d3dContext->ExecuteCommandList(commandList, FALSE);
    asyncReleaseCommandList(commandList);
    return true;
}

// FUNCTION: KERNEL 0x180030cf0
void Context::StagePS::flushShaderResources()
{
    ID3D11ShaderResourceView* views[16];
    hx::zeroMemory(views);
    ID3D11SamplerState* samplers[16];
    hx::zeroMemory(samplers);
    int quality = M2Render_()->getDevice()->getApplyTextureQuality()
                      ? M2Render_()->getDevice()->getTextureQuality()
                      : 0;
    for (int i = 0; i < 16; i++) {
        if (m_textures[i] != NULL && *(const unsigned int*)m_textures[i] != 0xEFEFEFEF) {
            views[i] = m_textures[i]->getD3DShaderResourceView();
            if (m_useSamplerDesc) {
                m_samplers[i].create(m_samplerDesc);
            } else {
                unsigned short minLod = m_textures[i]->getAllowQualityDecayLevel();
                if (quality < m_textures[i]->getAllowQualityDecayLevel())
                    minLod = quality;
                int anisotropy = M2Render_()->getDevice()->getAllowedAnisotropyRage();
                int filter = Sampler::Desc::FILTER_MIN_MAG_MIP_LINEAR;
                D3D11_TEXTURE2D_DESC desc;
                m_textures[i]->getD3DTexture2D()->GetDesc(&desc);
                if (desc.MipLevels == 1) {
                    filter = Sampler::Desc::FILTER_MIN_MAG_LINEAR_MIP_POINT;
                    anisotropy = 0;
                }
                OVERRIDE override = M2Render_()->getDevice()->getOverride((OVERRIDE_STATE)1);
                int maxLod = 0xFFFF;
                if (override == 2) {
                    minLod = 0;
                    anisotropy = 0;
                    maxLod = 0;
                } else if (anisotropy > 0) {
                    filter = Sampler::Desc::FILTER_ANISOTROPIC;
                }
                Sampler::Desc samplerDesc;
                samplerDesc.filter = (Sampler::Desc::Filter)filter;
                samplerDesc.addressU = m_wrapU;
                samplerDesc.addressV = m_wrapV;
                samplerDesc.addressW = m_wrapW;
                samplerDesc.anisotropy = (Sampler::Desc::AnisotropyRatio)anisotropy;
                samplerDesc.comparison = Sampler::Desc::COMPARISON_ALWAYS;
                samplerDesc.minLOD = (float)minLod;
                samplerDesc.maxLOD = (float)maxLod;
                m_samplers[i].create(samplerDesc);
            }
            samplers[i] = m_samplers[i].getD3DSampler();
        } else {
            m_samplers[i].cleanup();
        }
    }
    m_context.getD3DDeviceContext()->PSSetShaderResources(0, 16, views);
    m_context.getD3DDeviceContext()->PSSetSamplers(0, 16, samplers);
}
// FUNCTION: KERNEL 0x1800310a0
ID3D11DeviceContext* Context::getD3DDeviceContext() const
{
    return m_d3dContext;
}

// FUNCTION: KERNEL 0x1800310b0
hx::b32 Context::getData(Query* query, void* data, unsigned int size)
{
    return query->GetData(data, size);
}

// FUNCTION: KERNEL 0x1800310e0
Texture2D* Context::StageOM::getDepthStencilRenderTarget() const
{
    return m_depthStencil;
}

// FUNCTION: KERNEL 0x1800310f0
Buffer* Context::StageIA::getIndexBuffer() const
{
    return m_indexBuffer;
}

// FUNCTION: KERNEL 0x180031100
unsigned int Context::StageIA::getIndexBufferOffset() const
{
    return m_indexBufferOffset;
}

// FUNCTION: KERNEL 0x180031110
InputLayout* Context::StageIA::getInputLayout() const
{
    return m_inputLayout;
}

// FUNCTION: KERNEL 0x180031120
hx::render::PRIMITIVE_TYPE Context::StageIA::getPrimitiveType() const
{
    return m_primitiveType;
}

// FUNCTION: KERNEL 0x180031130
Texture2D* Context::StageOM::getRenderTarget(int index) const
{
    return m_renderTargets[index];
}

// FUNCTION: KERNEL 0x180031140
unsigned int Context::StageOM::getRenderTargets(unsigned int count, Texture2D** renderTargets) const
{
    unsigned int n = count < m_renderTargetCount ? count : m_renderTargetCount;
    copyMemory(renderTargets, m_renderTargets, n * sizeof(Texture2D*));
    zeroMemory(&renderTargets[n], (count - n) * sizeof(Texture2D*));
    return n;
}

// FUNCTION: KERNEL 0x1800311b0
GeometryShader* Context::StageGS::getShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x1800311c0
PixelShader* Context::StagePS::getShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x1800311d0
VertexShader* Context::StageVS::getShader() const
{
    return m_shader;
}

// FUNCTION: KERNEL 0x1800311e0
Buffer* Context::StageIA::getVertexBuffer(unsigned int slot) const
{
    return m_vertexBuffers[slot];
}

// FUNCTION: KERNEL 0x1800311f0
unsigned int Context::StageIA::getVertexBufferOffset(unsigned int slot) const
{
    return m_offsets[slot];
}

// FUNCTION: KERNEL 0x180031200
unsigned int Context::StageIA::getVertexBufferStride(unsigned int slot) const
{
    return m_strides[slot];
}

// FUNCTION: KERNEL 0x180031210
hx::b32 Context::init()
{
    if (m_d3dContext == NULL) {
        if (M2Render_()->getDevice()->getD3DDevice()->CreateDeferredContext(0, &m_d3dContext) != S_OK) {
            // "Failed to create the context."
            MessageBoxW(NULL, L"\x30B3\x30F3\x30C6\x30AD\x30B9\x30C8\x4F5C\x6210\x306B\x5931\x6557\x3057\x307E\x3057\x305F.",
                        L"\x30A8\x30E9\x30FC", MB_OK);
            return false;
        }
        m_releaseThreadRunning = 1;
        if (!OSCreateThread(
                &m_releaseThread,
                [](void* param) -> void* {
                    ((Context*)param)->asyncReleaseCommandListRun();
                    return NULL;
                },
                this, NULL, 0x2000, 0, 1, 0xFFFFFFFE))
            return false;
        OSResumeThread(&m_releaseThread);
    }
    return true;
}

// FUNCTION: KERNEL 0x180031340
void Context::StageGS::loadSetting()
{
    setShader(m_savedShader);
    setConstantBuffers(0, 14, m_savedConstantBuffers);
}

// FUNCTION: KERNEL 0x1800313b0
void Context::StageIA::loadSetting()
{
    setVertexBuffers(0, 16, m_savedVertexBuffers, m_savedStrides, m_savedOffsets);
    setIndexBuffer(m_savedIndexBuffer, m_savedIndexBufferOffset);
    setPrimitiveType(m_savedPrimitiveType);
    setInputLayout(m_savedInputLayout);
}

// FUNCTION: KERNEL 0x1800314a0
void Context::StageOM::loadSetting()
{
    setRenderTargets(m_savedRenderTargetCount, m_savedRenderTargets, m_savedDepthStencil);
}

// FUNCTION: KERNEL 0x1800314c0
void Context::StagePS::loadSetting()
{
    setShader(m_savedShader);
    setShaderResources(0, 16, m_savedTextures, m_savedUseSamplerDesc ? &m_savedSamplerDesc : NULL);
    setConstantBuffers(0, 14, m_savedConstantBuffers);
}

// FUNCTION: KERNEL 0x180031540
void Context::StageRS::loadSetting()
{
    m_scissor = m_savedScissor;
    m_scissorDirty = 1;
    m_viewport = m_savedViewport;
    m_viewportDirty = 1;
}

// FUNCTION: KERNEL 0x180031580
void Context::StageSO::loadSetting()
{
}

// FUNCTION: KERNEL 0x180031590
void Context::StageVS::loadSetting()
{
    setShader(m_savedShader);
    setConstantBuffers(0, 14, m_savedConstantBuffers);
}

// FUNCTION: KERNEL 0x180031630
void Context::loadShaderStageSetting()
{
    m_ia.loadSetting();
    m_vs.loadSetting();
    m_gs.loadSetting();
    m_so.loadSetting();
    m_rs.loadSetting();
    m_ps.loadSetting();
    m_om.loadSetting();
}

// FUNCTION: KERNEL 0x1800317d0
hx::b32 Context::map(IResource* resource, unsigned int subresource, hx::render::MAP type, hx::b32 wait,
                     SubResource* mapped)
{
    return resource->map(this, subresource, type, wait, mapped);
}

// FUNCTION: KERNEL 0x180031820
void Context::postDraw()
{
    m_ia.postDraw();
    m_vs.postDraw();
    m_gs.postDraw();
    m_ps.postDraw();
}

// FUNCTION: KERNEL 0x180031930
void Context::StageGS::postDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPostDraw();
    }
}

// FUNCTION: KERNEL 0x1800319a0
void Context::StageIA::postDraw()
{
    if (m_indexBuffer != NULL)
        m_indexBuffer->onPostDraw();
    for (Buffer* buffer : m_vertexBuffers) {
        if (buffer != NULL)
            buffer->onPostDraw();
    }
}

// FUNCTION: KERNEL 0x180031a30
void Context::StagePS::postDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPostDraw();
    }
}

// FUNCTION: KERNEL 0x180031aa0
void Context::StageVS::postDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPostDraw();
    }
}

// FUNCTION: KERNEL 0x180031b10
void Context::postExecuteCommandList()
{
}

// FUNCTION: KERNEL 0x180031b20
void Context::preDraw()
{
    m_ps.flushShaderResources();
    reflectRenderStateChanges(false);
    if (m_alphaTestBuffer == NULL)
        m_alphaTestBuffer = M2Render_()->getDevice()->_createBuffer(
            sizeof(AlphaTestParam), hx::render::USAGE_DEFAULT, hx::render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    if (m_alphaTest.alphaToCoverage != 0) {
        int previous = m_alphaTest.alphaToCoverage;
        Texture2D* target = m_om.getRenderTarget(0);
        if (target == NULL)
            target = m_om.getDepthStencilRenderTarget();
        if (target != NULL)
            m_alphaTest.alphaToCoverage = target->getMultiSampleCount();
        if (previous != m_alphaTest.alphaToCoverage)
            m_alphaTestParamDirty = true;
    }
    float ps2Scale = IsPs2DispMode() ? 15.0f / 14.0f : 1.0f;
    if (m_alphaTest.ps2Scale != ps2Scale) {
        m_alphaTest.ps2Scale = ps2Scale;
        m_alphaTestParamDirty = true;
    }
    if (m_alphaTestParamDirty) {
        AlphaTestParam param = m_alphaTest;
        if (param.alphaToCoverage != 0 && param.enable != 0 && (param.func == 4 || param.func == 6)) {
            param.func = 4;
            param.ref = 0;
        }
        SubResource data = {&param, 0, 0};
        m_alphaTestBuffer->updateSubresorce(M2Context_(), data);
        m_vs.setConstantBuffer(13, m_alphaTestBuffer);
        m_ps.setConstantBuffer(13, m_alphaTestBuffer);
        m_alphaTestParamDirty = false;
    }
    m_ia.preDraw();
    m_vs.preDraw();
    m_gs.preDraw();
    m_rs.preDraw();
    m_ps.preDraw();
}

// FUNCTION: KERNEL 0x180031f00
void Context::StageGS::preDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPreDraw();
    }
}

// FUNCTION: KERNEL 0x180031f70
void Context::StageIA::preDraw()
{
    if (m_indexBuffer != NULL)
        m_indexBuffer->onPreDraw();
    if (m_inputLayout != NULL)
        m_context.getD3DDeviceContext()->IASetInputLayout(m_inputLayout->getD3DInputLayout());
    else
        m_context.getD3DDeviceContext()->IASetInputLayout(NULL);
    ID3D11Buffer* buffers[16];
    memset(buffers, 0, sizeof(buffers));
    for (int i = 0; i < 16; i++) {
        if (m_vertexBuffers[i] != NULL) {
            m_vertexBuffers[i]->onSetBufferGpu();
            m_vertexBuffers[i]->onPreDraw();
            buffers[i] = m_vertexBuffers[i]->getD3DBuffer();
        }
    }
    m_context.getD3DDeviceContext()->IASetVertexBuffers(0, 16, buffers, m_strides, m_offsets);
}

// FUNCTION: KERNEL 0x180032100
void Context::StagePS::preDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPreDraw();
    }
}

// FUNCTION: KERNEL 0x180032170
void Context::StageRS::preDraw()
{
    if (m_scissorDirty) {
        m_scissorDirty = 0;
        D3D11_RECT rect;
        rect.left = m_scissor.x;
        rect.top = m_scissor.y;
        rect.right = m_scissor.x + m_scissor.width;
        rect.bottom = m_scissor.y + m_scissor.height;
        m_context.getD3DDeviceContext()->RSSetScissorRects(1, &rect);
    }
    if (m_viewportDirty) {
        D3D11_VIEWPORT viewport;
        viewport.TopLeftX = m_viewport.x;
        viewport.TopLeftY = m_viewport.y;
        viewport.Width = m_viewport.width;
        viewport.Height = m_viewport.height;
        m_viewportDirty = 0;
        viewport.MinDepth = m_viewport.minDepth;
        viewport.MaxDepth = m_viewport.maxDepth;
        m_context.getD3DDeviceContext()->RSSetViewports(1, &viewport);
    }
}

// FUNCTION: KERNEL 0x180032270
void Context::StageVS::preDraw()
{
    for (Buffer* buffer : m_constantBuffers) {
        if (buffer != NULL)
            buffer->onPreDraw();
    }
}

// FUNCTION: KERNEL 0x1800322e0
// NONMATCHING: the original masks the write mask twice (`and edx,0xF; and dl,0xF`) and orders the
// frame slots force/state/device/context; everything else matches. A `for` loop gets fully unrolled,
// the original keeps a counted loop, hence the do-while.
void Context::reflectRenderStateChanges(bool force)
{
    ComPtr<ID3D11Device> device = M2Render_()->getDevice()->getD3DDevice();
    ComPtr<ID3D11DeviceContext> context = m_d3dContext;
    if (force || m_blendStateDirty) {
        m_blendStateDirty = false;
        D3D11_BLEND_DESC desc;
        hx::zeroMemory(desc);
        desc.AlphaToCoverageEnable = FALSE;
        desc.IndependentBlendEnable = TRUE;
        int i = 0;
        do {
            desc.RenderTarget[i].BlendEnable = s_blendEnable;
            desc.RenderTarget[i].SrcBlend = s_blends[s_srcBlend];
            desc.RenderTarget[i].DestBlend = s_blends[s_destBlend];
            desc.RenderTarget[i].BlendOp = s_blendOps[s_blendOp];
            desc.RenderTarget[i].SrcBlendAlpha = s_blends[s_srcBlendAlpha];
            desc.RenderTarget[i].DestBlendAlpha = s_blends[s_destBlendAlpha];
            desc.RenderTarget[i].BlendOpAlpha = s_blendOps[s_blendOpAlpha];
            desc.RenderTarget[i].RenderTargetWriteMask =
                (UINT8)((s_colorWriteMask >> (i << 2)) & 0xF) & D3D11_COLOR_WRITE_ENABLE_ALL;
            i++;
        } while (i < 8);
        ComPtr<ID3D11BlendState> state;
        device->CreateBlendState(&desc, &state);
        context->OMSetBlendState(state.Get(), NULL, 0xFFFFFFFF);
    }
    if (force || m_depthStencilStateDirty) {
        m_depthStencilStateDirty = false;
        D3D11_DEPTH_STENCIL_DESC desc;
        hx::zeroMemory(desc);
        desc.DepthEnable = s_depthEnable;
        desc.DepthWriteMask = (D3D11_DEPTH_WRITE_MASK)(s_depthWriteEnable != 0);
        desc.DepthFunc = s_comparisonFuncs[s_depthFunc];
        desc.StencilEnable = FALSE;
        ComPtr<ID3D11DepthStencilState> state;
        device->CreateDepthStencilState(&desc, &state);
        context->OMSetDepthStencilState(state.Get(), 0);
    }
    if (force || m_rasterizerStateDirty) {
        m_rasterizerStateDirty = false;
        D3D11_RASTERIZER_DESC desc;
        hx::zeroMemory(desc);
        desc.FillMode = s_fillModes[s_fillMode];
        desc.CullMode = s_cullModes[s_cullMode];
        desc.FrontCounterClockwise = TRUE;
        desc.DepthBias = 0.0f == s_depthBias ? 0 : (s_depthBias > 0.0f ? 1 : -1);
        desc.DepthBiasClamp = 0.0f;
        desc.SlopeScaledDepthBias = s_slopeScaledDepthBias;
        desc.DepthClipEnable = TRUE;
        desc.ScissorEnable = s_scissorEnable;
        desc.MultisampleEnable = s_multisampleEnable;
        desc.AntialiasedLineEnable = FALSE;
        ComPtr<ID3D11RasterizerState> state;
        device->CreateRasterizerState(&desc, &state);
        context->RSSetState(state.Get());
    }
    if (force || m_alphaTestStateDirty) {
        m_alphaTestStateDirty = false;
        m_ps.setAlphaTest(s_alphaTestEnable, s_alphaRef, s_alphaFunc, s_alphaToCoverageEnable);
    }
}

// FUNCTION: KERNEL 0x180032850
void Context::reloadZCull(Texture2D* depthStencil)
{
}

// FUNCTION: KERNEL 0x180032860
void Context::resetStateAll()
{
    reflectRenderStateChanges(true);
    m_ia.resetStateAll();
    m_vs.resetStateAll();
    m_gs.resetStateAll();
    m_so.resetStateAll();
    m_rs.resetStateAll();
    m_ps.resetStateAll();
    m_om.resetStateAll();
}

// FUNCTION: KERNEL 0x1800329d0
void Context::StageGS::resetStateAll()
{
    setShader(m_shader);
    setConstantBuffers(0, 14, m_constantBuffers);
}

// FUNCTION: KERNEL 0x180032a40
void Context::StageIA::resetStateAll()
{
    D3D11_PRIMITIVE_TOPOLOGY topology = hx::render::getPRIMITIVE_TOPOLOGY(m_primitiveType);
    m_context.getD3DDeviceContext()->IASetPrimitiveTopology(topology);
    setIndexBuffer(m_indexBuffer, m_indexBufferOffset);
}

// FUNCTION: KERNEL 0x180032aa0
void Context::StageOM::resetStateAll()
{
    setRenderTargets(8, m_renderTargets, m_depthStencil);
}

// FUNCTION: KERNEL 0x180032ac0
void Context::StagePS::resetStateAll()
{
    setShader(m_shader);
    setConstantBuffers(0, 14, m_constantBuffers);
    setShaderResources(0, 16, m_textures, NULL);
}

// FUNCTION: KERNEL 0x180032b20
void Context::StageRS::resetStateAll()
{
    m_scissorDirty = 1;
    m_viewportDirty = 1;
}

// FUNCTION: KERNEL 0x180032b40
void Context::StageSO::resetStateAll()
{
}

// FUNCTION: KERNEL 0x180032b50
void Context::StageVS::resetStateAll()
{
    setShader(m_shader);
    setConstantBuffers(0, 14, m_constantBuffers);
}

// FUNCTION: KERNEL 0x180032bf0
void Context::resetToDefault()
{
    hx::zeroMemory(m_alphaTest);
    m_alphaTestParamDirty = true;
    m_ia.resetToDefault();
    m_vs.resetToDefault();
    m_gs.resetToDefault();
    m_so.resetToDefault();
    m_rs.resetToDefault();
    m_ps.resetToDefault();
    m_om.resetToDefault();
}

// FUNCTION: KERNEL 0x180032dd0
void Context::StageGS::resetToDefault()
{
    setShader(NULL);
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers));
}

// FUNCTION: KERNEL 0x180032e20
void Context::StageIA::resetToDefault()
{
    hx::safeRelease(m_inputLayout);
    hx::safeRelease(m_indexBuffer);
}

// FUNCTION: KERNEL 0x180032ec0
void Context::StageOM::resetToDefault()
{
    setRenderTargets(8, NULL, NULL);
}

// FUNCTION: KERNEL 0x180032ee0
void Context::StagePS::resetToDefault()
{
    m_wrapU = Sampler::Desc::WRAP_WRAP;
    m_wrapV = Sampler::Desc::WRAP_WRAP;
    m_wrapW = Sampler::Desc::WRAP_WRAP;
    setShader(NULL);
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers));
    clearShaderResources(0, 16);
}

// FUNCTION: KERNEL 0x180032f50
void Context::StageRS::resetToDefault()
{
    m_scissor.x = 0;
    m_scissor.y = 0;
    m_scissor.width = 1;
    m_scissor.height = 1;
    m_scissorDirty = 1;
    m_viewport.x = 0.0f;
    m_viewport.y = 0.0f;
    m_viewport.width = 1.0f;
    m_viewport.height = 1.0f;
    m_viewport.minDepth = 0.0f;
    m_viewport.maxDepth = 1.0f;
    m_viewportDirty = 1;
}

// FUNCTION: KERNEL 0x180032fa0
void Context::StageSO::resetToDefault()
{
}

// FUNCTION: KERNEL 0x180032fb0
void Context::StageVS::resetToDefault()
{
    setShader(NULL);
    memset(m_constantBuffers, 0, sizeof(m_constantBuffers));
}

// FUNCTION: KERNEL 0x180033000
void Context::resolveSubresource(Texture2D* dst, int dstSubresource, Texture2D* src, int srcSubresource,
                                 hx::render::FORMAT format)
{
}

// FUNCTION: KERNEL 0x180033010
void Context::StageGS::saveSetting()
{
    m_savedShader = m_shader;
    copyMemory(m_savedConstantBuffers, m_constantBuffers, sizeof(m_constantBuffers));
}

// FUNCTION: KERNEL 0x180033080
void Context::StageIA::saveSetting()
{
    copyMemory(m_savedVertexBuffers, m_vertexBuffers, sizeof(m_vertexBuffers));
    copyMemory(m_savedStrides, m_strides, sizeof(m_strides));
    copyMemory(m_savedOffsets, m_offsets, sizeof(m_offsets));
    m_savedIndexBuffer = m_indexBuffer;
    m_savedIndexBufferOffset = m_indexBufferOffset;
    m_savedPrimitiveType = m_primitiveType;
    m_savedInputLayout = m_inputLayout;
}

// FUNCTION: KERNEL 0x1800331c0
void Context::StageOM::saveSetting()
{
    copyMemory(m_savedRenderTargets, m_renderTargets, sizeof(m_renderTargets));
    m_savedDepthStencil = m_depthStencil;
    m_savedRenderTargetCount = m_renderTargetCount;
}

// FUNCTION: KERNEL 0x180033210
void Context::StagePS::saveSetting()
{
    m_savedShader = m_shader;
    m_savedSamplerDesc = m_samplerDesc;
    m_savedUseSamplerDesc = m_useSamplerDesc;
    copyMemory(m_savedConstantBuffers, m_constantBuffers, sizeof(m_constantBuffers));
    copyMemory(m_savedTextures, m_textures, sizeof(m_textures));
    m_savedWrapU = m_wrapU;
    m_savedWrapV = m_wrapV;
    m_savedWrapW = m_wrapW;
}

// FUNCTION: KERNEL 0x1800333d0
void Context::StageRS::saveSetting()
{
    m_savedScissor = m_scissor;
    m_savedViewport = m_viewport;
}

// FUNCTION: KERNEL 0x180033400
void Context::StageSO::saveSetting()
{
}

// FUNCTION: KERNEL 0x180033410
void Context::StageVS::saveSetting()
{
    m_savedShader = m_shader;
    copyMemory(m_savedConstantBuffers, m_constantBuffers, sizeof(m_constantBuffers));
}

// FUNCTION: KERNEL 0x180033480
void Context::saveShaderStageSetting()
{
    m_ia.saveSetting();
    m_vs.saveSetting();
    m_gs.saveSetting();
    m_so.saveSetting();
    m_rs.saveSetting();
    m_ps.saveSetting();
    m_om.saveSetting();
}

// FUNCTION: KERNEL 0x180033670
void Context::StagePS::setAlphaTest(hx::b32 enable, unsigned int ref, unsigned int func, hx::b32 alphaToCoverage)
{
    m_context.m_alphaTest.enable = enable;
    m_context.m_alphaTest.ref = ref;
    m_context.m_alphaTest.func = func;
    m_context.m_alphaTest.alphaToCoverage = alphaToCoverage;
    m_context.m_alphaTestParamDirty = true;
}

// FUNCTION: KERNEL 0x1800336c0
void Context::StageGS::setConstantBuffer(unsigned int slot, Buffer* buffer)
{
    if (buffer != NULL) {
        m_constantBuffers[slot] = buffer;
        ID3D11Buffer* d3dBuffer = buffer->getD3DBuffer();
        m_context.getD3DDeviceContext()->GSSetConstantBuffers(slot, 1, &d3dBuffer);
        buffer->onSetBufferGpu();
    }
}

// FUNCTION: KERNEL 0x180033750
void Context::StagePS::setConstantBuffer(unsigned int slot, Buffer* buffer)
{
    if (buffer != NULL) {
        m_constantBuffers[slot] = buffer;
        ID3D11Buffer* d3dBuffer = buffer->getD3DBuffer();
        m_context.getD3DDeviceContext()->PSSetConstantBuffers(slot, 1, &d3dBuffer);
        buffer->onSetBufferGpu();
    }
}

// FUNCTION: KERNEL 0x1800337e0
void Context::StageVS::setConstantBuffer(unsigned int slot, Buffer* buffer)
{
    if (buffer != NULL) {
        m_constantBuffers[slot] = buffer;
        ID3D11Buffer* d3dBuffer = buffer->getD3DBuffer();
        m_context.getD3DDeviceContext()->VSSetConstantBuffers(slot, 1, &d3dBuffer);
        buffer->onSetBufferGpu();
    }
}

// FUNCTION: KERNEL 0x180033860
void Context::StageGS::setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers)
{
    if (buffers == NULL)
        return;
    if (m_constantBuffers != buffers)
        copyMemory(&m_constantBuffers[startSlot], buffers, count * sizeof(Buffer*));
    ID3D11Buffer* d3dBuffers[14];
    hx::zeroMemory(d3dBuffers);
    for (unsigned int i = 0; i < count; i++) {
        if (buffers[i] != NULL) {
            d3dBuffers[i] = buffers[i]->getD3DBuffer();
            buffers[i]->onSetBufferGpu();
        }
    }
    m_context.getD3DDeviceContext()->GSSetConstantBuffers(startSlot, count, d3dBuffers);
}

// FUNCTION: KERNEL 0x1800339a0
void Context::StagePS::setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers)
{
    if (buffers == NULL || count == 0)
        return;
    copyMemory(&m_constantBuffers[startSlot], buffers, count * sizeof(Buffer*));
    ID3D11Buffer* d3dBuffers[16];
    memset(d3dBuffers, 0, sizeof(d3dBuffers));
    for (unsigned int i = 0; i < count; i++) {
        if (buffers[i] != NULL) {
            d3dBuffers[i] = buffers[i]->getD3DBuffer();
            buffers[i]->onSetBufferGpu();
        }
    }
    m_context.getD3DDeviceContext()->PSSetConstantBuffers(startSlot, count, d3dBuffers);
}

// FUNCTION: KERNEL 0x180033ae0
void Context::StageVS::setConstantBuffers(unsigned int startSlot, unsigned int count, Buffer* const* buffers)
{
    if (buffers == NULL)
        return;
    if (m_constantBuffers != buffers)
        copyMemory(&m_constantBuffers[startSlot], buffers, count * sizeof(Buffer*));
    ID3D11Buffer* d3dBuffers[14];
    hx::zeroMemory(d3dBuffers);
    for (unsigned int i = 0; i < count; i++) {
        if (buffers[i] != NULL) {
            d3dBuffers[i] = buffers[i]->getD3DBuffer();
            buffers[i]->onSetBufferGpu();
        }
    }
    m_context.getD3DDeviceContext()->VSSetConstantBuffers(startSlot, count, d3dBuffers);
}

// FUNCTION: KERNEL 0x180033c10
void Context::setDefaultContext(Context* context)
{
    _pCurrentContext = context;
}

// FUNCTION: KERNEL 0x180033c20
void Context::StageIA::setIndexBuffer(Buffer* buffer, unsigned int offset)
{
    Buffer* previous = m_indexBuffer;
    m_indexBuffer = buffer;
    if (buffer != NULL)
        buffer->addRef();
    m_indexBufferOffset = offset;
    if (previous != NULL)
        previous->release();
    if (m_indexBuffer != NULL) {
        DXGI_FORMAT format = DXGI_FORMAT_R32_UINT;
        if (buffer->getStride() == 2)
            format = DXGI_FORMAT_R16_UINT;
        m_context.getD3DDeviceContext()->IASetIndexBuffer(buffer->getD3DBuffer(), format, offset);
        m_indexBuffer->onSetBufferGpu();
    }
}

// FUNCTION: KERNEL 0x180033d20
void Context::StageIA::setInputLayout(InputLayout* layout)
{
    InputLayout* previous = m_inputLayout;
    if (previous != layout) {
        m_inputLayout = layout;
        if (layout != NULL)
            layout->addRef();
        if (previous != NULL)
            previous->release();
    }
}

// FUNCTION: KERNEL 0x180033d70
hx::render::PRIMITIVE_TYPE Context::StageIA::setPrimitiveType(hx::render::PRIMITIVE_TYPE type)
{
    hx::render::PRIMITIVE_TYPE previous = m_primitiveType;
    m_primitiveType = type;
    D3D11_PRIMITIVE_TOPOLOGY topology = hx::render::getPRIMITIVE_TOPOLOGY(type);
    m_context.getD3DDeviceContext()->IASetPrimitiveTopology(topology);
    return previous;
}

// FUNCTION: KERNEL 0x180033dd0
unsigned int Context::setRenderState(hx::render::RENDER_STATE state, unsigned int value)
{
    unsigned int previous = value;
    switch (state) {
    case hx::render::RENDER_STATE_BLEND_ENABLE:
        previous = s_blendEnable;
        if (previous != value) {
            s_blendEnable = value != 0;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_SRC_BLEND:
        previous = s_srcBlend;
        if (previous != value) {
            s_srcBlend = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEST_BLEND:
        previous = s_destBlend;
        if (previous != value) {
            s_destBlend = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_BLEND_OP:
        previous = s_blendOp;
        if (previous != value) {
            s_blendOp = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_SRC_BLEND_ALPHA:
        previous = s_srcBlendAlpha;
        if (previous != value) {
            s_srcBlendAlpha = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEST_BLEND_ALPHA:
        previous = s_destBlendAlpha;
        if (previous != value) {
            s_destBlendAlpha = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_BLEND_OP_ALPHA:
        previous = s_blendOpAlpha;
        if (previous != value) {
            s_blendOpAlpha = value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_COLOR_WRITE_ENABLE0:
        previous = s_colorWriteMask & 0xF;
        if (previous != value) {
            s_colorWriteMask = (s_colorWriteMask & 0xFFFFFFF0) | value;
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_COLOR_WRITE_ENABLE1:
        previous = (s_colorWriteMask >> 4) & 0xF;
        if (previous != value) {
            s_colorWriteMask = (s_colorWriteMask & 0xFFFFFF0F) | (value << 4);
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_COLOR_WRITE_ENABLE2:
        previous = (s_colorWriteMask >> 8) & 0xF;
        if (previous != value) {
            s_colorWriteMask = (s_colorWriteMask & 0xFFFFF0FF) | (value << 8);
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_COLOR_WRITE_ENABLE3:
        previous = (s_colorWriteMask >> 12) & 0xF;
        if (previous != value) {
            s_colorWriteMask = (s_colorWriteMask & 0xFFFF0FFF) | (value << 12);
            m_blendStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_FILL_MODE:
        previous = s_fillMode;
        if (previous != value) {
            s_fillMode = value;
            m_rasterizerStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_CULL_MODE:
        previous = s_cullMode;
        if (previous != value) {
            s_cullMode = value;
            m_rasterizerStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_SCISSOR_ENABLE:
        previous = s_scissorEnable;
        if (previous != value) {
            s_scissorEnable = value != 0;
            m_rasterizerStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_MULTISAMPLE_ENABLE:
        previous = s_multisampleEnable;
        if (previous != value) {
            s_multisampleEnable = value != 0;
            m_rasterizerStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEPTH_BIAS:
        previous = *(unsigned int*)&s_depthBias;
        if (previous != value) {
            s_depthBias = *(float*)&value;
            m_alphaTestParamDirty = true;
            m_alphaTest.depthBias = *(float*)&value * (1.0f / 16777216.0f);
        }
        break;
    case hx::render::RENDER_STATE_SLOPE_SCALED_DEPTH_BIAS:
        previous = *(unsigned int*)&s_slopeScaledDepthBias;
        if (previous != value) {
            s_slopeScaledDepthBias = *(float*)&value;
            m_rasterizerStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEPTH_ENABLE:
        previous = s_depthEnable;
        if (previous != value) {
            s_depthEnable = value != 0;
            m_depthStencilStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEPTH_WRITE_ENABLE:
        previous = s_depthWriteEnable;
        if (previous != value) {
            s_depthWriteEnable = value != 0;
            m_depthStencilStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_DEPTH_FUNC:
        previous = s_depthFunc;
        if (previous != value) {
            s_depthFunc = value;
            m_depthStencilStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_ALPHA_TEST_ENABLE:
        previous = s_alphaTestEnable.value;
        if (previous != value) {
            s_alphaTestEnable.value = value != 0;
            m_alphaTestStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_ALPHA_REF:
        previous = s_alphaRef;
        if (previous != value) {
            s_alphaRef = value;
            m_alphaTestStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_ALPHA_FUNC:
        previous = s_alphaFunc;
        if (previous != value) {
            s_alphaFunc = value;
            m_alphaTestStateDirty = true;
        }
        break;
    case hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE:
        previous = s_alphaToCoverageEnable;
        if (previous != value) {
            s_alphaToCoverageEnable = value != 0;
            m_alphaTestStateDirty = true;
        }
        break;
    }
    return previous;
}

// FUNCTION: KERNEL 0x180034370
void Context::StageOM::setRenderTargets(int count, Texture2D** const renderTargets, Texture2D* depthStencil)
{
    unsigned int previousCount = m_renderTargetCount;
    ID3D11RenderTargetView* views[8];
    hx::zeroMemory(views);
    ID3D11DepthStencilView* depthStencilView = NULL;
    if (renderTargets != NULL) {
        copyMemory(m_renderTargets, renderTargets, count * sizeof(Texture2D*));
        zeroMemory(&m_renderTargets[count], (8 - count) * sizeof(Texture2D*));
        for (int i = 0; i < count; i++) {
            if (renderTargets[i] != NULL) {
                views[i] = renderTargets[i]->getD3DRenderTargetView();
                renderTargets[i]->m_runtimeFlag = (TEX2D_RUNTIME_FLAG)(renderTargets[i]->m_runtimeFlag | 1);
            }
        }
        m_renderTargetCount = count;
    } else {
        hx::zeroMemory(m_renderTargets);
        m_renderTargetCount = 0;
    }
    m_depthStencil = depthStencil;
    if (depthStencil != NULL) {
        depthStencilView = depthStencil->getD3DDepthStencilView();
        depthStencil->m_runtimeFlag = (TEX2D_RUNTIME_FLAG)(depthStencil->m_runtimeFlag | 1);
    }
    m_context.getD3DDeviceContext()->OMSetRenderTargets(
        previousCount > m_renderTargetCount ? previousCount : m_renderTargetCount, views, depthStencilView);
}

// FUNCTION: KERNEL 0x180034520
void Context::StageRS::setScissor(const ScissorRect& rect)
{
    m_scissor = rect;
    m_scissorDirty = 1;
}

// FUNCTION: KERNEL 0x180034540
void Context::StageGS::setShader(GeometryShader* shader)
{
    m_shader = shader;
    m_context.getD3DDeviceContext()->GSSetShader(shader != NULL ? shader->getD3DGeometryShader() : NULL, NULL, 0);
}

// FUNCTION: KERNEL 0x180034590
void Context::StagePS::setShader(PixelShader* shader)
{
    m_shader = shader;
    if (shader != NULL) {
        m_context.getD3DDeviceContext()->PSSetShader(shader->getD3DPixelShader(), NULL, 0);
        setAlphaTest(s_alphaTestEnable, s_alphaRef, s_alphaFunc, s_alphaToCoverageEnable);
    } else {
        m_context.getD3DDeviceContext()->PSSetShader(NULL, NULL, 0);
    }
}

// FUNCTION: KERNEL 0x180034690
void Context::StageVS::setShader(VertexShader* shader)
{
    m_shader = shader;
    if (shader != NULL)
        m_context.getD3DDeviceContext()->VSSetShader(shader->getD3DVertexShader(), NULL, 0);
    else
        m_context.getD3DDeviceContext()->VSSetShader(NULL, NULL, 0);
}

// FUNCTION: KERNEL 0x180034710
void Context::StagePS::setShaderResources(unsigned int startSlot, int count, const Texture2D** const textures,
                                          Sampler::Desc* samplerDesc)
{
    bool alphaKill = false;
    if (samplerDesc != NULL) {
        m_useSamplerDesc = true;
        m_samplerDesc = *samplerDesc;
    } else {
        m_useSamplerDesc = false;
    }
    for (int i = 0; i < count; i++) {
        int slot = startSlot + i;
        m_textures[slot] = textures[i];
        if (textures[i] != NULL && slot == 0) {
            if (textures[i]->getAlphaKill()) {
                alphaKill = true;
                setAlphaTest(true, 0, 4, s_alphaToCoverageEnable);
            } else if (alphaKill) {
                alphaKill = false;
                setAlphaTest(s_alphaTestEnable, s_alphaRef, s_alphaFunc, s_alphaToCoverageEnable);
            }
        }
    }
}

// FUNCTION: KERNEL 0x180034920
void Context::StageIA::setVertexBuffers(unsigned int startSlot, int count, Buffer** const buffers,
                                        const unsigned int* const strides, const unsigned int* const offsets)
{
    if (buffers != NULL) {
        for (int i = 0; i < count; i++) {
            int slot = startSlot + i;
            m_vertexBuffers[slot] = buffers[i];
            m_strides[slot] = strides[i];
            m_offsets[slot] = offsets[i];
        }
    } else {
        for (int i = 0; i < count; i++) {
            int slot = startSlot + i;
            m_vertexBuffers[slot] = NULL;
            m_strides[slot] = 0;
            m_offsets[slot] = 0;
        }
    }
}

// FUNCTION: KERNEL 0x180034a00
void Context::StageRS::setViewport(const hx::render::Viewport& viewport)
{
    m_viewport = viewport;
    m_viewportDirty = 1;
}

// FUNCTION: KERNEL 0x180034a20
void Context::StagePS::setWrap(Sampler::Desc::Wrap u, Sampler::Desc::Wrap v, Sampler::Desc::Wrap w)
{
    m_wrapU = u;
    m_wrapV = v;
    m_wrapW = w;
}

// FUNCTION: KERNEL 0x180034a40
hx::b32 Context::setup()
{
    return true;
}

// FUNCTION: KERNEL 0x180034a50
void Context::unmap(IResource* resource, unsigned int subresource)
{
    resource->unmap(subresource);
}

// FUNCTION: KERNEL 0x180034a60
void Context::updateSubresorce(IResource* resource, const SubResource& data)
{
    resource->updateSubresorce(this, data);
}

} // namespace render
} // namespace m2
