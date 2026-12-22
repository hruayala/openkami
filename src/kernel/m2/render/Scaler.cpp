#include <float.h>
#include <math.h>
#include <DirectXMath.h>

#include "m2/System.h"
#include "m2/render/Buffer.h"
#include "m2/render/Context.h"
#include "m2/render/Device.h"
#include "m2/render/InputLayout.h"
#include "m2/render/PixelShader.h"
#include "m2/render/Scaler.h"
#include "m2/render/Texture2D.h"
#include "m2/render/VertexShader.h"

namespace m2 {
namespace render {

// fxc output, extracted from your game copy at build time (config/blobs.json). The array names are the
// original ones (Scaler::init passes them to createPixelShader as debug names).
static const unsigned char PS_Depth_DownSample[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample.inc"
};
static const unsigned char PS_Depth_DownSample_MS[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample_MS.inc"
};
static const unsigned char PS_Depth_DownSample_MS16x[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample_MS16x.inc"
};
static const unsigned char PS_Depth_DownSample_MS2x[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample_MS2x.inc"
};
static const unsigned char PS_Depth_DownSample_MS4x[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample_MS4x.inc"
};
static const unsigned char PS_Depth_DownSample_MS8x[] = {
#include "kernel/m2/render/Scaler_PS_Depth_DownSample_MS8x.inc"
};
static const unsigned char PS_FXAA2[] = {
#include "kernel/m2/render/Scaler_PS_FXAA2.inc"
};
static const unsigned char PS_Lanczos3_H[] = {
#include "kernel/m2/render/Scaler_PS_Lanczos3_H.inc"
};
static const unsigned char PS_Lanczos3_V[] = {
#include "kernel/m2/render/Scaler_PS_Lanczos3_V.inc"
};
static const unsigned char PS_MSAA4_SSAA2[] = {
#include "kernel/m2/render/Scaler_PS_MSAA4_SSAA2.inc"
};
static const unsigned char PS_MSAA4_SSAA4[] = {
#include "kernel/m2/render/Scaler_PS_MSAA4_SSAA4.inc"
};
static const unsigned char PS_ReloadZCull[] = {
#include "kernel/m2/render/Scaler_PS_ReloadZCull.inc"
};
static const unsigned char PS_Standard[] = {
#include "kernel/m2/render/Scaler_PS_Standard.inc"
};
static const unsigned char PS_Standard_MS[] = {
#include "kernel/m2/render/Scaler_PS_Standard_MS.inc"
};
static const unsigned char PS_Standard_MS16x[] = {
#include "kernel/m2/render/Scaler_PS_Standard_MS16x.inc"
};
static const unsigned char PS_Standard_MS2x[] = {
#include "kernel/m2/render/Scaler_PS_Standard_MS2x.inc"
};
static const unsigned char PS_Standard_MS4x[] = {
#include "kernel/m2/render/Scaler_PS_Standard_MS4x.inc"
};
static const unsigned char PS_Standard_MS8x[] = {
#include "kernel/m2/render/Scaler_PS_Standard_MS8x.inc"
};
// TODO(names): the vertex shader names are inferred from their users (the arrays sort alphabetically).
static const unsigned char VS_DownSample[] = {
#include "kernel/m2/render/Scaler_VS_DownSample.inc"
};
static const unsigned char VS_FXAA2[] = {
#include "kernel/m2/render/Scaler_VS_FXAA2.inc"
};
static const unsigned char VS_MSAA4_SSAA2[] = {
#include "kernel/m2/render/Scaler_VS_MSAA4_SSAA2.inc"
};
static const unsigned char VS_MSAA4_SSAA4[] = {
#include "kernel/m2/render/Scaler_VS_MSAA4_SSAA4.inc"
};
static const unsigned char VS_ReloadZCull[] = {
#include "kernel/m2/render/Scaler_VS_ReloadZCull.inc"
};
static const unsigned char VS_Standard[] = {
#include "kernel/m2/render/Scaler_VS_Standard.inc"
};
static const unsigned char VS_Stretch[] = {
#include "kernel/m2/render/Scaler_VS_Stretch.inc"
};

enum SHADER_TYPE {
    SHADER_TYPE_STANDARD,
    SHADER_TYPE_DOWNSAMPLE,
    SHADER_TYPE_MSAA4_SSAA4,
    SHADER_TYPE_MSAA4_SSAA2,
    SHADER_TYPE_DEPTH_DOWNSAMPLE,
    SHADER_TYPE_STRETCH,
    SHADER_TYPE_LANCZOS3_H,
    SHADER_TYPE_LANCZOS3_V,
    SHADER_TYPE_RELOAD_ZCULL,
    SHADER_TYPE_DOWNSAMPLE_MS,
    SHADER_TYPE_DOWNSAMPLE_MS2X,
    SHADER_TYPE_DOWNSAMPLE_MS4X,
    SHADER_TYPE_DOWNSAMPLE_MS8X,
    SHADER_TYPE_DOWNSAMPLE_MS16X,
    SHADER_TYPE_DEPTH_DOWNSAMPLE_MS,
    SHADER_TYPE_DEPTH_DOWNSAMPLE_MS2X,
    SHADER_TYPE_DEPTH_DOWNSAMPLE_MS4X,
    SHADER_TYPE_DEPTH_DOWNSAMPLE_MS8X,
    SHADER_TYPE_DEPTH_DOWNSAMPLE_MS16X,
    SHADER_TYPE_FXAA2,
    SHADER_TYPE_NUM,
};

// Full-screen quad vertex (POSITION, TEXCOORD).
struct Vertex {
    float x, y, z;
    float u, v;
};

// cb0: gSurfaceSize, gDepth, gSampleCount
struct SurfaceParam {
    float width;
    float height;
    float depth;
    int sampleCount;
};

// cb2: gGeometryScaleOffset, gTextureScaleOffset
struct ScaleOffsetParam {
    DirectX::XMFLOAT4A geometryScaleOffset;
    DirectX::XMFLOAT4A textureScaleOffset;
};

static InputLayout* s_inputLayout;
static Buffer* s_vertexBuffer;
static VertexShader* s_vertexShaders[SHADER_TYPE_NUM];
static PixelShader* s_pixelShaders[SHADER_TYPE_NUM];
static Buffer* s_surfaceBuffer;       // cb0
static Buffer* s_textureSizeBuffer;   // cb1 gTextureSize
static Buffer* s_scaleOffsetBuffer;   // cb2
static Buffer* s_lanczosWeightBuffer; // cb3 gLanczosWeight

float sinc(float x);

// FUNCTION: KERNEL 0x1800385b0
Scaler::Scaler()
{
}

// FUNCTION: KERNEL 0x1800385e0
Scaler::~Scaler()
{
}

// FUNCTION: KERNEL 0x180038600
static void applyShader(SHADER_TYPE type)
{
    M2Context_()->m_vs.setShader(s_vertexShaders[type]);
    M2Context_()->m_gs.setShader(NULL);
    M2Context_()->m_ps.setShader(s_pixelShaders[type]);
    if (type == SHADER_TYPE_STANDARD || type == SHADER_TYPE_DOWNSAMPLE || type == SHADER_TYPE_STRETCH)
        M2Context_()->m_ps.setConstantBuffer(0, s_surfaceBuffer);
}

// FUNCTION: KERNEL 0x1800386d0
void Scaler::cleanup()
{
    hx::safeRelease(s_lanczosWeightBuffer);
    hx::safeRelease(s_scaleOffsetBuffer);
    hx::safeRelease(s_textureSizeBuffer);
    hx::safeRelease(s_surfaceBuffer);
    for (int i = 0; i < SHADER_TYPE_NUM; i++) {
        hx::safeRelease(s_vertexShaders[i]);
        hx::safeRelease(s_pixelShaders[i]);
    }
    hx::safeRelease(s_inputLayout);
    hx::safeRelease(s_vertexBuffer);
}

// FUNCTION: KERNEL 0x1800388b0
hx::b32 Scaler::copy(Texture2D* dst, Texture2D* src)
{
    if (dst == src)
        return true;
    resolve(dst, 0, src, 0, dst->getFormat(), NULL, 0, NULL, 0);
    return true;
}

// FUNCTION: KERNEL 0x180038920
void Scaler::fxaa2(Texture2D* dst, Texture2D* src)
{
    M2Context_()->saveShaderStageSetting();
    applyShader(SHADER_TYPE_FXAA2);
    M2Context_()->m_ps.clearShaderResources(0, 16);
    M2Context_()->m_ia.setInputLayout(s_inputLayout);
    Texture2D* renderTarget = dst;
    M2Context_()->m_om.setRenderTargets(1, dst != NULL ? &renderTarget : NULL, NULL);
    ScissorRect scissor = {0, 0, (int)(float)dst->getPixelWidth(), (int)(float)dst->getPixelHeight()};
    M2Context_()->m_rs.setScissor(scissor);
    hx::render::Viewport viewport = {0.0f, 0.0f, (float)dst->getPixelWidth(), (float)dst->getPixelHeight(), 0.0f, 1.0f};
    M2Context_()->m_rs.setViewport(viewport);

    unsigned int cullMode = M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, 0);
    unsigned int alphaTest = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, 0);
    unsigned int blend = M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
    unsigned int depth = M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, 0);
    unsigned int alphaToCoverage = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);

    D3D11_TEXTURE2D_DESC desc;
    src->getD3DTexture2D()->GetDesc(&desc);
    DirectX::XMVECTOR textureSize =
        DirectX::XMVectorSet((float)src->getWidth(), (float)src->getHeight(), (float)desc.Width, (float)desc.Height);
    SubResource data = {&textureSize, 0, 0};
    M2Context_()->updateSubresorce(s_textureSizeBuffer, data);
    Buffer* constantBuffer = s_textureSizeBuffer;
    M2Context_()->m_vs.setConstantBuffers(1, 1, &constantBuffer);
    M2Context_()->m_ps.setConstantBuffers(1, 1, &constantBuffer);

    Sampler::Desc samplerDesc;
    samplerDesc.filter = Sampler::Desc::FILTER_MIN_MAG_MIP_LINEAR;
    samplerDesc.addressU = samplerDesc.addressV = samplerDesc.addressW = Sampler::Desc::WRAP_CLAMP;
    samplerDesc.anisotropy = Sampler::Desc::ANISOTROPY_1;
    samplerDesc.comparison = Sampler::Desc::COMPARISON_NEVER;
    const Texture2D* textures[] = {src};
    M2Context_()->m_ps.setShaderResources(0, 1, textures, &samplerDesc);
    unsigned int stride = sizeof(Vertex);
    unsigned int offset = 0;
    Buffer* vertexBuffer = s_vertexBuffer;
    M2Context_()->m_ia.setVertexBuffers(0, 1, &vertexBuffer, &stride, &offset);
    M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLESTRIP);
    M2Context_()->draw(4, 0);
    M2Context_()->m_ps.clearShaderResources(0, 16);

    M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, cullMode);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, alphaTest);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, blend);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, depth);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, alphaToCoverage);
    M2Context_()->loadShaderStageSetting();
}

