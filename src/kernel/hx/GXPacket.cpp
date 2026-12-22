// GX command emulation (run #3): hx::GXPacket, hx::Texture, hx::TextureLoadASyncManager and the test driver.
#include <string.h>

#include <algorithm>

#include "hx/FileDDS.h"
#include "hx/GXPacket.h"
#include "hx/RefCounter.h"
#include "hx/Stream.h"
#include "hx/Texture.h"
#include "m2/System.h"
#include "m2/render/Buffer.h"
#include "m2/render/Context.h"
#include "m2/render/Device.h"
#include "m2/render/GeometryShader.h"
#include "m2/render/InputLayout.h"
#include "m2/render/PixelShader.h"
#include "m2/render/Scaler.h"
#include "m2/render/SwapChain.h"
#include "m2/render/Texture2D.h"
#include "m2/render/VertexShader.h"
#include "wk/Math.h"
#include "wk/mem/New.h"

using m2::M2Context_;
using m2::M2Render_;
using m2::render::Buffer;
using m2::render::Context;
using m2::render::Device;
using m2::render::InputLayout;
using m2::render::PixelShader;
using m2::render::Sampler;
using m2::render::Scaler;
using m2::render::SubResource;
using m2::render::SwapChain;
using m2::render::Texture2D;

namespace hx {

// fxc output, extracted from your game copy at build time (config/blobs.json). The pixel shader array
// names follow the debug names passed to createPixelShader; the vertex shader names are unknown.
static const unsigned char g_PS_Black_Blur[] = { // PS 39
#include "kernel/hx/GXPacket_PS_Black_Blur.inc"
};
static const unsigned char g_PS_Standard2[] = { // PS 37
#include "kernel/hx/GXPacket_PS_Standard2.inc"
};
static const unsigned char g_VS_13[] = { // VS 13
#include "kernel/hx/GXPacket_VS_13.inc"
};
static const unsigned char g_VS_11[] = { // VS 11
#include "kernel/hx/GXPacket_VS_11.inc"
};
static const unsigned char g_PS_Black_ModulateClut[] = { // PS 38
#include "kernel/hx/GXPacket_PS_Black_ModulateClut.inc"
};
static const unsigned char g_VS_12[] = { // VS 12
#include "kernel/hx/GXPacket_VS_12.inc"
};
static const unsigned char g_GS_Default[] = { // GS 14/15
#include "kernel/hx/GXPacket_GS_Default.inc"
};
static const unsigned char g_PS[] = { // PS 0
#include "kernel/hx/GXPacket_PS.inc"
};
static const unsigned char g_PS_BeforeBloom[] = { // PS 17
#include "kernel/hx/GXPacket_PS_BeforeBloom.inc"
};
static const unsigned char g_PS_Bloom[] = { // PS 18
#include "kernel/hx/GXPacket_PS_Bloom.inc"
};
static const unsigned char g_PS_Bokashi[] = { // PS 21
#include "kernel/hx/GXPacket_PS_Bokashi.inc"
};
static const unsigned char g_PS_Bokashi2[] = { // PS 22
#include "kernel/hx/GXPacket_PS_Bokashi2.inc"
};
static const unsigned char g_PS_Decal[] = { // PS 12
#include "kernel/hx/GXPacket_PS_Decal.inc"
};
static const unsigned char g_PS_FilterTexture[] = { // PS 20
#include "kernel/hx/GXPacket_PS_FilterTexture.inc"
};
static const unsigned char g_PS_Fog[] = { // PS 23
#include "kernel/hx/GXPacket_PS_Fog.inc"
};
static const unsigned char g_PS_FogMultiply[] = { // PS 24
#include "kernel/hx/GXPacket_PS_FogMultiply.inc"
};
static const unsigned char g_PS_FudeView[] = { // PS 13
#include "kernel/hx/GXPacket_PS_FudeView.inc"
};
static const unsigned char g_PS_KidoMultiply[] = { // PS 27
#include "kernel/hx/GXPacket_PS_KidoMultiply.inc"
};
static const unsigned char g_PS_KidoView[] = { // PS 16
#include "kernel/hx/GXPacket_PS_KidoView.inc"
};
static const unsigned char g_PS_KuroNizimi[] = { // PS 14
#include "kernel/hx/GXPacket_PS_KuroNizimi.inc"
};
static const unsigned char g_PS_KuroNizimiFullBattle[] = { // PS 15
#include "kernel/hx/GXPacket_PS_KuroNizimiFullBattle.inc"
};
static const unsigned char g_PS_LensFlare[] = { // PS 30
#include "kernel/hx/GXPacket_PS_LensFlare.inc"
};
static const unsigned char g_PS_Model[] = { // PS 3
#include "kernel/hx/GXPacket_PS_Model.inc"
};
static const unsigned char g_PS_ModelTexture[] = { // PS 4
#include "kernel/hx/GXPacket_PS_ModelTexture.inc"
};
static const unsigned char g_PS_ModelTextureSp[] = { // PS 5
#include "kernel/hx/GXPacket_PS_ModelTextureSp.inc"
};
static const unsigned char g_PS_ModelTexture_CoverageOn[] = { // PS 7
#include "kernel/hx/GXPacket_PS_ModelTexture_CoverageOn.inc"
};
static const unsigned char g_PS_ModelTexture_CoverageOn_hokan[] = { // PS 8
#include "kernel/hx/GXPacket_PS_ModelTexture_CoverageOn_hokan.inc"
};
static const unsigned char g_PS_ModelTexture_hokan[] = { // PS 6
#include "kernel/hx/GXPacket_PS_ModelTexture_hokan.inc"
};
static const unsigned char g_PS_Monochrome[] = { // PS 19
#include "kernel/hx/GXPacket_PS_Monochrome.inc"
};
static const unsigned char g_PS_Perspective[] = { // PS 32
#include "kernel/hx/GXPacket_PS_Perspective.inc"
};
static const unsigned char g_PS_Perspective_16x[] = { // PS 36
#include "kernel/hx/GXPacket_PS_Perspective_16x.inc"
};
static const unsigned char g_PS_Perspective_2x[] = { // PS 33
#include "kernel/hx/GXPacket_PS_Perspective_2x.inc"
};
static const unsigned char g_PS_Perspective_4x[] = { // PS 34
#include "kernel/hx/GXPacket_PS_Perspective_4x.inc"
};
static const unsigned char g_PS_Perspective_8x[] = { // PS 35
#include "kernel/hx/GXPacket_PS_Perspective_8x.inc"
};
static const unsigned char g_PS_SkinModelTexture_mono[] = { // PS 10
#include "kernel/hx/GXPacket_PS_SkinModelTexture_mono.inc"
};
static const unsigned char g_PS_SkinModel_mono[] = { // PS 9
#include "kernel/hx/GXPacket_PS_SkinModel_mono.inc"
};
static const unsigned char g_PS_SpBlend[] = { // PS 25
#include "kernel/hx/GXPacket_PS_SpBlend.inc"
};
static const unsigned char g_PS_SpBlend2[] = { // PS 26
#include "kernel/hx/GXPacket_PS_SpBlend2.inc"
};
static const unsigned char g_PS_TexaBlend[] = { // PS 11
#include "kernel/hx/GXPacket_PS_TexaBlend.inc"
};
static const unsigned char g_PS_Texture[] = { // PS 1
#include "kernel/hx/GXPacket_PS_Texture.inc"
};
static const unsigned char g_PS_TextureWithFixedAlpha[] = { // PS 2
#include "kernel/hx/GXPacket_PS_TextureWithFixedAlpha.inc"
};
static const unsigned char g_PS_YUVtoRGB[] = { // PS 31
#include "kernel/hx/GXPacket_PS_YUVtoRGB.inc"
};
static const unsigned char g_PS_ZMap[] = { // PS 28
#include "kernel/hx/GXPacket_PS_ZMap.inc"
};
static const unsigned char g_PS_ZView[] = { // PS 29
#include "kernel/hx/GXPacket_PS_ZView.inc"
};
static const unsigned char g_VS_0[] = { // VS 0
#include "kernel/hx/GXPacket_VS_0.inc"
};
static const unsigned char g_VS_5[] = { // VS 5
#include "kernel/hx/GXPacket_VS_5.inc"
};
static const unsigned char g_VS_7[] = { // VS 7
#include "kernel/hx/GXPacket_VS_7.inc"
};
static const unsigned char g_VS_3[] = { // VS 3
#include "kernel/hx/GXPacket_VS_3.inc"
};
static const unsigned char g_VS_10[] = { // VS 10
#include "kernel/hx/GXPacket_VS_10.inc"
};
static const unsigned char g_VS_1[] = { // VS 1
#include "kernel/hx/GXPacket_VS_1.inc"
};
static const unsigned char g_VS_NSkinBlack[] = { // VS 14
#include "kernel/hx/GXPacket_VS_NSkinBlack.inc"
};
static const unsigned char g_VS_6[] = { // VS 6
#include "kernel/hx/GXPacket_VS_6.inc"
};
static const unsigned char g_VS_9[] = { // VS 9
#include "kernel/hx/GXPacket_VS_9.inc"
};
static const unsigned char g_VS_4[] = { // VS 4
#include "kernel/hx/GXPacket_VS_4.inc"
};
static const unsigned char g_VS_8[] = { // VS 8
#include "kernel/hx/GXPacket_VS_8.inc"
};
static const unsigned char g_VS_2[] = { // VS 2
#include "kernel/hx/GXPacket_VS_2.inc"
};
static const unsigned char g_VS_SkinBlack[] = { // VS 15
#include "kernel/hx/GXPacket_VS_SkinBlack.inc"
};

// External linkage keeps the original .bss order (static puts the packet first).
// GLOBAL: KERNEL 0x18011fc20
__declspec(align(16)) float s_hokanRate[4]; // HokanRate constants: rate, -, screen width, height

// GLOBAL: KERNEL 0x18011fc30
// Dynamic initializer (.text$di) and atexit destructor (end of .text):
// FUNCTION: KERNEL 0x180005db0 ??__Es_gxPacket@hx@@YAXXZ
// FUNCTION: KERNEL 0x18004cb70 ??__Fs_gxPacket@hx@@YAXXZ
GXPacket s_gxPacket;

// FUNCTION: KERNEL 0x18000b430
GXPacket::GXPacket()
{
    memset(m_constBuffers, 0, sizeof(m_constBuffers));
    m_swapCount = 0;
    memset(m_vertexShaders, 0, sizeof(m_vertexShaders) + sizeof(m_pixelShaders) + sizeof(m_geometryShaders));
}

// FUNCTION: KERNEL 0x18000b630
GXPacket::~GXPacket()
{
    end();
}

// FUNCTION: KERNEL 0x18000b4d0
TextureLoadASyncManager::TextureLoadASyncManager() : m_thread(NULL), m_semaphore(NULL), m_terminate(0)
{
    LoadRequest request;
    for (int i = 0; i < REQUEST_NUM; i++)
        m_requests[i] = request;
}

// FUNCTION: KERNEL 0x18000b660
TextureLoadASyncManager::~TextureLoadASyncManager()
{
}

// FUNCTION: KERNEL 0x18000b8c0
void TextureLoadASyncManager::Finalize()
{
    if (m_thread != NULL) {
        m_terminate = 1;
        OSWaitThreadExit(m_thread);
        safeDelete(m_thread);
    }
    if (m_semaphore != NULL) {
        OSDestroySemaphore(m_semaphore);
        safeDelete(m_semaphore);
    }
}

// FUNCTION: KERNEL 0x18000b960
GXPacket& GetGlobalGxPacket()
{
    return s_gxPacket;
}

// FUNCTION: KERNEL 0x18000b980
void TextureLoadASyncManager::Initialize()
{
    if (m_thread == NULL) {
        m_thread = HX_NEW OSThread;
        m_semaphore = HX_NEW OSSemaphore;
        m_terminate = 0;
        OSInitSemaphore(m_semaphore, 1);
        OSCreateThread(m_thread, _loadThread, this, NULL, 0x2000, 1, 1, 0xFFFFFFFE);
        OSResumeThread(m_thread);
    }
}

// FUNCTION: KERNEL 0x18000ba80
b32 Texture::_load(void* data, int size, b32 allowQualityDecay)
{
    FileDDS dds(data);
    if (!dds.isValid())
        return false;

    const FileDDS::Header* header = dds.getHeader();
    unsigned int mipCount = header->mipMapCount;
    int mipLevels = mipCount == 0 ? 1 : mipCount;
    if (mipLevels > 15 || header->caps2 != 0 || (header->flags & 0x800000) != 0) // no volumes / cube maps
        return false;

    render::FORMAT format;
    if (dds.isDxt10Header())
        format = (render::FORMAT)(unsigned int)dds.getHeaderDXT10()->dxgiFormat;
    else
        format = header->ddspf.getFormat();

    int height = header->height;
    int width = header->width;
    Texture2D* texture = makeTexture(dds.getImageTop(), width, height, mipLevels, 1, format);
    if (texture == NULL)
        return false;

    m_texture = texture;
    int level = 0;
    if (allowQualityDecay && mipLevels - 6 > 0)
        level = mipLevels - 6;
    texture->setAllowQualityDecayLevel(level);
    m_magic = MAGIC;
    m_count = 1;
    return true;
}

// FUNCTION: KERNEL 0x18000bc40 ?_loadThread@TextureLoadASyncManager@hx@@CAPEAXPEAX@Z
void* TextureLoadASyncManager::_loadThread(void* param)
{
    TextureLoadASyncManager* manager = (TextureLoadASyncManager*)param;
    while (!manager->isLoadThreadTerminate()) {
        manager->updateLoadThread();
        OSYieldThread(1000);
    }
    OSExitThread(manager->m_thread, NULL, NULL, NULL);
    return NULL;
}

// FUNCTION: KERNEL 0x18000bd60
b32 TextureLoadASyncManager::addLoadTexture(Texture* texture, void* data, int size, b32 allowQualityDecay)
{
    cancelLoadTexture(texture);
    OSWaitSemaphore(m_semaphore);
    b32 result = false;
    for (LoadRequest& request : m_requests) {
        if (request.texture == NULL) {
            request.texture = texture;
            request.data = data;
            request.size = size;
            request.allowQualityDecay.value = allowQualityDecay;
            result = true;
            break;
        }
    }
    OSSignalSemaphore(m_semaphore);
    return result;
}

// FUNCTION: KERNEL 0x18000be70
void GXPacket::backupScissor()
{
    static const ScissorInfo fullScreen = {0.0f, 0.0f, 1.0f, 1.0f};
    m_backupScissor = m_scissor;
    m_scissor = fullScreen;
    execScissor(&fullScreen);
}

// FUNCTION: KERNEL 0x18000bed0
void TextureLoadASyncManager::cancelLoadTexture(Texture* texture)
{
    OSWaitSemaphore(m_semaphore);
    for (LoadRequest& request : m_requests) {
        if (request.texture == texture) {
            request.texture = NULL;
            break;
        }
    }
    OSSignalSemaphore(m_semaphore);
}

// FUNCTION: KERNEL 0x18000bf50
void GXPacket::checkWideMonitor(int width, int height)
{
    Device* device = M2Render_()->getDevice();
    if (device != NULL) {
        Size size;
        if (width > 0 && height > 0) {
            size.w = width;
            size.h = height;
        } else {
            size = device->getResolution();
        }
        m_wideMonitor = (float)size.w / (float)size.h > 4.0f / 3.0f;
    }
}

// FUNCTION: KERNEL 0x18000c010
void Texture::cleanup()
{
    if (m_count == 0) {
        m_texture = NULL;
    } else if (m_count <= 1) {
        hx::safeRelease(m_texture);
        m_count = 0;
    } else {
        m_count--;
    }
}

// FUNCTION: KERNEL 0x18000c0a0 ?clearRenderTarget@GXPacket@hx@@QEAAX_N0@Z
void GXPacket::clearRenderTarget(bool color, bool depth)
{
    clearRenderTarget(color, m_backColor, depth);
}

// FUNCTION: KERNEL 0x18000c0c0 ?clearRenderTarget@GXPacket@hx@@QEAAX_NI0@Z
void GXPacket::clearRenderTarget(bool color, unsigned int backColor, bool depth)
{
    Context* context = M2Context_();
    if (color) {
        Vector4 clearColor;
        clearColor.x = (float)(backColor >> 24) * (1.0f / 255.0f);
        clearColor.y = (float)((backColor >> 16) & 0xFF) * (1.0f / 255.0f);
        clearColor.z = (float)((backColor >> 8) & 0xFF) * (1.0f / 255.0f);
        clearColor.w = (float)(backColor & 0xFF) * (1.0f / 255.0f);
        context->clearRenderTarget(m_renderTargets[m_currentRenderTarget], clearColor);
    }
    if (depth) {
        context->setRenderState(render::RENDER_STATE_DEPTH_FUNC, render::COMPARISON_GREATER_EQUAL);
        context->clearDepthStencil(m_depthStencil, 3, 0.0f, 0);
    }
}

// FUNCTION: KERNEL 0x18000c210
void GXPacket::clearTexture2D()
{
    M2Context_()->m_ps.clearShaderResources(0, 3);
}

// FUNCTION: KERNEL 0x18000c240
bool GXPacket::createModelVertexBuffer(Buffer** vertexBuffer, Buffer** indexBuffer, unsigned int vertexCount,
                                       unsigned int indexCount)
{
    hx::safeRelease(*vertexBuffer);
    hx::safeRelease(*indexBuffer);
    Device* device = M2Render_()->getDevice();
    *vertexBuffer = M2Render_()->getDevice()->_createVertexBuffer(vertexCount * sizeof(GpuVertex),
                                                                  render::USAGE_DYNAMIC, sizeof(GpuVertex), 0, NULL);
    if (*vertexBuffer == NULL)
        return false;
    *indexBuffer = M2Render_()->getDevice()->_createIndexBuffer(indexCount * sizeof(unsigned short),
                                                                render::USAGE_DYNAMIC, render::INDEX_TYPE_16BIT, 0,
                                                                NULL);
    if (*indexBuffer == NULL) {
        hx::safeRelease(*vertexBuffer);
        *vertexBuffer = NULL;
        return false;
    }
    return true;
}

// FUNCTION: KERNEL 0x18000c3c0
bool GXPacket::createModelVertexBufferWithSkin(Buffer** vertexBuffer, Buffer** indexBuffer,
                                               unsigned int vertexCount, unsigned int indexCount)
{
    hx::safeRelease(*vertexBuffer);
    hx::safeRelease(*indexBuffer);
    Device* device = M2Render_()->getDevice();
    *vertexBuffer = M2Render_()->getDevice()->_createVertexBuffer(
        vertexCount * sizeof(GpuSkinVertex), render::USAGE_DYNAMIC, sizeof(GpuSkinVertex), 0, NULL);
    if (*vertexBuffer == NULL)
        return false;
    *indexBuffer = M2Render_()->getDevice()->_createIndexBuffer(indexCount * sizeof(unsigned short),
                                                                render::USAGE_DYNAMIC, render::INDEX_TYPE_16BIT, 0,
                                                                NULL);
    if (*indexBuffer == NULL) {
        hx::safeRelease(*vertexBuffer);
        *vertexBuffer = NULL;
        return false;
    }
    return true;
}

// FUNCTION: KERNEL 0x18000c540
void GXPacket::createRenderTarget(unsigned short width, unsigned short height)
{
    m_width = width;
    m_height = height;

    hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
    m_renderTargets[RENDER_TARGET_MAIN] = M2Render_()->getDevice()->getSwapChain()->getBackBuffer();
    m_renderTargets[RENDER_TARGET_MAIN]->addRef();

    int sampleCount = m_renderTargets[RENDER_TARGET_MAIN]->getMultiSampleCount();
    m_renderTargets[RENDER_TARGET_HALF] = M2Render_()->getDevice()->createRenderTarget(
        width / 2, height / 2, render::FORMAT_B8G8R8A8_UNORM, sampleCount, 0, 0);
    {
        Size sizes[2] = {Size(width, height), Size(width, height)};
        M2Render_()->getDevice()->createRenderTargetBatch(sizes, 2, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 2,
                                                          &m_renderTargets[RENDER_TARGET_2]);
    }
    m_renderTargets[RENDER_TARGET_4] =
        M2Render_()->getDevice()->createRenderTarget(width, height, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    m_renderTargets[RENDER_TARGET_WIDE] = M2Render_()->getDevice()->createRenderTarget(
        (int)(height * (4.0f / 3.0f)), height, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    {
        Size sizes[2] = {Size(width / 2, height / 2), Size(width / 2, height / 2)};
        M2Render_()->getDevice()->createRenderTargetBatch(sizes, 2, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 1,
                                                          &m_renderTargets[RENDER_TARGET_6]);
    }
    m_renderTargets[RENDER_TARGET_QUARTER] = M2Render_()->getDevice()->createRenderTarget(
        width / 4, height / 4, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    if (m_renderTargets[RENDER_TARGET_SUB0] == NULL)
        m_renderTargets[RENDER_TARGET_SUB0] = M2Render_()->getDevice()->createRenderTarget(
            cMiniRenderWidth, cMiniRenderHeight, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    if (m_renderTargets[RENDER_TARGET_SUB1] == NULL)
        m_renderTargets[RENDER_TARGET_SUB1] = M2Render_()->getDevice()->createRenderTarget(
            cMiniRenderWidth, cMiniRenderHeight, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);

    unsigned int depthWidth = m_renderTargets[RENDER_TARGET_MAIN]->getWidth();
    unsigned int depthHeight = m_renderTargets[RENDER_TARGET_MAIN]->getHeight();
    m_depthStencils[DEPTHRENDER_TARGET_FULL] = M2Render_()->getDevice()->createDepthStencil(
        depthWidth, depthHeight, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);
    m_depthStencils[DEPTHRENDER_TARGET_HALF] = M2Render_()->getDevice()->createDepthStencil(
        depthWidth / 2, depthHeight / 2, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);
    m_depthStencils[DEPTHRENDER_TARGET_QUARTER] = M2Render_()->getDevice()->createDepthStencil(
        depthWidth / 4, depthHeight / 4, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);

    Texture2D* backBuffer = m_renderTargets[RENDER_TARGET_MAIN];
    render::FORMAT format = backBuffer->getFormat();
    int backWidth = backBuffer->getWidth();
    int backHeight = backBuffer->getHeight();
    m_renderTargets[RENDER_TARGET_BACK_BUFFER] =
        M2Render_()->getDevice()->createRenderTarget(backWidth, backHeight, format, 1, 0, 0);
}

// FUNCTION: KERNEL 0x18000ca60
bool GXPacket::createTexture(unsigned int width, unsigned int height, render::FORMAT format, Texture2D* texture)
{
    return texture->create(width, height, 1, format, render::USAGE_DYNAMIC, 1, render::BIND_SHADER_RESOURCE, 0, NULL,
                           0) != 0;
}

// FUNCTION: KERNEL 0x18000cae0
Texture2D* GXPacket::createTextureBuffer(unsigned int width, unsigned int height, render::FORMAT format)
{
    return M2Render_()->getDevice()->createTexture2D(width, height, 1, format, render::USAGE_DYNAMIC, 1,
                                                     render::BIND_SHADER_RESOURCE, 0, NULL, 0);
}

// FUNCTION: KERNEL 0x18000cb70
void GXPacket::deleteModelVertexBuffer(Buffer* vertexBuffer, Buffer* indexBuffer)
{
    hx::safeRelease(vertexBuffer);
    hx::safeRelease(indexBuffer);
}

// FUNCTION: KERNEL 0x18000cbe0
void GXPacket::deleteTexture(Texture2D* texture)
{
    hx::safeRelease(texture);
}

// FUNCTION: KERNEL 0x18000cc10
void GXPacket::drawModelRenderBefore(Buffer* vertexBuffer, Buffer* indexBuffer)
{
    static const unsigned int stride = sizeof(GpuVertex);
    static const unsigned int offset = 0;
    Context* context = M2Context_();
    context->m_ia.setInputLayout(m_inputLayout);
    Buffer* vertexBuffers[] = {vertexBuffer};
    context->m_ia.setVertexBuffers(0, 1, vertexBuffers, &stride, &offset);
    context->m_ia.setIndexBuffer(indexBuffer, 0);
    context->m_ia.setPrimitiveType(render::PRIMITIVE_TYPE_TRIANGLESTRIP);
}

// FUNCTION: KERNEL 0x18000ccd0
void GXPacket::drawModelRenderBeforeWithSkin(Buffer* vertexBuffer, Buffer* indexBuffer)
{
    static const unsigned int stride = sizeof(GpuSkinVertex);
    static const unsigned int offset = 0;
    Context* context = M2Context_();
    context->m_ia.setInputLayout(m_inputLayoutSkin);
    Buffer* vertexBuffers[] = {vertexBuffer};
    context->m_ia.setVertexBuffers(0, 1, vertexBuffers, &stride, &offset);
    context->m_ia.setIndexBuffer(indexBuffer, 0);
    context->m_ia.setPrimitiveType(render::PRIMITIVE_TYPE_TRIANGLESTRIP);
}

// FUNCTION: KERNEL 0x18000cd90
void GXPacket::drawModelRenderMesh(unsigned int startIndex, unsigned int indexCount, Texture* texture0,
                                   Texture* texture1)
{
    setTexture(texture0, texture1);
    Context* context = M2Context_();
    context->drawIndexed(indexCount, startIndex, 0);
    if (texture0 != NULL)
        texture0->getTexture2D()->setAlphaKill(false);
    if (texture1 != NULL)
        texture1->getTexture2D()->setAlphaKill(false);
}

// FUNCTION: KERNEL 0x18000ce50
void GXPacket::drawPrimitive(render::PRIMITIVE_TYPE type, int startVertex, int vertexCount)
{
    Context* context = M2Context_();
    context->m_ia.setPrimitiveType(type);
    context->draw(vertexCount, startVertex);
}

// FUNCTION: KERNEL 0x18000cec0
void GXPacket::drawRenderTarget(RENDER_TARGET target)
{
    setCullMode((CULLMODE)0);
    setTexture2D(m_renderTargets[target], NULL, false);
    drawPrimitive(render::PRIMITIVE_TYPE_TRIANGLESTRIP, 0, 4);
}

// FUNCTION: KERNEL 0x18000d050
void GXPacket::end()
{
    for (int i = 14; i >= 0; i--)
        hx::safeRelease(m_constBuffers[i]);
    for (int i = 0; i < DEPTHRENDER_TARGET_NUM; i++)
        hx::safeRelease(m_depthStencils[i]);
    for (int i = 0; i < RENDER_TARGET_NUM; i++)
        hx::safeRelease(m_renderTargets[i]);
    for (int i = 0; i < 4; i++)
        hx::safeRelease(m_vertexBuffers[i]);
    for (int i = 0; i < VERTEX_SHADER_TYPE_NUM; i++)
        hx::safeRelease(m_vertexShaders[i]);
    for (int i = 0; i < PIXEL_SHADER_TYPE_NUM; i++)
        hx::safeRelease(m_pixelShaders[i]);
    for (int i = 0; i < VERTEX_SHADER_TYPE_NUM; i++)
        hx::safeRelease(m_geometryShaders[i]);
    hx::safeRelease(m_inputLayoutSkin);
    hx::safeRelease(m_inputLayout);
    for (int i = RENDER_TARGET_2; i < RENDER_TARGET_NUM; i++)
        hx::safeRelease(m_renderTargets[i]);

    Device* device = M2Render_()->getDevice();
    if (device != NULL)
        device->cleanup();
}

// FUNCTION: KERNEL 0x18000d370 ?execScissor@GXPacket@hx@@AEAAXPEBUScissorInfo@12@@Z
void GXPacket::execScissor(const ScissorInfo* scissor)
{
    Texture2D* renderTarget = m_renderTargets[m_currentRenderTarget];
    float width = (float)renderTarget->getPixelWidth();
    float height = (float)renderTarget->getPixelHeight();
    int left = (int)(width * scissor->left);
    int right = (int)(width * scissor->right);
    if (left < 0)
        left = 0;
    int top = (int)(height * scissor->top);
    int bottom = (int)(height * scissor->bottom);
    if (top < 0)
        top = 0;
    int maxX = (int)width;
    int maxY = (int)height;
    M2Context_()->setRenderState(render::RENDER_STATE_SCISSOR_ENABLE, 1);

    m2::render::ScissorRect rect;
    rect.x = left;
    rect.y = top;
    if (right > maxX)
        right = maxX;
    rect.width = right - left;
    if (bottom > maxY)
        bottom = maxY;
    rect.height = bottom - top;
    M2Context_()->m_rs.setScissor(rect);
}

// FUNCTION: KERNEL 0x18000d4b0 ?execScissor@GXPacket@hx@@AEAAXXZ
void GXPacket::execScissor()
{
    execScissor(&m_scissor);
}

// FUNCTION: KERNEL 0x18000d4f0
void GXPacket::forceDraw()
{
    ID3D11DeviceContext* d3dContext = M2Context_()->getD3DDeviceContext();
    ID3D11CommandList* commandList = NULL;
    if (d3dContext->FinishCommandList(TRUE, &commandList) == S_OK)
        M2Render_()->getDevice()->getImmediateContext()->getD3DDeviceContext()->ExecuteCommandList(commandList,
                                                                                                    FALSE);
    if (commandList != NULL) {
        commandList->Release();
        commandList = NULL;
    }
    setStateToDefault(false);
    // GLOBAL: KERNEL 0x180120220
    static unsigned int s_forceDrawCount;
    s_forceDrawCount++;
}

// FUNCTION: KERNEL 0x18000d5c0
Texture2D* GXPacket::getDepthStencil()
{
    return m_depthStencil;
}

// FUNCTION: KERNEL 0x18000d5e0
unsigned int Texture::getFrameTexture() const
{
    return m_frame;
}

// FUNCTION: KERNEL 0x18000d600
float* GXPacket::getHokanRateVector() const
{
    return s_hokanRate;
}

// FUNCTION: KERNEL 0x18000d610
OSThread* TextureLoadASyncManager::getLoadThread()
{
    return m_thread;
}

// FUNCTION: KERNEL 0x18000d640
int GXPacket::getPixelShaderType(const Texture2D* texture0, const Texture2D* texture1, bool fixedAlpha)
{
    int type = m_pixelShaderType + (texture0 != NULL);
    if (texture1 != NULL && m_pixelShaderType == PIXEL_SHADER_TYPE_3D)
        type = PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN;
    if (GetGlobalGxPacket().isAlphaToCoverage()) {
        if (type == PIXEL_SHADER_TYPE_3D_WITH_TEXTURE)
            type = PIXEL_SHADER_TYPE_3D_COVERAGEON;
        else if (type == PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN)
            type = PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN;
    }
    if (fixedAlpha)
        type = PIXEL_SHADER_TYPE_2D_WITH_TEXTURE_FIXEDALPHA;
    return type;
}

// FUNCTION: KERNEL 0x18000d6e0
Texture2D* GXPacket::getRenderTargetTexture(RENDER_TARGET target)
{
    return m_renderTargets[target];
}

// FUNCTION: KERNEL 0x18000d6f0
void GXPacket::getResolution(unsigned int& width, unsigned int& height)
{
    width = m_width;
    height = m_height;
}

// FUNCTION: KERNEL 0x18000d720
Buffer* GXPacket::getShaderConstBuffer(unsigned int index) const
{
    return m_constBuffers[index];
}

// FUNCTION: KERNEL 0x18000d7e0
Texture2D* Texture::getTexture2D() const
{
    return m_texture;
}

// FUNCTION: KERNEL 0x18000d810
void GXPacket::init(unsigned __int64 maxVertices, unsigned int option)
{
    M2Render_()->init(m2::render::Config(Size(640, 480), option));
    m_smoothShade = 0;
    checkWideMonitor(0, 0);

    Device* device = M2Render_()->getDevice();

    for (m2::render::VertexShader*& vs : m_vertexShaders)
        vs = NULL;
    m_vertexShaders[0] = device->createVertexShader(g_VS_0, sizeof(g_VS_0));
    m_vertexShaders[1] = device->createVertexShader(g_VS_1, sizeof(g_VS_1));
    m_vertexShaders[2] = device->createVertexShader(g_VS_2, sizeof(g_VS_2));
    m_vertexShaders[3] = device->createVertexShader(g_VS_3, sizeof(g_VS_3));
    m_vertexShaders[4] = device->createVertexShader(g_VS_4, sizeof(g_VS_4));
    m_vertexShaders[5] = device->createVertexShader(g_VS_5, sizeof(g_VS_5));
    m_vertexShaders[6] = device->createVertexShader(g_VS_6, sizeof(g_VS_6));
    m_vertexShaders[7] = device->createVertexShader(g_VS_7, sizeof(g_VS_7));
    m_vertexShaders[8] = device->createVertexShader(g_VS_8, sizeof(g_VS_8));
    m_vertexShaders[9] = device->createVertexShader(g_VS_9, sizeof(g_VS_9));
    m_vertexShaders[10] = device->createVertexShader(g_VS_10, sizeof(g_VS_10));
    m_vertexShaders[11] = device->createVertexShader(g_VS_11, sizeof(g_VS_11));
    m_vertexShaders[12] = device->createVertexShader(g_VS_12, sizeof(g_VS_12));
    m_vertexShaders[13] = device->createVertexShader(g_VS_13, sizeof(g_VS_13));
    m_vertexShaders[14] = device->createVertexShader(g_VS_NSkinBlack, sizeof(g_VS_NSkinBlack));
    m_vertexShaders[15] = device->createVertexShader(g_VS_SkinBlack, sizeof(g_VS_SkinBlack));

    for (m2::render::GeometryShader*& gs : m_geometryShaders)
        gs = NULL;
    m_geometryShaders[VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK] = device->createGeometryShader(
        g_GS_Default, sizeof(g_GS_Default),
        "GXPacket_VS_GS : VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK GS_Default",
        "GXPacket_VS_GS : VERTEX_GEOMETRY_SHADER_3D_TYPE_BLACK VS_NSkinBlack");
    m_geometryShaders[VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK] = device->createGeometryShader(
        g_GS_Default, sizeof(g_GS_Default),
        "GXPacket_VS_GS : VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK GS_Default",
        "GXPacket_VS_GS : VERTEX_GEOMETRY_SHADER_3DSKIN_TYPE_BLACK VS_SkinBlack");

    for (PixelShader*& ps : m_pixelShaders)
        ps = NULL;
m_pixelShaders[PIXEL_SHADER_TYPE_2D] =
        device->createPixelShader(g_PS, sizeof(g_PS), "GXPacket_PS : PIXEL_SHADER_TYPE_2D PS");
    m_pixelShaders[PIXEL_SHADER_TYPE_2D_WITH_TEXTURE] =
        device->createPixelShader(g_PS_Texture, sizeof(g_PS_Texture), "GXPacket_PS : PIXEL_SHADER_TYPE_2D_WITH_TEXTURE PS_Texture");
    m_pixelShaders[PIXEL_SHADER_TYPE_2D_WITH_TEXTURE_FIXEDALPHA] =
        device->createPixelShader(g_PS_TextureWithFixedAlpha, sizeof(g_PS_TextureWithFixedAlpha), "GXPacket_PS : PIXEL_SHADER_TYPE_2D_WITH_TEXTURE_FIXEDALPHA PS_TextureWithFixedAlpha");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D] =
        device->createPixelShader(g_PS_Model, sizeof(g_PS_Model), "GXPacket_PS : PIXEL_SHADER_TYPE_3D PS_Model");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_WITH_TEXTURE] =
        device->createPixelShader(g_PS_ModelTexture, sizeof(g_PS_ModelTexture), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_WITH_TEXTURE PS_ModelTexture");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP] =
        device->createPixelShader(g_PS_ModelTextureSp, sizeof(g_PS_ModelTextureSp), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_SP PS_ModelTextureSp");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN] =
        device->createPixelShader(g_PS_ModelTexture_hokan, sizeof(g_PS_ModelTexture_hokan), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN PS_ModelTexture_hokan");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_COVERAGEON] =
        device->createPixelShader(g_PS_ModelTexture_CoverageOn, sizeof(g_PS_ModelTexture_CoverageOn), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_COVERAGEON PS_ModelTexture_CoverageOn");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN] =
        device->createPixelShader(g_PS_ModelTexture_CoverageOn_hokan, sizeof(g_PS_ModelTexture_CoverageOn_hokan), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_COVERAGEON_HOKAN PS_ModelTexture_CoverageOn_hokan");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_SKIN_MONO] =
        device->createPixelShader(g_PS_SkinModel_mono, sizeof(g_PS_SkinModel_mono), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_SKIN_MONO PS_SkinModel_mono");
    m_pixelShaders[PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO] =
        device->createPixelShader(g_PS_SkinModelTexture_mono, sizeof(g_PS_SkinModelTexture_mono), "GXPacket_PS : PIXEL_SHADER_TYPE_3D_SKIN_WITH_TEXTURE_MONO PS_SkinModelTexture_mono");
    m_pixelShaders[PIXEL_SHADER_TEXABLEND] =
        device->createPixelShader(g_PS_TexaBlend, sizeof(g_PS_TexaBlend), "GXPacket_PS : PIXEL_SHADER_TEXABLEND PS_TexaBlend");
    m_pixelShaders[PIXEL_SHADER_DECAL] =
        device->createPixelShader(g_PS_Decal, sizeof(g_PS_Decal), "GXPacket_PS : PIXEL_SHADER_DECAL PS_Decal");
    m_pixelShaders[PIXEL_SHADER_FUDEVIEW] =
        device->createPixelShader(g_PS_FudeView, sizeof(g_PS_FudeView), "GXPacket_PS : PIXEL_SHADER_FUDEVIEW PS_FudeView");
    m_pixelShaders[PIXEL_SHADER_KURONIZIMI] =
        device->createPixelShader(g_PS_KuroNizimi, sizeof(g_PS_KuroNizimi), "GXPacket_PS : PIXEL_SHADER_KURONIZIMI PS_KuroNizimi");
    m_pixelShaders[PIXEL_SHADER_KURONIZIMIFULLBATTLE] =
        device->createPixelShader(g_PS_KuroNizimiFullBattle, sizeof(g_PS_KuroNizimiFullBattle), "GXPacket_PS : PIXEL_SHADER_KURONIZIMIFULLBATTLE PS_KuroNizimiFullBattle");
    m_pixelShaders[PIXEL_SHADER_KIDOVIEW] =
        device->createPixelShader(g_PS_KidoView, sizeof(g_PS_KidoView), "GXPacket_PS : PIXEL_SHADER_KIDOVIEW PS_KidoView");
    m_pixelShaders[PIXEL_SHADER_BEFOREBLOOM] =
        device->createPixelShader(g_PS_BeforeBloom, sizeof(g_PS_BeforeBloom), "GXPacket_PS : PIXEL_SHADER_BEFOREBLOOM PS_BeforeBloom");
    m_pixelShaders[PIXEL_SHADER_BLOOM] =
        device->createPixelShader(g_PS_Bloom, sizeof(g_PS_Bloom), "GXPacket_PS : PIXEL_SHADER_BLOOM PS_Bloom");
    m_pixelShaders[PIXEL_SHADER_MONOCHROME] =
        device->createPixelShader(g_PS_Monochrome, sizeof(g_PS_Monochrome), "GXPacket_PS : PIXEL_SHADER_MONOCHROME PS_Monochrome");
    m_pixelShaders[PIXEL_SHADER_FILTERTEXTURE] =
        device->createPixelShader(g_PS_FilterTexture, sizeof(g_PS_FilterTexture), "GXPacket_PS : PIXEL_SHADER_FILTERTEXTURE PS_FilterTexture");
    m_pixelShaders[PIXEL_SHADER_BOKASHI] =
        device->createPixelShader(g_PS_Bokashi, sizeof(g_PS_Bokashi), "GXPacket_PS : PIXEL_SHADER_BOKASHI PS_Bokashi");
    m_pixelShaders[PIXEL_SHADER_BOKASHI2] =
        device->createPixelShader(g_PS_Bokashi2, sizeof(g_PS_Bokashi2), "GXPacket_PS : PIXEL_SHADER_BOKASHI2 PS_Bokashi2");
    m_pixelShaders[PIXEL_SHADER_FOG] =
        device->createPixelShader(g_PS_Fog, sizeof(g_PS_Fog), "GXPacket_PS : PIXEL_SHADER_FOG PS_Fog");
    m_pixelShaders[PIXEL_SHADER_FOGMULTIPLY] =
        device->createPixelShader(g_PS_FogMultiply, sizeof(g_PS_FogMultiply), "GXPacket_PS : PIXEL_SHADER_FOGMULTIPLY PS_FogMultiply");
    m_pixelShaders[PIXEL_SHADER_SPBLEND] =
        device->createPixelShader(g_PS_SpBlend, sizeof(g_PS_SpBlend), "GXPacket_PS : PIXEL_SHADER_SPBLEND PS_SpBlend");
    m_pixelShaders[PIXEL_SHADER_SPBLEND2] =
        device->createPixelShader(g_PS_SpBlend2, sizeof(g_PS_SpBlend2), "GXPacket_PS : PIXEL_SHADER_SPBLEND2 PS_SpBlend2");
    m_pixelShaders[PIXEL_SHADER_KIDOMULTIPLY] =
        device->createPixelShader(g_PS_KidoMultiply, sizeof(g_PS_KidoMultiply), "GXPacket_PS : PIXEL_SHADER_KIDOMULTIPLY PS_KidoMultiply");
    m_pixelShaders[PIXEL_SHADER_ZMAP] =
        device->createPixelShader(g_PS_ZMap, sizeof(g_PS_ZMap), "GXPacket_PS : PIXEL_SHADER_ZMAP PS_ZMap");
    m_pixelShaders[PIXEL_SHADER_ZVIEW] =
        device->createPixelShader(g_PS_ZView, sizeof(g_PS_ZView), "GXPacket_PS : PIXEL_SHADER_ZVIEW PS_ZView");
    m_pixelShaders[PIXEL_SHADER_LENSFLARE] =
        device->createPixelShader(g_PS_LensFlare, sizeof(g_PS_LensFlare), "GXPacket_PS : PIXEL_SHADER_LENSFLARE PS_LensFlare");
    m_pixelShaders[PIXEL_SHADER_YUVTORGB] =
        device->createPixelShader(g_PS_YUVtoRGB, sizeof(g_PS_YUVtoRGB), "GXPacket_PS : PIXEL_SHADER_YUVTORGB PS_YUVtoRGB");
    m_pixelShaders[PIXEL_SHADER_PERSPECTIVE] =
        device->createPixelShader(g_PS_Perspective, sizeof(g_PS_Perspective), "GXPacket_PS : PIXEL_SHADER_PERSPECTIVE PS_Perspective");
    m_pixelShaders[PIXEL_SHADER_PERSPECTIVE_2X] =
        device->createPixelShader(g_PS_Perspective_2x, sizeof(g_PS_Perspective_2x), "GXPacket_PS : PIXEL_SHADER_PERSPECTIVE_2X PS_Perspective_2x");
    m_pixelShaders[PIXEL_SHADER_PERSPECTIVE_4X] =
        device->createPixelShader(g_PS_Perspective_4x, sizeof(g_PS_Perspective_4x), "GXPacket_PS : PIXEL_SHADER_PERSPECTIVE_4X PS_Perspective_4x");
    m_pixelShaders[PIXEL_SHADER_PERSPECTIVE_8X] =
        device->createPixelShader(g_PS_Perspective_8x, sizeof(g_PS_Perspective_8x), "GXPacket_PS : PIXEL_SHADER_PERSPECTIVE_8X PS_Perspective_8x");
    m_pixelShaders[PIXEL_SHADER_PERSPECTIVE_16X] =
        device->createPixelShader(g_PS_Perspective_16x, sizeof(g_PS_Perspective_16x), "GXPacket_PS : PIXEL_SHADER_PERSPECTIVE_16X PS_Perspective_16x");
    m_pixelShaders[PIXEL_SHADER_STANDARD] =
        device->createPixelShader(g_PS_Standard2, sizeof(g_PS_Standard2), "GXPacket_PS : PIXEL_SHADER_STANDARD PS_Standard2");
    m_pixelShaders[PIXEL_SHADER_BLACK_GEN] =
        device->createPixelShader(g_PS_Black_ModulateClut, sizeof(g_PS_Black_ModulateClut), "GXPacket_PS : PIXEL_SHADER_BLACK_GEN PS_Black_ModulateClut");
    m_pixelShaders[PIXEL_SHADER_BLACK_BLUR] =
        device->createPixelShader(g_PS_Black_Blur, sizeof(g_PS_Black_Blur), "GXPacket_PS : PIXEL_SHADER_BLACK_BLUR PS_Black_Blur");

    m_constBuffers[0] = M2Render_()->getDevice()->_createBuffer(0x40, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[1] = M2Render_()->getDevice()->_createBuffer(0x40, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[2] = M2Render_()->getDevice()->_createBuffer(0x20, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[3] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[4] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[5] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[6] = M2Render_()->getDevice()->_createBuffer(0x20, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[8] = M2Render_()->getDevice()->_createBuffer(0x900, render::USAGE_DYNAMIC,
                                                                render::BIND_CONSTANT_BUFFER, render::CPU_ACCESS_WRITE,
                                                                NULL, 0, 0);
    m_constBuffers[9] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[10] = M2Render_()->getDevice()->_createBuffer(0x40, render::USAGE_DEFAULT,
                                                                 render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[11] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                 render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[12] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                 render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[13] = M2Render_()->getDevice()->_createBuffer(0x10, render::USAGE_DEFAULT,
                                                                 render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    m_constBuffers[14] = M2Render_()->getDevice()->_createBuffer(0x20, render::USAGE_DEFAULT,
                                                                 render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    {
        wk::math::cVec color(1.0f, 1.0f, 1.0f, 1.0f);
        SubResource data;
        data.data = &color;
        M2Context_()->updateSubresorce(m_constBuffers[4], data);
    }

    const Size& resolution = device->getResolution();
    memset(m_renderTargets, 0, sizeof(m_renderTargets));
    unsigned int width = resolution.w;
    unsigned int height = resolution.h;
    m_width = width;
    m_height = height;

    hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
    m_renderTargets[RENDER_TARGET_MAIN] = device->getSwapChain()->getBackBuffer();
    m_renderTargets[RENDER_TARGET_MAIN]->addRef();
    m_renderTargets[RENDER_TARGET_HALF] =
        device->createRenderTarget(width / 2, height / 2, render::FORMAT_B8G8R8A8_UNORM, 4, 0, 0);
    {
        Size sizes[2] = {Size(width, height), Size(width, height)};
        device->createRenderTargetBatch(sizes, 2, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 2,
                                        &m_renderTargets[RENDER_TARGET_2]);
    }
    m_renderTargets[RENDER_TARGET_4] =
        device->createRenderTarget(width, height, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    m_renderTargets[RENDER_TARGET_WIDE] =
        device->createRenderTarget((int)(height * (4.0f / 3.0f)), height, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    {
        Size sizes[2] = {Size(width / 2, height / 2), Size(width / 2, height / 2)};
        device->createRenderTargetBatch(sizes, 2, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 1,
                                        &m_renderTargets[RENDER_TARGET_6]);
    }
    m_renderTargets[RENDER_TARGET_QUARTER] =
        device->createRenderTarget(width / 4, height / 4, render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    m_renderTargets[RENDER_TARGET_SUB0] = device->createRenderTarget(cMiniRenderWidth, cMiniRenderHeight,
                                                                     render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    m_renderTargets[RENDER_TARGET_SUB1] = device->createRenderTarget(cMiniRenderWidth, cMiniRenderHeight,
                                                                     render::FORMAT_B8G8R8A8_UNORM, 1, 0, 0);
    {
        unsigned int depthWidth = m_renderTargets[RENDER_TARGET_MAIN]->getWidth();
        unsigned int depthHeight = m_renderTargets[RENDER_TARGET_MAIN]->getHeight();
        m_depthStencils[DEPTHRENDER_TARGET_FULL] =
            device->createDepthStencil(depthWidth, depthHeight, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);
        m_depthStencils[DEPTHRENDER_TARGET_HALF] = device->createDepthStencil(
            depthWidth / 2, depthHeight / 2, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);
        m_depthStencils[DEPTHRENDER_TARGET_QUARTER] = device->createDepthStencil(
            depthWidth / 4, depthHeight / 4, render::FORMAT_D24_UNORM_S8_UINT, 1, 0, 0);
    }
    {
        Texture2D* backBuffer = m_renderTargets[RENDER_TARGET_MAIN];
        m_renderTargets[RENDER_TARGET_BACK_BUFFER] = device->createRenderTarget(
            backBuffer->getWidth(), backBuffer->getHeight(), backBuffer->getFormat(), 1, 0, 0);
    }

    m_maxVertices = (int)maxVertices;
    for (int i = 0; i < 4; i++)
        m_vertexBuffers[i] = M2Render_()->getDevice()->_createVertexBuffer(
            maxVertices * sizeof(GpuVertex), render::USAGE_DYNAMIC, sizeof(GpuVertex), 0, NULL);

    // every vertex buffer starts with a full-screen quad (setStateToDefault skips these 4 vertices)
    for (m_vertexBufferIndex = 0; m_vertexBufferIndex < 4; m_vertexBufferIndex++) {
        m_vertexIndex = 0;
        GpuVertex* vertices = lockVertexBuffer(4);
        vertices[0].x = -1.0f;
        vertices[0].y = 1.0f;
        vertices[0].z = 0.0f;
        vertices[0].color = 0xFFFFFFFF;
        vertices[0].u = 0.0f;
        vertices[0].v = 0.0f;
        vertices[0].s = 0.0f;
        vertices[0].t = 0.0f;
        vertices[1].x = 1.0f;
        vertices[1].y = 1.0f;
        vertices[1].z = 0.0f;
        vertices[1].color = 0xFFFFFFFF;
        vertices[1].u = 1.0f;
        vertices[1].v = 0.0f;
        vertices[1].s = 1.0f;
        vertices[1].t = 0.0f;
        vertices[2].x = -1.0f;
        vertices[2].y = -1.0f;
        vertices[2].z = 0.0f;
        vertices[2].color = 0xFFFFFFFF;
        vertices[2].u = 0.0f;
        vertices[2].v = 1.0f;
        vertices[2].s = 0.0f;
        vertices[2].t = 1.0f;
        vertices[3].x = 1.0f;
        vertices[3].y = -1.0f;
        vertices[3].z = 0.0f;
        vertices[3].color = 0xFFFFFFFF;
        vertices[3].u = 1.0f;
        vertices[3].v = 1.0f;
        vertices[3].s = 1.0f;
        vertices[3].t = 1.0f;
        unlockVertexBufferNonDraw();
    }
    m_vertexBufferIndex = 0;

    {
        InputLayout::Element elements[] = {
            InputLayout::Element("POSITION", 0, render::FORMAT_R32G32B32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("COLOR", 0, render::FORMAT_R8G8B8A8_UNORM, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("TEXCOORD", 0, render::FORMAT_R32G32B32A32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
        };
        InputLayout::Element skinElements[] = {
            InputLayout::Element("POSITION", 0, render::FORMAT_R32G32B32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("COLOR", 0, render::FORMAT_R8G8B8A8_UNORM, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("TEXCOORD", 0, render::FORMAT_R32G32B32A32_FLOAT, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("BLENDINDICES", 0, render::FORMAT_R8G8B8A8_UNORM, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
            InputLayout::Element("BLENDWEIGHT", 0, render::FORMAT_R8G8B8A8_UNORM, 0,
                                 InputLayout::Element::APPEND_ALIGNED_ELEMENT, render::INPUT_CLASS_PER_VERTEX, 0),
        };
        m_inputLayout = device->createInputLayout(elements, 3, m_vertexShaders[VERTEX_SHADER_TYPE_2D]);
        m_inputLayoutSkin = device->createInputLayout(skinElements, 5, m_vertexShaders[VERTEX_SHADER_TYPE_3D]);
    }

    m_resolveMultiSample = 0;
    m_alphaToCoverage.value = 0;
    m_multiSampleMode = ERESOLVE_MODE_NONE;
    m_vertexShaderType = -1;
    m_currentPixelShader = -1;
    m_cullMode = -1;
    m_resolveFilterCount = 0;
}

// FUNCTION: KERNEL 0x18000f0e0
void GXPacket::initFrame(bool clear)
{
    m2::system::Render* render = M2Render_();
    Context* context = M2Context_();
    Device* device = M2Render_()->getDevice();
    hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
    m_renderTargets[RENDER_TARGET_MAIN] = device->getSwapChain()->getBackBuffer();
    m_renderTargets[RENDER_TARGET_MAIN]->addRef();
    m_depthStencil = M2Render_()->getDevice()->getDepthStencil();
    m_resolveFilterCount = 0;
    render->begin();
    setStateToDefault(!M2Render_()->getDevice()->hasSkipedLastFrame() && clear);
}

// FUNCTION: KERNEL 0x18000f210
void GXPacket::initReductionBuffer(unsigned int quarter)
{
    m_reductionBuffer = 1;
    backupScissor();
    if (quarter == 0) {
        m_reductionTarget = RENDER_TARGET_6;
        M2Render_()->getDevice()->getScaler()->resolve(NULL, 0, NULL, 0, render::FORMAT_UNKNOWN,
                                                       m_depthStencils[DEPTHRENDER_TARGET_HALF], 0,
                                                       m_depthStencils[DEPTHRENDER_TARGET_FULL], 0);
        m_depthStencil = m_depthStencils[DEPTHRENDER_TARGET_HALF];
        swapRenderTarget((RENDER_TARGET)m_reductionTarget, true);
        Context* context = M2Context_();
        Vector4 clearColor;
        clearColor.x = 0.0f;
        clearColor.y = 0.0f;
        clearColor.z = 0.0f;
        clearColor.w = 1.0f;
        context->clearRenderTarget(m_renderTargets[m_currentRenderTarget], clearColor);
    } else {
        m_reductionTarget = RENDER_TARGET_QUARTER;
        Texture2D* src = m_renderTargets[RENDER_TARGET_6];
        Texture2D* dst = m_renderTargets[RENDER_TARGET_QUARTER];
        M2Context_()->copy(dst, src);
        M2Render_()->getDevice()->getScaler()->resolve(NULL, 0, NULL, 0, render::FORMAT_UNKNOWN,
                                                       m_depthStencils[DEPTHRENDER_TARGET_QUARTER], 0,
                                                       m_depthStencils[DEPTHRENDER_TARGET_HALF], 0);
        m_depthStencil = m_depthStencils[DEPTHRENDER_TARGET_QUARTER];
        swapRenderTarget((RENDER_TARGET)m_reductionTarget, true);
    }
    M2Context_()->reloadZCull(m_depthStencil);
    restoreScissor();
    setVertexShader((VERTEX_SHADER_TYPE)-1);
    setPixelShader((PIXEL_SHADER_TYPE)-2);
}

// FUNCTION: KERNEL 0x18000f4b0
void GXPacket::initTexture2D()
{
    m_currentPixelShader = -2;
    m_texture0 = NULL;
    m_texture1 = NULL;
    clearTexture2D();
}

// FUNCTION: KERNEL 0x18000f500
b32 GXPacket::isAlphaToCoverage()
{
    return m_alphaToCoverage;
}

// FUNCTION: KERNEL 0x18000f510
b32 TextureLoadASyncManager::isFinishLoad(Texture* texture)
{
    for (LoadRequest& request : m_requests) {
        if (request.texture == texture)
            return false;
    }
    return true;
}

#ifdef OPENKAMI_REPLAY
// Not in the original: lets the H2 harness wait at a frame start until every queued texture is loaded, so the frame in
// which Texture::isFinishloadASync turns true no longer depends on the loader thread's timing.
bool TextureLoadASyncManager::isBusy() const
{
    for (const LoadRequest& request : m_requests) {
        if (*(Texture* const volatile*)&request.texture != NULL)
            return true;
    }
    return false;
}
#endif

// FUNCTION: KERNEL 0x18000f550
b32 Texture::isFinishloadASync()
{
    return TextureLoadASyncManager::getSingletonInstance()->isFinishLoad(this);
}

// FUNCTION: KERNEL 0x18000f590
b32 TextureLoadASyncManager::isLoadThreadTerminate()
{
    return m_terminate;
}

// FUNCTION: KERNEL 0x18000f5a0 ?load@Texture@hx@@QEAA?AUb32@2@PEAXHU32@@Z
b32 Texture::load(void* data, int size, b32 allowQualityDecay)
{
    if (m_count != 0)
        return false;
    return _load(data, size, allowQualityDecay);
}

// FUNCTION: KERNEL 0x18000f5f0 ?load@Texture@hx@@QEAA?AUb32@2@PEBDU32@@Z
b32 Texture::load(const char* path, b32 allowQualityDecay)
{
    StreamFile file;
    if (!file.open(path, 1))
        return false;
    unsigned __int64 size = file.getSize();
    unsigned char* data = HX_NEW unsigned char[size];
    if (data != NULL)
        file.read(data, size);
    file.close();
    if (data == NULL)
        return false;
    b32 result = load(data, (int)size, allowQualityDecay);
    delete[] data;
    return result;
}

// FUNCTION: KERNEL 0x18000f720
b32 Texture::loadASync(void* data, int size, b32 allowQualityDecay)
{
    if (m_count != 0)
        return false;
    return TextureLoadASyncManager::getSingletonInstance()->addLoadTexture(this, data, size, allowQualityDecay);
}

// FUNCTION: KERNEL 0x18000f7b0
bool GXPacket::lockModelVertexBuffer(Buffer* vertexBuffer, Buffer* indexBuffer, void** vertices,
                                     unsigned short** indices)
{
    SubResource vertexData;
    SubResource indexData;
    Context* context = M2Context_();
    if (!context->map(vertexBuffer, 0, render::MAP_WRITE_NO_OVERWRITE, true, &vertexData))
        return false;
    if (!context->map(indexBuffer, 0, render::MAP_WRITE_NO_OVERWRITE, true, &indexData))
        return false;
    *vertices = (void*)vertexData.data;
    *indices = (unsigned short*)indexData.data;
    return true;
}

// FUNCTION: KERNEL 0x18000f8c0
GpuVertex* GXPacket::lockVertexBuffer(int count)
{
    Context* context = M2Context_();
    SubResource data;
    m_lockCount = count;
    if (m_vertexIndex + count > m_maxVertices)
        return NULL;
    if (!context->map(m_vertexBuffers[m_vertexBufferIndex], 0, render::MAP_WRITE_NO_OVERWRITE, true, &data))
        return NULL;
    return (GpuVertex*)data.data + m_vertexIndex;
}

// FUNCTION: KERNEL 0x18000f9a0
Texture2D* Texture::makeTexture(const void* data, int width, int height, int mipLevels, int count,
                                render::FORMAT format)
{
    SubResource* subResources = new SubResource[mipLevels * count];
    if (subResources == NULL)
        return NULL;

    unsigned int index = 0;
    for (int i = 0; i < count; i++) {
        for (int level = 0; level < mipLevels; level++) {
            int levelWidth = width >> level;
            int levelHeight = height >> level;
            render::SurfaceInfo info = render::calcSurfaceInfo(levelWidth > 1 ? levelWidth : 1,
                                                               levelHeight > 1 ? levelHeight : 1, format);
            subResources[index].data = data;
            subResources[index].rowPitch = info.pitch;
            subResources[index].depthPitch = 0;
            index++;
            data = (const unsigned char*)data + info.size;
        }
    }

    Texture2D* texture = M2Render_()->getDevice()->createTexture2D(width, height, mipLevels, format,
                                                                   render::USAGE_IMMUTABLE, 1,
                                                                   render::BIND_SHADER_RESOURCE, 0, subResources, 0);
    delete[] subResources;
    return texture;
}

// FUNCTION: KERNEL 0x18000fbf0
void GXPacket::releaseRenderTargetExceptSubRenderTarget()
{
    for (int i = 0; i < DEPTHRENDER_TARGET_NUM; i++)
        hx::safeRelease(m_depthStencils[i]);
    for (int i = 0; i < RENDER_TARGET_NUM; i++) {
        if (i == RENDER_TARGET_SUB0 || i == RENDER_TARGET_SUB1)
            continue;
        hx::safeRelease(m_renderTargets[i]);
    }
}

// FUNCTION: KERNEL 0x18000fce0
void GXPacket::remakeMultiSampleRenderTarget()
{
    unsigned int width = m_width;
    unsigned int height = m_height;
    hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
    m_renderTargets[RENDER_TARGET_MAIN] = M2Render_()->getDevice()->getSwapChain()->getBackBuffer();
    m_renderTargets[RENDER_TARGET_MAIN]->addRef();
    hx::safeRelease(m_renderTargets[RENDER_TARGET_HALF]);
    int sampleCount = m_renderTargets[RENDER_TARGET_MAIN]->getMultiSampleCount();
    m_renderTargets[RENDER_TARGET_HALF] = M2Render_()->getDevice()->createRenderTarget(
        width / 2, height / 2, render::FORMAT_B8G8R8A8_UNORM, sampleCount, 0, 0);
}

// FUNCTION: KERNEL 0x18000fe30
void GXPacket::resolveFilterBackBuffer(b32 force)
{
    Texture2D* backBuffer = M2Render_()->getDevice()->getSwapChain()->getBackBuffer();
    if ((force || m_resolveFilterCount < 1) && (backBuffer->getRuntimeFlag() & 1) != 0) {
        m_resolveFilterCount++;
        backBuffer->setRuntimeFlag((m2::render::TEX2D_RUNTIME_FLAG)(backBuffer->getRuntimeFlag() & ~1));
        unsigned int blend = M2Context_()->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 0);
        M2Context_()->copy(m_renderTargets[RENDER_TARGET_BACK_BUFFER], backBuffer);
        M2Context_()->setRenderState(render::RENDER_STATE_BLEND_ENABLE, blend);
    }
}

// FUNCTION: KERNEL 0x18000ff00
void GXPacket::resolveMultiSample()
{
    SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    backupScissor();
    swapChain->resolveMultiSample();
    hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
    m_renderTargets[RENDER_TARGET_MAIN] = swapChain->getBackBuffer();
    m_renderTargets[RENDER_TARGET_MAIN]->addRef();

    int mode = m_multiSampleMode;
    bool depth = mode >= ERESOLVE_MODE_DEPTH;
    if (mode >= ERESOLVE_MODE_DEPTH) {
        Texture2D* depthStencil = M2Render_()->getDevice()->getDepthStencil();
        m_depthStencil = m_depthStencils[DEPTHRENDER_TARGET_FULL];
        Scaler* scaler = M2Render_()->getDevice()->getScaler();
        scaler->resolve(NULL, 0, NULL, 0, render::FORMAT_UNKNOWN, m_depthStencil, 0,
                                                       depthStencil, 0);
    }
    if (m_alphaToCoverage.value != 0) {
        m_alphaToCoverage.value = 0;
        M2Context_()->setRenderState(render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);
    }
    m_resolveMultiSample = m_multiSampleMode > ERESOLVE_MODE_NONE ? 3 : 1;
    swapRenderTarget(RENDER_TARGET_MAIN, depth);
    if (mode >= ERESOLVE_MODE_DEPTH)
        M2Context_()->reloadZCull(m_depthStencil);
    restoreScissor();
}

// FUNCTION: KERNEL 0x180010140
void GXPacket::resolveReductionBuffer(unsigned int quarter)
{
    m_reductionBuffer = 0;
    m_depthStencil = m_depthStencils[DEPTHRENDER_TARGET_FULL];
    setZMode(0, render::COMPARISON_ALWAYS, 0);
    setAlphaCompare(render::COMPARISON_ALWAYS, 0);
    Context* context = M2Context_();
    context->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 1);
    context->setRenderState(render::RENDER_STATE_SRC_BLEND, D3D11_BLEND_ONE);
    context->setRenderState(render::RENDER_STATE_DEST_BLEND, D3D11_BLEND_SRC_ALPHA);
    context->setRenderState(render::RENDER_STATE_BLEND_OP, D3D11_BLEND_OP_ADD);
    context->setRenderState(render::RENDER_STATE_SRC_BLEND_ALPHA, D3D11_BLEND_ZERO);
    context->setRenderState(render::RENDER_STATE_DEST_BLEND_ALPHA, D3D11_BLEND_ZERO);
    context->setRenderState(render::RENDER_STATE_BLEND_OP_ALPHA, D3D11_BLEND_OP_ADD);
    Scaler* scaler = M2Render_()->getDevice()->getScaler();
    scaler->stretchRect(
        m_renderTargets[RENDER_TARGET_MAIN], NULL,
        m_renderTargets[quarter != 0 ? RENDER_TARGET_QUARTER : RENDER_TARGET_6], NULL,
        Scaler::FILTER_TYPE_LINEAR);
    swapRenderTarget(RENDER_TARGET_MAIN, true);
    context->reloadZCull(m_depthStencil);
    setVertexShader((VERTEX_SHADER_TYPE)-1);
    setPixelShader((PIXEL_SHADER_TYPE)-2);
}

// FUNCTION: KERNEL 0x180010360
void GXPacket::restoreScissor()
{
    m_scissor = m_backupScissor;
    execScissor(&m_backupScissor);
}

// FUNCTION: KERNEL 0x180010380
void GXPacket::revertMultiSample()
{
    SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    unsigned int resolve = m_resolveMultiSample;
    if (resolve == 0)
        return;

    backupScissor();
    if (resolve & 1) {
        swapChain->revertMultiSample();
        hx::safeRelease(m_renderTargets[RENDER_TARGET_MAIN]);
        m_renderTargets[RENDER_TARGET_MAIN] = swapChain->getBackBuffer();
        m_renderTargets[RENDER_TARGET_MAIN]->addRef();
        m_resolveMultiSample &= ~1;
    }
    bool depth = ((resolve >> 1) & 1) != 0;
    if (depth) {
        Texture2D* depthStencil = M2Render_()->getDevice()->getDepthStencil();
        m_depthStencil = m_depthStencils[DEPTHRENDER_TARGET_FULL];
        Scaler* scaler = M2Render_()->getDevice()->getScaler();
        scaler->resolve(NULL, 0, NULL, 0, render::FORMAT_UNKNOWN, depthStencil, 0,
                                                       m_depthStencil, 0);
        m_resolveMultiSample &= ~2;
        m_depthStencil = depthStencil;
    }
    if (m_alphaToCoverage.value != 0) {
        m_alphaToCoverage.value = 0;
        M2Context_()->setRenderState(render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);
    }
    swapRenderTarget(RENDER_TARGET_MAIN, depth);
    if (depth)
        M2Context_()->reloadZCull(m_depthStencil);
    restoreScissor();
}

// FUNCTION: KERNEL 0x1800105c0
void GXPacket::set2DVertexBuffer()
{
    static const unsigned int stride = sizeof(GpuVertex);
    static const unsigned int offset = 0;
    Context* context = M2Context_();
    context->m_ia.setInputLayout(m_inputLayout);
    context->m_ia.setVertexBuffers(0, 1, &m_vertexBuffers[m_vertexBufferIndex], &stride, &offset);
}

// FUNCTION: KERNEL 0x180010660
void GXPacket::setAlphaCompare(render::COMPARISON func, unsigned char ref)
{
    Context* context = M2Context_();
    if (func == render::COMPARISON_ALWAYS) {
        context->setRenderState(render::RENDER_STATE_ALPHA_TEST_ENABLE, 0);
    } else {
        context->setRenderState(render::RENDER_STATE_ALPHA_TEST_ENABLE, 1);
        context->setRenderState(render::RENDER_STATE_ALPHA_REF, ref);
        context->setRenderState(render::RENDER_STATE_ALPHA_FUNC, func);
    }
}

// FUNCTION: KERNEL 0x180010700
void GXPacket::setAlphaToCoverage(b32 enable)
{
    if (m_renderTargets[m_currentRenderTarget]->getMultiSampleCount() <= 2)
        enable = false;
    if (enable != m_alphaToCoverage.value) {
        m_alphaToCoverage.value = enable;
        M2Context_()->setRenderState(render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, enable);
    }
}

// FUNCTION: KERNEL 0x180010770
void GXPacket::setAntiAliasingMode(b32 enable)
{
    M2Context_()->setRenderState(render::RENDER_STATE_MULTISAMPLE_ENABLE, enable);
}

// The alpha-channel equivalent of a color blend factor.
static inline unsigned int toAlphaBlend(unsigned int blend)
{
    if (blend == D3D11_BLEND_SRC_COLOR)
        return D3D11_BLEND_SRC_ALPHA;
    if (blend == D3D11_BLEND_DEST_COLOR)
        return D3D11_BLEND_DEST_ALPHA;
    return blend;
}

// FUNCTION: KERNEL 0x1800107a0
void GXPacket::setBlendMode(_WKBlendMode mode, _WKBlendFactor src, _WKBlendFactor dst)
{
    // D3D11_BLEND for each _WKBlendFactor
    static const unsigned int s_blendFactors[] = {
        D3D11_BLEND_ZERO,       D3D11_BLEND_ONE,            D3D11_BLEND_SRC_COLOR,  D3D11_BLEND_INV_SRC_COLOR,
        D3D11_BLEND_SRC_ALPHA,  D3D11_BLEND_INV_SRC_ALPHA,  D3D11_BLEND_DEST_ALPHA, D3D11_BLEND_INV_DEST_ALPHA,
        D3D11_BLEND_DEST_COLOR, D3D11_BLEND_INV_DEST_COLOR,
    };
    Context* context = M2Context_();
    switch (mode) {
    case WK_BM_NONE:
    case WK_BM_LOGIC:
        context->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 0);
        break;
    case WK_BM_BLEND:
    case WK_BM_SUBTRACT:
    case WK_BM_REVSUBTRACT: {
        context->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 1);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND, s_blendFactors[src]);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND, s_blendFactors[dst]);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND_ALPHA, s_blendFactors[src]);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND_ALPHA, s_blendFactors[dst]);
        unsigned int op = mode == WK_BM_SUBTRACT      ? D3D11_BLEND_OP_SUBTRACT
                          : mode == WK_BM_REVSUBTRACT ? D3D11_BLEND_OP_REV_SUBTRACT
                                                      : D3D11_BLEND_OP_ADD;
        context->setRenderState(render::RENDER_STATE_BLEND_OP, op);
        context->setRenderState(render::RENDER_STATE_BLEND_OP_ALPHA, op);
        break;
    }
    case WK_BM_5:
        context->setRenderState(render::RENDER_STATE_ALPHA_TEST_ENABLE, 1);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND, s_blendFactors[src]);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND, s_blendFactors[dst]);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND_ALPHA, toAlphaBlend(s_blendFactors[src]));
        context->setRenderState(render::RENDER_STATE_DEST_BLEND_ALPHA, toAlphaBlend(s_blendFactors[src]));
        context->setRenderState(render::RENDER_STATE_BLEND_OP, D3D11_BLEND_OP_ADD);
        context->setRenderState(render::RENDER_STATE_BLEND_OP_ALPHA, D3D11_BLEND_OP_ADD);
        break;
    case WK_BM_6:
        context->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 1);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND, D3D11_BLEND_SRC_ALPHA);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND, D3D11_BLEND_ONE);
        context->setRenderState(render::RENDER_STATE_BLEND_OP, D3D11_BLEND_OP_ADD);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND_ALPHA, D3D11_BLEND_ZERO);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND_ALPHA, D3D11_BLEND_ONE);
        context->setRenderState(render::RENDER_STATE_BLEND_OP_ALPHA, D3D11_BLEND_OP_ADD);
        break;
    case WK_BM_7:
        context->setRenderState(render::RENDER_STATE_BLEND_ENABLE, 1);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND, D3D11_BLEND_SRC_ALPHA);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND, D3D11_BLEND_INV_SRC_ALPHA);
        context->setRenderState(render::RENDER_STATE_BLEND_OP, D3D11_BLEND_OP_ADD);
        context->setRenderState(render::RENDER_STATE_SRC_BLEND_ALPHA, D3D11_BLEND_ZERO);
        context->setRenderState(render::RENDER_STATE_DEST_BLEND_ALPHA, D3D11_BLEND_INV_SRC_ALPHA);
        context->setRenderState(render::RENDER_STATE_BLEND_OP_ALPHA, D3D11_BLEND_OP_ADD);
        break;
    }
}

// FUNCTION: KERNEL 0x180010ac0
void GXPacket::setCullMode(CULLMODE mode)
{
    if (mode != m_cullMode) {
        Context* context = M2Context_();
        context->setRenderState(render::RENDER_STATE_CULL_MODE, mode);
        m_cullMode = mode;
    }
}

// FUNCTION: KERNEL 0x180010b10
void GXPacket::setCurrentScreenSize()
{
    Texture2D* renderTarget = m_renderTargets[m_currentRenderTarget];
    if (renderTarget != NULL) {
        s_hokanRate[2] = (float)renderTarget->getWidth();
        s_hokanRate[3] = (float)renderTarget->getHeight();
    } else {
        s_hokanRate[2] = 0.0f;
        s_hokanRate[3] = 0.0f;
    }
    Buffer* buffer = m_constBuffers[12];
    SubResource data(s_hokanRate, 0, 0);
    M2Context_()->updateSubresorce(buffer, data);
    M2Context_()->m_vs.setConstantBuffer(12, buffer);
    M2Context_()->m_ps.setConstantBuffer(12, buffer);
}

// FUNCTION: KERNEL 0x180010bf0
void GXPacket::setDisplayScreenSize(float aspect)
{
    SwapChain* swapChain = M2Render_()->getDevice()->getSwapChain();
    swapChain->adjustAspectRatio(aspect, aspect);
}

// FUNCTION: KERNEL 0x180010c50
void GXPacket::setHokanRateParam(float rate)
{
    s_hokanRate[0] = rate;
    Buffer* buffer = m_constBuffers[12];
    SubResource data(s_hokanRate, 0, 0);
    M2Context_()->updateSubresorce(buffer, data);
    M2Context_()->m_vs.setConstantBuffer(12, buffer);
    M2Context_()->m_ps.setConstantBuffer(12, buffer);
}

// FUNCTION: KERNEL 0x180010cf0
void GXPacket::setPixelShader(PIXEL_SHADER_TYPE type)
{
    m_pixelShaderType = type;
}

// FUNCTION: KERNEL 0x180010d00
void GXPacket::setPixelShaderF(PIXEL_SHADER_TYPE type)
{
    m_pixelShaderType = type;
    M2Context_()->m_ps.setShader(m_pixelShaders[type]);
}

// FUNCTION: KERNEL 0x180010d50 ?setPixelShaderParam@GXPacket@hx@@QEAAXPEAVPixelShader@render@m2@@QEBDPEBM@Z
void GXPacket::setPixelShaderParam(PixelShader* shader, const char* const name, const float* value)
{
    unsigned int index;
    if (lstrcmpA(name, "PARAM") == 0)
        index = 9;
    else if (lstrcmpA(name, "INVPROJ") == 0)
        index = 10;
    else if (lstrcmpA(name, "FudeColor") == 0)
        index = 11;
    else if (lstrcmpA(name, "HokanRate") == 0)
        index = 12;
    else if (lstrcmpA(name, "gYure") == 0)
        index = 13;
    else if (lstrcmpA(name, "gTextureSize") == 0)
        index = 14;
    else
        return;

    Buffer* buffer = m_constBuffers[index];
    SubResource data;
    data.data = value;
    M2Context_()->updateSubresorce(buffer, data);
    M2Context_()->m_ps.setConstantBuffer(index >= 13 ? index - 13 : index, buffer);
}

// FUNCTION: KERNEL 0x180010eb0 ?setPixelShaderParam@GXPacket@hx@@QEAAXW4PIXEL_SHADER_TYPE@12@QEBDPEBM@Z
void GXPacket::setPixelShaderParam(PIXEL_SHADER_TYPE type, const char* const name, const float* value)
{
    setPixelShaderParam(m_pixelShaders[type], name, value);
}

// FUNCTION: KERNEL 0x180010ed0
void GXPacket::setPixelShaderType(int type, const Texture2D* texture1)
{
    Context* context = M2Context_();
    if (m_currentPixelShader != type || (texture1 != NULL && m_pixelShaderType == PIXEL_SHADER_TYPE_3D)) {
        m_currentPixelShader = type;
        if (type >= 0)
            context->m_ps.setShader(m_pixelShaders[type]);
    }
}

// FUNCTION: KERNEL 0x180010f50
void GXPacket::setRenderMode(int colorWriteMask)
{
    M2Context_()->setRenderState(render::RENDER_STATE_COLOR_WRITE_ENABLE0, colorWriteMask);
}

// FUNCTION: KERNEL 0x180010f90
void GXPacket::setScissor(const ScissorInfo* scissor)
{
    m_scissor = *scissor;
    if (m_scissor.left < 0.0f)
        m_scissor.left = 0.0f;
    if (m_scissor.right < 0.0f)
        m_scissor.right = 0.0f;
    else if (m_scissor.left > 1.0f)
        m_scissor.left = 1.0f;
    else if (m_scissor.right > 1.0f)
        m_scissor.right = 1.0f;
    if (m_scissor.left > m_scissor.right)
        m_scissor.left = m_scissor.right;

    if (m_scissor.top < 0.0f)
        m_scissor.top = 0.0f;
    if (m_scissor.bottom < 0.0f)
        m_scissor.bottom = 0.0f;
    else if (m_scissor.top > 1.0f)
        m_scissor.top = 1.0f;
    else if (m_scissor.bottom > 1.0f)
        m_scissor.bottom = 1.0f;
    if (m_scissor.top > m_scissor.bottom)
        m_scissor.top = m_scissor.bottom;

    execScissor(&m_scissor);
}

// FUNCTION: KERNEL 0x1800110b0
void GXPacket::setSmoothShadeMode(unsigned int smooth)
{
    m_smoothShade = smooth != 0;
}

// FUNCTION: KERNEL 0x1800110d0
void GXPacket::setStateToDefault(bool nextVertexBuffer)
{
    static const unsigned int stride = sizeof(GpuVertex);
    static const unsigned int offset = 0;

    m_cullMode = -1;
    {
        render::Viewport viewport;
        viewport.x = 0.0f;
        viewport.y = 0.0f;
        viewport.width = (float)m_renderTargets[RENDER_TARGET_MAIN]->getPixelWidth();
        viewport.height = (float)m_renderTargets[RENDER_TARGET_MAIN]->getPixelHeight();
        viewport.minDepth = 0.0f;
        viewport.maxDepth = 1.0f;
        M2Context_()->m_rs.setViewport(viewport);
    }
    if (nextVertexBuffer)
        m_vertexBufferIndex = (m_vertexBufferIndex + 1) % 4;
    M2Context_()->m_ia.setVertexBuffers(0, 1, &m_vertexBuffers[m_vertexBufferIndex], &stride, &offset);
    m_vertexIndex = 4;
    m_pixelShaderType = PIXEL_SHADER_TYPE_2D;
    m_reductionBuffer = 0;
    m_texture0 = NULL;
    m_texture1 = NULL;
    m_vertexShaderType = -1;
    m_currentPixelShader = -2;
    M2Context_()->m_ps.clearShaderResources(0, 3);
    m_scissor.left = 0.0f;
    m_scissor.top = 0.0f;
    m_scissor.bottom = 1.0f;
    m_scissor.right = 1.0f;
    setRenderMode(0xF);
    swapRenderTarget(RENDER_TARGET_MAIN, true);
    M2Context_()->m_vs.setConstantBuffer(4, m_constBuffers[4]);
    M2Context_()->m_vs.setConstantBuffer(2, m_constBuffers[2]);
}

// FUNCTION: KERNEL 0x180011300 ?setTexture2D@GXPacket@hx@@QEAAXPEBVTexture2D@render@m2@@0_N@Z
void GXPacket::setTexture2D(const Texture2D* texture0, const Texture2D* texture1, bool fixedAlpha)
{
    int type = getPixelShaderType(texture0, texture1, fixedAlpha);
    setPixelShaderType(type, texture1);

    Context* context = M2Context_();
    if (m_texture0 != texture0 || (type == PIXEL_SHADER_TYPE_3D_WITH_TEXTURE_HOKAN && m_texture1 != texture1)) {
        m_texture0 = texture0;
        m_texture1 = texture1;
        if (texture0 != NULL) {
            const Texture2D* textures[2] = {texture0, NULL};
            int count = 1;
            if (texture1 != NULL) {
                textures[1] = texture1;
                count = 2;
            }
            context->m_ps.setShaderResources(0, count, textures, NULL);
        }
    }
}

// FUNCTION: KERNEL 0x180011490
void GXPacket::setTexture2DSP(const Texture2D* texture0, const Texture2D* texture1, const Texture2D* texture2)
{
    Context* context = M2Context_();
    const Texture2D* textures[16] = {};
    textures[0] = texture0;
    textures[1] = texture1;
    textures[2] = texture2;
    context->m_ps.setShaderResources(0, 16, textures, NULL);
    int type = m_pixelShaderType;
    if (m_currentPixelShader != type) {
        m_currentPixelShader = type;
        if (type >= 0)
            context->m_ps.setShader(m_pixelShaders[type]);
    }
}

// FUNCTION: KERNEL 0x1800115a0
void GXPacket::setTexture(const Texture* texture0, const Texture* texture1)
{
    const Texture2D* texture2D0 = NULL;
    const Texture2D* texture2D1 = NULL;
    unsigned int frame = 0;
    if (texture0 != NULL) {
        texture2D0 = texture0->getTexture2D();
        frame = texture0->getFrameTexture();
    }
    if (texture1 != NULL)
        texture2D1 = texture1->getTexture2D();
    setTexture2D(texture2D0, texture2D1, frame != 0);
}

// FUNCTION: KERNEL 0x1800115e0
void GXPacket::setVertexShader(VERTEX_SHADER_TYPE type)
{
    m_vertexShaderType = type;
    if (type >= 0) {
        M2Context_()->m_vs.setShader(m_vertexShaders[type]);
        M2Context_()->m_gs.setShader(m_geometryShaders[type]);
    } else {
        M2Context_()->m_vs.setShader(NULL);
        M2Context_()->m_gs.setShader(NULL);
    }
}

// FUNCTION: KERNEL 0x180011690
void Texture::setWrap(RENDERSTATE u, RENDERSTATE v)
{
    // D3D11_TEXTURE_ADDRESS_MODE for each RENDERSTATE
    static const Sampler::Desc::Wrap s_wrapModes[] = {
        Sampler::Desc::WRAP_WRAP,
        Sampler::Desc::WRAP_CLAMP,
        Sampler::Desc::WRAP_MIRROR,
    };
    M2Context_()->m_ps.setWrap(s_wrapModes[u], s_wrapModes[v], Sampler::Desc::WRAP_CLAMP);
}

// FUNCTION: KERNEL 0x1800116f0
void GXPacket::setZMode(unsigned int enable, render::COMPARISON func, unsigned int write)
{
    Context* context = M2Context_();
    context->setRenderState(render::RENDER_STATE_DEPTH_ENABLE, enable);
    context->setRenderState(render::RENDER_STATE_DEPTH_FUNC, func);
    context->setRenderState(render::RENDER_STATE_DEPTH_WRITE_ENABLE, write);
}

// FUNCTION: KERNEL 0x180011780
void GXPacket::swapRenderTarget(RENDER_TARGET target, bool depth)
{
    m_currentRenderTarget = target;
    Context* context = M2Context_();
    Texture2D* depthStencil = NULL;
    if (depth)
        depthStencil = m_depthStencil;
    context->m_om.setRenderTargets(1, &m_renderTargets[target], depthStencil);
    render::Viewport viewport;
    viewport.x = 0.0f;
    viewport.y = 0.0f;
    viewport.width = (float)m_renderTargets[target]->getPixelWidth();
    viewport.height = (float)m_renderTargets[target]->getPixelHeight();
    viewport.minDepth = 0.0f;
    viewport.maxDepth = 1.0f;
    context->m_rs.setViewport(viewport);
    execScissor();
    setCurrentScreenSize();
}

// FUNCTION: KERNEL 0x1800118a0
void GXPacket::transMatrix()
{
    setVertexShader(VERTEX_SHADER_TYPE_2D);
    setPixelShader(PIXEL_SHADER_TYPE_2D);
    {
        Context* context = M2Context_();
        SubResource data(&m_localWorld, 0, 0);
        Buffer* buffer = m_constBuffers[0];
        context->updateSubresorce(buffer, data);
        context->m_vs.setConstantBuffer(0, buffer);
    }
    transProjectionViewMatrix();
    set2DVertexBuffer();
}

// FUNCTION: KERNEL 0x1800119d0
void GXPacket::transModelMatrixNoSkin(const math::Matrix44* matrix)
{
    SubResource data;
    data.data = matrix;
    M2Context_()->updateSubresorce(m_constBuffers[0], data);
    M2Context_()->m_vs.setConstantBuffer(0, m_constBuffers[0]);
}

// FUNCTION: KERNEL 0x180011a40
void GXPacket::transModelMatrixSkin(const math::Matrix44* matrices, unsigned int count)
{
    if (matrices == NULL)
        return;
    SubResource data;
    b32 wait = true;
    if (M2Context_()->map(m_constBuffers[8], 0, render::MAP_WRITE_DISCARD, wait, &data)) {
        // the skin matrices are uploaded as 3 rows (float4x3)
        float* dst = (float*)data.data;
        for (unsigned int i = 0; i < count; i++) {
            memcpy(dst, &matrices[i], sizeof(float) * 12);
            dst += 12;
        }
        M2Context_()->unmap(m_constBuffers[8], 0);
    }
    Buffer* buffers[] = {m_constBuffers[8]};
    M2Context_()->m_vs.setConstantBuffers(8, 1, buffers);
}

// FUNCTION: KERNEL 0x180011b90
void GXPacket::transProjectionViewMatrix()
{
    transVectors(m_viewProjection.m[0], 4, 1);
}

// FUNCTION: KERNEL 0x180011c10
void GXPacket::transTexCoordinateMatrix(const math::Matrix44& matrix)
{
    SubResource data(&matrix, 0, 0);
    M2Context_()->updateSubresorce(m_constBuffers[2], data);
    M2Context_()->m_vs.setConstantBuffer(2, m_constBuffers[2]);
    {
        Context* context = M2Context_();
        Buffer* buffer = m_constBuffers[3];
        data.data = matrix.m[2];
        data.rowPitch = 0;
        data.depthPitch = 0;
        context->updateSubresorce(buffer, data);
        context->m_vs.setConstantBuffer(3, buffer);
    }
    {
        Context* context = M2Context_();
        Buffer* buffer = m_constBuffers[4];
        data.data = matrix.m[3];
        data.rowPitch = 0;
        data.depthPitch = 0;
        context->updateSubresorce(buffer, data);
        context->m_vs.setConstantBuffer(4, buffer);
    }
}

// FUNCTION: KERNEL 0x180011d50 ?transVectors@GXPacket@hx@@QEAAXPEBMII@Z
void GXPacket::transVectors(const float* vectors, unsigned int count, unsigned int index)
{
    Context* context = M2Context_();
    SubResource data;
    data.data = vectors;
    Buffer* buffer = m_constBuffers[index];
    context->updateSubresorce(buffer, data);
    context->m_vs.setConstantBuffer(index >= 13 ? index - 13 : index, buffer);
}

// FUNCTION: KERNEL 0x180011df0 ?transVectors@GXPacket@hx@@QEAAXPEBMIIPEAVContext@render@m2@@@Z
void GXPacket::transVectors(const float* vectors, unsigned int count, unsigned int index, Context* context)
{
    SubResource data;
    data.data = vectors;
    Buffer* buffer = m_constBuffers[index];
    context->updateSubresorce(buffer, data);
    context->m_vs.setConstantBuffer(index >= 13 ? index - 13 : index, buffer);
}

// FUNCTION: KERNEL 0x180011e70 ?transVectors@GXPacket@hx@@QEAAXPEBMIPEBD@Z
void GXPacket::transVectors(const float* vectors, unsigned int count, const char* name)
{
}

// FUNCTION: KERNEL 0x180011e80
void GXPacket::unlockModelVertexBuffer(Buffer* vertexBuffer, Buffer* indexBuffer)
{
    Context* context = M2Context_();
    context->unmap(vertexBuffer, 0);
    context->unmap(indexBuffer, 0);
}

// FUNCTION: KERNEL 0x180011ee0
void GXPacket::unlockVertexBuffer(render::PRIMITIVE_TYPE type)
{
    Context* context = M2Context_();
    context->m_ia.setPrimitiveType(type);
    context->draw(m_lockCount, m_vertexIndex);
    m_vertexIndex += m_lockCount;
    context->unmap(m_vertexBuffers[m_vertexBufferIndex], 0);
}

// FUNCTION: KERNEL 0x180011f70
void GXPacket::unlockVertexBufferNonDraw()
{
    Context* context = M2Context_();
    m_vertexIndex += m_lockCount;
    context->unmap(m_vertexBuffers[m_vertexBufferIndex], 0);
}

// FUNCTION: KERNEL 0x180011fc0
void GXPacket::update(unsigned int syncInterval, unsigned int (*beforeEnd)(void*), void (*afterEnd)(void*),
                      void* param)
{
    m2::system::Render* render = M2Render_();
    unsigned int skip = 0;
    if (beforeEnd != NULL)
        skip = beforeEnd(param);
    M2Render_()->getDevice()->setDrawSkip(skip != 0);
    render->end();
    if (afterEnd != NULL)
        afterEnd(param);
    render->swap(syncInterval);
    M2Render_()->getDevice()->setDrawSkip(false);
    m_resolveMultiSample = 0;
    if (m_alphaToCoverage.value != 0) {
        m_alphaToCoverage.value = 0;
        M2Context_()->setRenderState(render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);
    }
    m_swapCount++;
    m_multiSampleMode = ERESOLVE_MODE_NONE;
}

// FUNCTION: KERNEL 0x1800120d0
void TextureLoadASyncManager::updateLoadThread()
{
    OSWaitSemaphore(m_semaphore);
    for (LoadRequest& request : m_requests) {
        if (request.texture != NULL) {
            request.texture->_load(request.data, request.size, request.allowQualityDecay);
            request.texture = NULL;
            request.data = NULL;
            request.size = 0;
            request.allowQualityDecay.value = 0;
        }
    }
    OSSignalSemaphore(m_semaphore);
}

// FUNCTION: KERNEL 0x180012190
void GXPacket::zBias(float slopeScaled, float bias)
{
    Context* context = M2Context_();
    context->setRenderState(render::RENDER_STATE_DEPTH_ENABLE, 1);
    if (slopeScaled == 0.0f && bias == 0.0f) {
        context->setRenderState(render::RENDER_STATE_SLOPE_SCALED_DEPTH_BIAS, 0);
        context->setRenderState(render::RENDER_STATE_DEPTH_BIAS, 0);
    } else {
        context->setRenderState(render::RENDER_STATE_SLOPE_SCALED_DEPTH_BIAS, *(unsigned int*)&slopeScaled);
        context->setRenderState(render::RENDER_STATE_DEPTH_BIAS, *(unsigned int*)&bias);
    }
}

// FUNCTION: KERNEL 0x180012250
void GXPacket::zBiasInvalidation()
{
    Context* context = M2Context_();
    context->setRenderState(render::RENDER_STATE_DEPTH_ENABLE, 1);
    context->setRenderState(render::RENDER_STATE_SLOPE_SCALED_DEPTH_BIAS, 0);
    context->setRenderState(render::RENDER_STATE_DEPTH_BIAS, 0);
}

} // namespace hx

namespace test {

// Not exported: the launcher's loop condition.
bool loop();

// FUNCTION: KERNEL 0x18000beb0
void begin()
{
    m2::M2Render_()->begin();
}

// FUNCTION: KERNEL 0x18000d330
void end(unsigned int syncInterval)
{
    m2::M2Render_()->end();
    m2::M2Render_()->swap(syncInterval);
}

// FUNCTION: KERNEL 0x18000d4c0
void finish()
{
    hx::s_gxPacket.end();
    hx::TextureLoadASyncManager::getSingletonInstance()->Finalize();
}

// FUNCTION: KERNEL 0x18000f090
void init(unsigned __int64 maxVertices, unsigned int option)
{
    hx::TextureLoadASyncManager::getSingletonInstance()->Initialize();
    hx::s_gxPacket.init(maxVertices, option);
}

// FUNCTION: KERNEL 0x18000f990 ?loop@test@@YA_NXZ
bool loop()
{
    return true;
}

} // namespace test

// Template and inline copies emitted in this object.
// FUNCTION: KERNEL 0x18000b110 ??$safeRelease@VBuffer@render@m2@@@hx@@YAXAEAPEAVBuffer@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b160 ??$safeRelease@VGeometryShader@render@m2@@@hx@@YAXAEAPEAVGeometryShader@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b1b0 ??$safeRelease@VInputLayout@render@m2@@@hx@@YAXAEAPEAVInputLayout@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b200 ??$safeRelease@VPixelShader@render@m2@@@hx@@YAXAEAPEAVPixelShader@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b250 ??$safeRelease@VTexture2D@render@m2@@@hx@@YAXAEAPEAVTexture2D@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b2a0 ??$safeRelease@VVertexShader@render@m2@@@hx@@YAXAEAPEAVVertexShader@render@m2@@@Z
// FUNCTION: KERNEL 0x18000b2f0 ??$safeDelete@UOSSemaphore@@@hx@@YAXAEAPEAUOSSemaphore@@@Z
// FUNCTION: KERNEL 0x18000b330 ??$safeDelete@UOSThread@wk@@@hx@@YAXAEAPEAUOSThread@wk@@@Z
// FUNCTION: KERNEL 0x18000b410 ??0?$KernelSingletonObject@VTextureLoadASyncManager@hx@@@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x18000b490 ??0LoadRequest@TextureLoadASyncManager@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x18000b4b0 ??0Size@hx@@QEAA@HH@Z
// FUNCTION: KERNEL 0x18000b4c0 ??0SubResource@render@m2@@QEAA@XZ
// FUNCTION: KERNEL 0x18000b5e0 ??0b32@hx@@QEAA@I@Z
// FUNCTION: KERNEL 0x18000b5f0 ??0cVec@math@wk@@QEAA@MMMM@Z
// FUNCTION: KERNEL 0x18000b610 ??1?$KernelSingletonObject@VTextureLoadASyncManager@hx@@@hx@@UEAA@XZ
// FUNCTION: KERNEL 0x18000b620 ??1FileDDS@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x18000b650 ??1LoadRequest@TextureLoadASyncManager@hx@@QEAA@XZ
// FUNCTION: KERNEL 0x18000b6c0 ??B?$LE@I@endian@hx@@QEBAIXZ
// FUNCTION: KERNEL 0x18000b860 ??_H@YAXPEAX_K1P6APEAX0@Z@Z
// FUNCTION: KERNEL 0x18000b6d0 ??_E?$KernelSingletonObject@VTextureLoadASyncManager@hx@@@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18000b780 ??_ETextureLoadASyncManager@hx@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18000d5d0 ?getFormat@Texture2D@render@m2@@QEBA?AW4FORMAT@2hx@@XZ
// FUNCTION: KERNEL 0x18000d5f0 ?getHeight@Texture2D@render@m2@@QEBAHXZ
// FUNCTION: KERNEL 0x18000d620 ?getMultiSampleCount@Texture2D@render@m2@@QEBAHXZ
// FUNCTION: KERNEL 0x18000d630 ?getPixelHeight@Texture2D@render@m2@@QEBAHXZ
// FUNCTION: KERNEL 0x18000d6d0 ?getPixelWidth@Texture2D@render@m2@@QEBAHXZ
// FUNCTION: KERNEL 0x18000d710 ?getRuntimeFlag@Texture2D@render@m2@@QEBA?AW4TEX2D_RUNTIME_FLAG@23@XZ
// FUNCTION: KERNEL 0x18000d730 ?getSingletonInstance@?$KernelSingletonObject@VTextureLoadASyncManager@hx@@@hx@@SAPEAVTextureLoadASyncManager@2@XZ
// FUNCTION: KERNEL 0x18000d7f0 ?getWidth@Texture2D@render@m2@@QEBAHXZ
// FUNCTION: KERNEL 0x18000d800 ?hasSkipedLastFrame@Device@render@m2@@QEBA_NXZ
// FUNCTION: KERNEL 0x180010650 ?setAllowQualityDecayLevel@Texture2D@render@m2@@QEAAXH@Z
// FUNCTION: KERNEL 0x1800106f0 ?setAlphaKill@Texture2D@render@m2@@QEAAXUb32@hx@@@Z
// FUNCTION: KERNEL 0x180010c40 ?setDrawSkip@Device@render@m2@@QEAAX_N@Z
// FUNCTION: KERNEL 0x180010f80 ?setRuntimeFlag@Texture2D@render@m2@@QEAAXW4TEX2D_RUNTIME_FLAG@23@@Z