#define CREATE_SHADER(type, vs, ps)                                                                        \
    s_vertexShaders[type] = M2Render_()->getDevice()->createVertexShader(vs, sizeof(vs));                   \
    if (s_vertexShaders[type] == NULL)                                                                      \
        return false;                                                                                       \
    s_pixelShaders[type] =                                                                                  \
        M2Render_()->getDevice()->createPixelShader(ps, sizeof(ps), "Scaler_VS_PS : " #type " " #ps);       \
    if (s_pixelShaders[type] == NULL)                                                                       \
        return false;

// FUNCTION: KERNEL 0x180038e40
hx::b32 Scaler::init()
{
    CREATE_SHADER(SHADER_TYPE_STANDARD, VS_Standard, PS_Standard)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE, VS_DownSample, PS_Standard)
    CREATE_SHADER(SHADER_TYPE_MSAA4_SSAA4, VS_MSAA4_SSAA4, PS_MSAA4_SSAA4)
    CREATE_SHADER(SHADER_TYPE_MSAA4_SSAA2, VS_MSAA4_SSAA2, PS_MSAA4_SSAA2)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE, VS_DownSample, PS_Depth_DownSample)
    CREATE_SHADER(SHADER_TYPE_STRETCH, VS_Stretch, PS_Standard)
    CREATE_SHADER(SHADER_TYPE_LANCZOS3_H, VS_Stretch, PS_Lanczos3_H)
    CREATE_SHADER(SHADER_TYPE_LANCZOS3_V, VS_Stretch, PS_Lanczos3_V)
    CREATE_SHADER(SHADER_TYPE_RELOAD_ZCULL, VS_ReloadZCull, PS_ReloadZCull)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE_MS, VS_DownSample, PS_Standard_MS)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE_MS2X, VS_DownSample, PS_Standard_MS2x)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE_MS4X, VS_DownSample, PS_Standard_MS4x)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE_MS8X, VS_DownSample, PS_Standard_MS8x)
    CREATE_SHADER(SHADER_TYPE_DOWNSAMPLE_MS16X, VS_DownSample, PS_Standard_MS16x)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE_MS, VS_DownSample, PS_Depth_DownSample_MS)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE_MS2X, VS_DownSample, PS_Depth_DownSample_MS2x)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE_MS4X, VS_DownSample, PS_Depth_DownSample_MS4x)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE_MS8X, VS_DownSample, PS_Depth_DownSample_MS8x)
    CREATE_SHADER(SHADER_TYPE_DEPTH_DOWNSAMPLE_MS16X, VS_DownSample, PS_Depth_DownSample_MS16x)
    CREATE_SHADER(SHADER_TYPE_FXAA2, VS_FXAA2, PS_FXAA2)

    InputLayout::Element elements[] = {
        InputLayout::Element("POSITION", 0, hx::render::FORMAT_R32G32B32_FLOAT, 0,
                             InputLayout::Element::APPEND_ALIGNED_ELEMENT, hx::render::INPUT_CLASS_PER_VERTEX, 0),
        InputLayout::Element("TEXCOORD", 0, hx::render::FORMAT_R32G32_FLOAT, 0,
                             InputLayout::Element::APPEND_ALIGNED_ELEMENT, hx::render::INPUT_CLASS_PER_VERTEX, 0),
    };
    s_inputLayout = M2Render_()->getDevice()->createInputLayout(elements, 2, s_vertexShaders[SHADER_TYPE_STANDARD]);
    if (s_inputLayout == NULL)
        return false;
    s_vertexBuffer = M2Render_()->getDevice()->_createVertexBuffer(sizeof(Vertex) * 4, hx::render::USAGE_DYNAMIC,
                                                                    sizeof(Vertex), 0, NULL);
    if (s_vertexBuffer == NULL)
        return false;
    SubResource mapped = {NULL, 0, 0};
    hx::b32 result = M2Context_()->map(s_vertexBuffer, 0, hx::render::MAP_WRITE_NO_OVERWRITE, true, &mapped);
    if (!result)
        return false;
    Vertex* vertices = (Vertex*)mapped.data;
    vertices[0].x = -1.0f;
    vertices[0].y = 1.0f;
    vertices[0].z = 0.0f;
    vertices[0].u = 0.0f;
    vertices[0].v = 0.0f;
    vertices[1].x = 1.0f;
    vertices[1].y = 1.0f;
    vertices[1].z = 0.0f;
    vertices[1].u = 1.0f;
    vertices[1].v = 0.0f;
    vertices[2].x = -1.0f;
    vertices[2].y = -1.0f;
    vertices[2].z = 0.0f;
    vertices[2].u = 0.0f;
    vertices[2].v = 1.0f;
    vertices[3].x = 1.0f;
    vertices[3].y = -1.0f;
    vertices[3].z = 0.0f;
    vertices[3].u = 1.0f;
    vertices[3].v = 1.0f;
    M2Context_()->unmap(s_vertexBuffer, 0);

    s_surfaceBuffer = M2Render_()->getDevice()->_createBuffer(sizeof(SurfaceParam), hx::render::USAGE_DEFAULT,
                                                              hx::render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    if (s_surfaceBuffer == NULL)
        return false;
    s_textureSizeBuffer = M2Render_()->getDevice()->_createBuffer(sizeof(DirectX::XMFLOAT4), hx::render::USAGE_DEFAULT,
                                                                  hx::render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    if (s_textureSizeBuffer == NULL)
        return false;
    s_scaleOffsetBuffer = M2Render_()->getDevice()->_createBuffer(sizeof(ScaleOffsetParam), hx::render::USAGE_DEFAULT,
                                                                  hx::render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    if (s_scaleOffsetBuffer == NULL)
        return false;
    s_lanczosWeightBuffer = M2Render_()->getDevice()->_createBuffer(
        sizeof(float) * 4, hx::render::USAGE_DEFAULT, hx::render::BIND_CONSTANT_BUFFER, 0, NULL, 0, 0);
    if (s_lanczosWeightBuffer == NULL)
        return false;
    return true;
}

// FUNCTION: KERNEL 0x180039c60
// Lanczos kernel with a lobes. TODO(names): not exported; named after the shaders that use it.
float lanczos(float x, float a)
{
    x = fabsf(x);
    if (x == 0.0f)
        return 1.0f;
    if (x > a)
        return 0.0f;
    return sinc(x) * sinc(x / a);
}

// FUNCTION: KERNEL 0x180039d30
// NONMATCHING: the original calls applyShader instead of inlining it (matches with it __declspec(noinline)).
void Scaler::reloadZCull(float depth)
{
    applyShader(SHADER_TYPE_RELOAD_ZCULL);
    M2Context_()->m_ia.setInputLayout(s_inputLayout);
    SurfaceParam param = {0.0f, 0.0f, depth, 0};
    SubResource data = {&param, 0, 0};
    M2Context_()->updateSubresorce(s_surfaceBuffer, data);
    Buffer* constantBuffer = s_surfaceBuffer;
    M2Context_()->m_vs.setConstantBuffers(0, 1, &constantBuffer);
    unsigned int stride = sizeof(Vertex);
    unsigned int offset = 0;
    Buffer* vertexBuffer = s_vertexBuffer;
    M2Context_()->m_ia.setVertexBuffers(0, 1, &vertexBuffer, &stride, &offset);
    M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLESTRIP);
    M2Context_()->draw(4, 0);
}

// FUNCTION: KERNEL 0x180039eb0
// NONMATCHING: r14/r15 swapped (target vs srcDepth); everything else matches.
// Copies/resolves a color target (src != NULL) or a depth target (srcDepth) with a full-screen quad.
void Scaler::resolve(Texture2D* dst, int dstSubresource, Texture2D* src, int srcSubresource,
                     hx::render::FORMAT format, Texture2D* dstDepth, int dstDepthSubresource, Texture2D* srcDepth,
                     int srcDepthSubresource)
{
    M2Context_()->saveShaderStageSetting();
    bool multiSample = false;
    Sampler::Desc::Filter filter = Sampler::Desc::FILTER_MIN_MAG_MIP_LINEAR;
    Texture2D* target = src != NULL ? dst : dstDepth;
    Texture2D* source = src != NULL ? src : srcDepth;
    SHADER_TYPE type;
    if (dstDepth != NULL) {
        switch (source->getMultiSampleCount()) {
        case 2:
            type = SHADER_TYPE_DEPTH_DOWNSAMPLE_MS2X;
            multiSample = true;
            break;
        case 4:
            type = SHADER_TYPE_DEPTH_DOWNSAMPLE_MS4X;
            multiSample = true;
            break;
        case 8:
            type = SHADER_TYPE_DEPTH_DOWNSAMPLE_MS8X;
            multiSample = true;
            break;
        case 16:
            type = SHADER_TYPE_DEPTH_DOWNSAMPLE_MS16X;
            multiSample = true;
            break;
        default:
            type = SHADER_TYPE_DEPTH_DOWNSAMPLE;
            break;
        }
        filter = Sampler::Desc::FILTER_MIN_MAG_MIP_POINT;
    } else {
        switch (source->getMultiSampleCount()) {
        case 2:
            type = SHADER_TYPE_DOWNSAMPLE_MS2X;
            multiSample = true;
            break;
        case 4:
            type = SHADER_TYPE_DOWNSAMPLE_MS4X;
            multiSample = true;
            break;
        case 8:
            type = SHADER_TYPE_DOWNSAMPLE_MS8X;
            multiSample = true;
            break;
        case 16:
            type = SHADER_TYPE_DOWNSAMPLE_MS16X;
            multiSample = true;
            break;
        default: {
            D3D11_TEXTURE2D_DESC targetDesc;
            D3D11_TEXTURE2D_DESC sourceDesc;
            source->getD3DTexture2D()->GetDesc(&sourceDesc);
            target->getD3DTexture2D()->GetDesc(&targetDesc);
            if (sourceDesc.Width / 2 == targetDesc.Width && sourceDesc.Height / 2 == targetDesc.Height) {
                type = SHADER_TYPE_DOWNSAMPLE;
            } else {
                type = SHADER_TYPE_STANDARD;
                if (sourceDesc.Width == targetDesc.Width && sourceDesc.Height == targetDesc.Height)
                    filter = Sampler::Desc::FILTER_MIN_MAG_MIP_POINT;
            }
            break;
        }
        }
    }
    applyShader(type);
    M2Context_()->m_ps.clearShaderResources(0, 16);
    M2Context_()->m_ia.setInputLayout(s_inputLayout);
    Texture2D* renderTarget = dst;
    M2Context_()->m_om.setRenderTargets(1, dst != NULL ? &renderTarget : NULL, dstDepth);
    ScissorRect scissor = {0, 0, (int)(float)target->getPixelWidth(), (int)(float)target->getPixelHeight()};
    M2Context_()->m_rs.setScissor(scissor);
    hx::render::Viewport viewport = {
        0.0f, 0.0f, (float)target->getPixelWidth(), (float)target->getPixelHeight(), 0.0f, 1.0f,
    };
    M2Context_()->m_rs.setViewport(viewport);

    unsigned int cullMode = M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, 0);
    unsigned int alphaTest = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, 0);
    unsigned int blend = M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, 0);
    unsigned int depth = M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, 0);
    unsigned int alphaToCoverage = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);
    unsigned int depthWrite = 0;
    unsigned int depthFunc = 0;
    if (dstDepth != NULL) {
        M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, 1);
        depthWrite = M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_WRITE_ENABLE, 1);
        depthFunc = M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_FUNC, 7);
    }

    {
        D3D11_TEXTURE2D_DESC desc;
        source->getD3DTexture2D()->GetDesc(&desc);
        DirectX::XMVECTOR textureSize = DirectX::XMVectorSet((float)source->getWidth(), (float)source->getHeight(),
                                                             (float)desc.Width, (float)desc.Height);
        SubResource data = {&textureSize, 0, 0};
        M2Context_()->updateSubresorce(s_textureSizeBuffer, data);
        Buffer* constantBuffer = s_textureSizeBuffer;
        M2Context_()->m_vs.setConstantBuffers(1, 1, &constantBuffer);
        M2Context_()->m_ps.setConstantBuffers(1, 1, &constantBuffer);
    }

    Sampler::Desc samplerDesc;
    samplerDesc.filter = filter;
    samplerDesc.addressU = samplerDesc.addressV = samplerDesc.addressW = Sampler::Desc::WRAP_CLAMP;
    samplerDesc.anisotropy = Sampler::Desc::ANISOTROPY_1;
    samplerDesc.comparison = Sampler::Desc::COMPARISON_NEVER;
    const Texture2D* textures[] = {source, srcDepth};
    // Multisampled textures are bound after the two non-MS slots (one more for the depth path).
    int startSlot = multiSample ? (dstDepth != NULL) + 2 : 0;
    int count = 2;
    if (srcDepth == NULL || source == srcDepth)
        count = 1;
    M2Context_()->m_ps.setShaderResources(startSlot, count, textures, &samplerDesc);
    unsigned int stride = sizeof(Vertex);
    unsigned int offset = 0;
    Buffer* vertexBuffer = s_vertexBuffer;
    M2Context_()->m_ia.setVertexBuffers(0, 1, &vertexBuffer, &stride, &offset);
    M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLESTRIP);
    M2Context_()->draw(4, 0);
    M2Context_()->m_ps.clearShaderResources(0, 16);

    M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, cullMode);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, alphaTest);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_BLEND_ENABLE, blend);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, depth);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, alphaToCoverage);
    if (dstDepth != NULL) {
        M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_WRITE_ENABLE, depthWrite);
        M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_FUNC, depthFunc);
    }
    M2Context_()->loadShaderStageSetting();
}

// FUNCTION: KERNEL 0x18003a590
// Lanczos3 tap weights for the given source/destination scale (the shader's other argument is unused).
void Scaler::setLanczosParameter(PixelShader* shader, float scale, const hx::Size& size)
{
    {
        DirectX::XMVECTOR textureSize = DirectX::XMVectorSet((float)size.w, (float)size.h, 0.0f, 0.0f);
        SubResource data = {&textureSize, 0, 0};
        M2Context_()->updateSubresorce(s_textureSizeBuffer, data);
        Buffer* constantBuffer = s_textureSizeBuffer;
        M2Context_()->m_ps.setConstantBuffers(1, 1, &constantBuffer);
    }
    {
        DirectX::XMFLOAT4 weight; // taps 1..3 and the normalizing total
        weight.x = lanczos(scale, 3.0f);
        weight.y = lanczos(scale * 2.0f, 3.0f);
        weight.z = lanczos(scale * 3.0f, 3.0f);
        weight.w = lanczos(scale * 0.0f, 3.0f) + (weight.x * 2.0f + weight.y * 2.0f + weight.z * 2.0f);
        SubResource data = {&weight, 0, 0};
        M2Context_()->updateSubresorce(s_lanczosWeightBuffer, data);
        Buffer* constantBuffer = s_lanczosWeightBuffer;
        M2Context_()->m_ps.setConstantBuffers(3, 1, &constantBuffer);
    }
}

// FUNCTION: KERNEL 0x18003a7c0
float sinc(float x)
{
    x *= DirectX::XM_PI;
    return sinf(x) / x;
}

// FUNCTION: KERNEL 0x18003a800
// NONMATCHING: the original loads srcRect before src in the prologue; everything else matches.
hx::b32 Scaler::stretchRect(Texture2D* dst, const hx::RectF* dstRect, Texture2D* src, const hx::RectF* srcRect,
                            FILTER_TYPE filter)
{
    M2Context_()->saveShaderStageSetting();
    Sampler::Desc::Filter samplerFilter = Sampler::Desc::FILTER_MIN_MAG_MIP_LINEAR;
    D3D11_TEXTURE2D_DESC sourceDesc;
    src->getD3DTexture2D()->GetDesc(&sourceDesc);
    hx::RectF sourceFull(0.0f, 0.0f, (float)sourceDesc.Width, (float)sourceDesc.Height);
    hx::RectF targetFull(0.0f, 0.0f, (float)dst->getPixelWidth(), (float)dst->getPixelHeight());
    const hx::RectF* sourceRect = srcRect != NULL ? srcRect : &sourceFull;
    const hx::RectF* targetRect = dstRect != NULL ? dstRect : &targetFull;
    if (fabsf(sourceRect->w - targetRect->w) < FLT_EPSILON && fabsf(sourceRect->h - targetRect->h) < FLT_EPSILON)
        samplerFilter = Sampler::Desc::FILTER_MIN_MAG_MIP_POINT;
    SHADER_TYPE type;
    switch (filter) {
    case FILTER_TYPE_LINEAR:
        type = SHADER_TYPE_STRETCH;
        break;
    case FILTER_TYPE_LANCZOS3_H:
        type = SHADER_TYPE_LANCZOS3_H;
        break;
    case FILTER_TYPE_LANCZOS3_V:
        type = SHADER_TYPE_LANCZOS3_V;
        break;
    case FILTER_TYPE_MSAA4_SSAA4:
        type = SHADER_TYPE_MSAA4_SSAA4;
        break;
    default:
        type = SHADER_TYPE_STRETCH;
        break;
    }
    applyShader(type);
    M2Context_()->m_ps.clearShaderResources(0, 16);
    Texture2D* renderTarget = dst;
    M2Context_()->m_om.setRenderTargets(1, &renderTarget, NULL);
    ScissorRect scissor = {0, 0, (int)(float)dst->getPixelWidth(), (int)(float)dst->getPixelHeight()};
    M2Context_()->m_rs.setScissor(scissor);
    hx::render::Viewport viewport = {0.0f, 0.0f, (float)dst->getPixelWidth(), (float)dst->getPixelHeight(), 0.0f, 1.0f};
    M2Context_()->m_rs.setViewport(viewport);

    unsigned int cullMode = M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, 0);
    unsigned int alphaTest = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, 0);
    unsigned int depth = M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, 0);
    unsigned int alphaToCoverage = M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, 0);
    unsigned int scissorEnable = M2Context_()->setRenderState(hx::render::RENDER_STATE_SCISSOR_ENABLE, 0);
    M2Context_()->m_ia.setInputLayout(s_inputLayout);
    switch (filter) {
    case FILTER_TYPE_LANCZOS3_H:
        setLanczosParameter(s_pixelShaders[type], targetRect->w / sourceRect->w,
                            hx::Size(sourceDesc.Width, sourceDesc.Height));
        break;
    case FILTER_TYPE_LANCZOS3_V:
        setLanczosParameter(s_pixelShaders[type], targetRect->h / sourceRect->h,
                            hx::Size(sourceDesc.Width, sourceDesc.Height));
        break;
    }

    {
        D3D11_TEXTURE2D_DESC desc;
        src->getD3DTexture2D()->GetDesc(&desc);
        DirectX::XMVECTOR textureSize =
            DirectX::XMVectorSet((float)src->getWidth(), (float)src->getHeight(), (float)desc.Width, (float)desc.Height);
        SubResource data = {&textureSize, 0, 0};
        M2Context_()->updateSubresorce(s_textureSizeBuffer, data);
        Buffer* constantBuffer = s_textureSizeBuffer;
        M2Context_()->m_vs.setConstantBuffers(1, 1, &constantBuffer);
    }
    {
        SurfaceParam param = {(float)dst->getPixelWidth(), (float)dst->getPixelHeight(), 0.0f,
                              src->getMultiSampleCount()};
        SubResource data = {&param, 0, 0};
        M2Context_()->updateSubresorce(s_surfaceBuffer, data);
        Buffer* constantBuffer = s_surfaceBuffer;
        M2Context_()->m_vs.setConstantBuffers(0, 1, &constantBuffer);
    }
    {
        ScaleOffsetParam param;
        param.geometryScaleOffset.x = targetRect->w / (float)dst->getWidth();
        param.geometryScaleOffset.y = targetRect->h / (float)dst->getHeight();
        param.geometryScaleOffset.z = 0.0f;
        param.geometryScaleOffset.w = 0.0f;
        param.textureScaleOffset.x = sourceRect->w / (float)sourceDesc.Width;
        param.textureScaleOffset.y = sourceRect->h / (float)sourceDesc.Height;
        param.textureScaleOffset.z = sourceRect->x / (float)sourceDesc.Width;
        param.textureScaleOffset.w = sourceRect->y / (float)sourceDesc.Height;
        SubResource data = {&param, 0, 0};
        M2Context_()->updateSubresorce(s_scaleOffsetBuffer, data);
        Buffer* constantBuffer = s_scaleOffsetBuffer;
        M2Context_()->m_vs.setConstantBuffers(2, 1, &constantBuffer);
    }

    Sampler::Desc samplerDesc;
    samplerDesc.filter = samplerFilter;
    samplerDesc.addressU = samplerDesc.addressV = samplerDesc.addressW = Sampler::Desc::WRAP_BORDER;
    samplerDesc.anisotropy = Sampler::Desc::ANISOTROPY_1;
    samplerDesc.comparison = Sampler::Desc::COMPARISON_ALWAYS;
    const Texture2D* textures[] = {src};
    M2Context_()->m_ps.setShaderResources(0, 1, textures, &samplerDesc);
    unsigned int stride = sizeof(Vertex);
    unsigned int offset = 0;
    Buffer* vertexBuffer = s_vertexBuffer;
    M2Context_()->m_ia.setVertexBuffers(0, 1, &vertexBuffer, &stride, &offset);
    M2Context_()->m_ia.setPrimitiveType(hx::render::PRIMITIVE_TYPE_TRIANGLESTRIP);
    M2Context_()->draw(4, 0);
    M2Context_()->m_ps.clearShaderResources(0, 16);

    M2Context_()->setRenderState(hx::render::RENDER_STATE_CULL_MODE, cullMode);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TEST_ENABLE, alphaTest);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_DEPTH_ENABLE, depth);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_ALPHA_TO_COVERAGE_ENABLE, alphaToCoverage);
    M2Context_()->setRenderState(hx::render::RENDER_STATE_SCISSOR_ENABLE, scissorEnable);
    M2Context_()->loadShaderStageSetting();
    return true;
}

} // namespace render
} // namespace m2
