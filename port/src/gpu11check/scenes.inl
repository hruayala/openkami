// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check scene code, compiled twice (see scenes.h): include after <d3d11.h> with SCENES_NS defined (ref / port).
// Only the D3D11 calls the kernel uses appear here, with the kernel's own object shapes:
// GXPacket's vertex layout, an R32_TYPELESS depth buffer with a D32_FLOAT view, blend/depth/raster descriptions built like
// Context::reflectRenderStateChanges, a cb13 alpha-test buffer shared by VS and PS.
#include <cstdio>
#include <cstring>
#include <thread>

namespace scenes {
namespace SCENES_NS {
namespace {

template <class T>
struct Com {
    T* p = nullptr;
    Com() = default;
    Com(const Com&) = delete;
    Com& operator=(const Com&) = delete;
    ~Com()
    {
        if (p)
            p->Release();
    }
    T** put()
    {
        if (p)
            p->Release();
        p = nullptr;
        return &p;
    }
    T* get() const { return p; }
    T* operator->() const { return p; }
};

// GXPacket's 2D vertex: POSITION R32G32B32_FLOAT, COLOR R8G8B8A8_UNORM, TEXCOORD R32G32B32A32_FLOAT (32 bytes).
struct Vertex {
    float x, y, z;
    uint32_t color;
    float u, v, s, t;
};
static_assert(sizeof(Vertex) == 32, "GX vertex is 32 bytes");

uint32_t rgba(uint32_t r, uint32_t g, uint32_t b, uint32_t a)
{
    return r | (g << 8) | (b << 16) | (a << 24);
}

// Pixel coordinates (0..64, y down) -> clip space (VS_4 takes clip-space positions; w = 1 from the IA default).
Vertex vtx(float px, float py, float z, uint32_t color, float u = 0.0f, float v = 0.0f)
{
    return Vertex{px / 32.0f - 1.0f, 1.0f - py / 32.0f, z, color, u, v, 0.0f, 0.0f};
}

// Axis-aligned quad as a triangle list, both triangles counter-clockwise on screen (front faces with
// FrontCounterClockwise = TRUE, like the kernel's rasterizer state). uv 0..1 from the top-left corner.
void quad(std::vector<Vertex>& out, float l, float t, float r, float b, float z, uint32_t color)
{
    out.push_back(vtx(l, t, z, color, 0, 0));
    out.push_back(vtx(l, b, z, color, 0, 1));
    out.push_back(vtx(r, t, z, color, 1, 0));
    out.push_back(vtx(r, t, z, color, 1, 0));
    out.push_back(vtx(l, b, z, color, 0, 1));
    out.push_back(vtx(r, b, z, color, 1, 1));
}

// cb13 of the GX shaders: alpha test (enable, ref, func, alpha-to-coverage) + z bias, vertical scale.
struct Cb13 {
    uint32_t alphaTestEnable, alphaRef, alphaFunc, alphaToCoverage;
    float zBias, verticalScale, pad0, pad1;
};

// cb12: HokanRate, dummy, ScreenWidth, ScreenHeight.
struct Cb12 {
    float hokanRate, dummy, screenWidth, screenHeight;
};

class Rig {
public:
    Rig(ID3D11Device* device, ID3D11DeviceContext* context, std::string& error)
        : dev(device), ctx(context), err(error)
    {
    }

    bool fail(const char* what, HRESULT hr = E_FAIL)
    {
        char buf[160];
        std::snprintf(buf, sizeof(buf), "%s failed (hr 0x%08lx)", what, (unsigned long)hr);
        err = buf;
        return false;
    }

    bool init(const Shaders& set)
    {
        shaders = &set;
        const Shaders& blobs = set;
        HRESULT hr;
        if (FAILED(hr = dev->CreateVertexShader(blobs.vs4.data(), blobs.vs4.size(), nullptr, vs.put())))
            return fail("CreateVertexShader(GXPacket_VS_4)", hr);
        if (FAILED(hr = dev->CreatePixelShader(blobs.ps.data(), blobs.ps.size(), nullptr, ps.put())))
            return fail("CreatePixelShader(GXPacket_PS)", hr);
        if (FAILED(hr = dev->CreatePixelShader(blobs.psTexture.data(), blobs.psTexture.size(), nullptr,
                                               psTexture.put())))
            return fail("CreatePixelShader(GXPacket_PS_Texture)", hr);

        const D3D11_INPUT_ELEMENT_DESC elements[] = {
            {"POSITION", 0, DXGI_FORMAT_R32G32B32_FLOAT, 0, 0, D3D11_INPUT_PER_VERTEX_DATA, 0},
            {"COLOR", 0, DXGI_FORMAT_R8G8B8A8_UNORM, 0, D3D11_APPEND_ALIGNED_ELEMENT, D3D11_INPUT_PER_VERTEX_DATA, 0},
            {"TEXCOORD", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, D3D11_APPEND_ALIGNED_ELEMENT, D3D11_INPUT_PER_VERTEX_DATA,
             0},
        };
        if (FAILED(hr = dev->CreateInputLayout(elements, 3, blobs.vs4.data(), blobs.vs4.size(), layout.put())))
            return fail("CreateInputLayout", hr);

        // Render target + its readback copy (Texture2D::createRenderTarget / the renderer's readbacks).
        D3D11_TEXTURE2D_DESC td = {};
        td.Width = kWidth;
        td.Height = kHeight;
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_DEFAULT;
        td.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
        if (FAILED(hr = dev->CreateTexture2D(&td, nullptr, target.put())))
            return fail("CreateTexture2D(target)", hr);
        D3D11_RENDER_TARGET_VIEW_DESC rtvd = {};
        rtvd.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        rtvd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
        if (FAILED(hr = dev->CreateRenderTargetView(target.get(), &rtvd, rtv.put())))
            return fail("CreateRenderTargetView", hr);
        td.Usage = D3D11_USAGE_STAGING;
        td.BindFlags = 0;
        td.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        if (FAILED(hr = dev->CreateTexture2D(&td, nullptr, staging.put())))
            return fail("CreateTexture2D(staging)", hr);

        // Depth buffer as Texture2D::createDepthStencil makes it.
        D3D11_TEXTURE2D_DESC dd = {};
        dd.Width = kWidth;
        dd.Height = kHeight;
        dd.MipLevels = 1;
        dd.ArraySize = 1;
        dd.Format = DXGI_FORMAT_R32_TYPELESS;
        dd.SampleDesc.Count = 1;
        dd.Usage = D3D11_USAGE_DEFAULT;
        dd.BindFlags = D3D11_BIND_DEPTH_STENCIL | D3D11_BIND_SHADER_RESOURCE;
        if (FAILED(hr = dev->CreateTexture2D(&dd, nullptr, depth.put())))
            return fail("CreateTexture2D(depth)", hr);
        D3D11_DEPTH_STENCIL_VIEW_DESC dsvd = {};
        dsvd.Format = DXGI_FORMAT_D32_FLOAT;
        dsvd.ViewDimension = D3D11_DSV_DIMENSION_TEXTURE2D;
        if (FAILED(hr = dev->CreateDepthStencilView(depth.get(), &dsvd, dsv.put())))
            return fail("CreateDepthStencilView", hr);

        // cb12 (DEFAULT, UpdateSubresource) and cb13 (DYNAMIC, Map WRITE_DISCARD), as the kernel creates them.
        D3D11_BUFFER_DESC bd = {};
        bd.ByteWidth = 16;
        bd.Usage = D3D11_USAGE_DEFAULT;
        bd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
        if (FAILED(hr = dev->CreateBuffer(&bd, nullptr, cb12.put())))
            return fail("CreateBuffer(cb12)", hr);
        const Cb12 c12 = {0.0f, 0.0f, (float)kWidth, (float)kHeight};
        ctx->UpdateSubresource(cb12.get(), 0, nullptr, &c12, 0, 0);
        bd.ByteWidth = 32;
        bd.Usage = D3D11_USAGE_DYNAMIC;
        bd.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
        if (FAILED(hr = dev->CreateBuffer(&bd, nullptr, cb13.put())))
            return fail("CreateBuffer(cb13)", hr);
        if (!setCb13(0.0f, 0))
            return false;

        D3D11_SAMPLER_DESC sd = {};
        sd.Filter = D3D11_FILTER_MIN_MAG_MIP_POINT;
        sd.AddressU = sd.AddressV = sd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
        sd.MaxAnisotropy = 1;
        sd.ComparisonFunc = D3D11_COMPARISON_ALWAYS;
        sd.MinLOD = -3.402823466e+38f;
        sd.MaxLOD = 3.402823466e+38f;
        if (FAILED(hr = dev->CreateSamplerState(&sd, point.put())))
            return fail("CreateSamplerState", hr);

        if (!setRaster(D3D11_CULL_NONE, FALSE) || !setDepth(FALSE) || !setBlend(FALSE, D3D11_BLEND_ONE, D3D11_BLEND_ZERO))
            return false;

        ctx->ClearState();
        bindCommon(ctx);
        return true;
    }

    // The state every scene starts from (also used to set up deferred contexts).
    void bindCommon(ID3D11DeviceContext* c)
    {
        c->IASetInputLayout(layout.get());
        c->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        c->VSSetShader(vs.get(), nullptr, 0);
        ID3D11Buffer* cbs[14] = {};
        cbs[12] = cb12.get();
        cbs[13] = cb13.get();
        c->VSSetConstantBuffers(0, 14, cbs);
        c->PSSetConstantBuffers(12, 2, cbs + 12);
        ID3D11RenderTargetView* rtvs[1] = {rtv.get()};
        c->OMSetRenderTargets(1, rtvs, dsv.get());
        D3D11_VIEWPORT vp = {0.0f, 0.0f, (float)kWidth, (float)kHeight, 0.0f, 1.0f};
        c->RSSetViewports(1, &vp);
        applyStates(c);
    }

    bool setCb13(float zBias, uint32_t alphaToCoverage, ID3D11DeviceContext* on = nullptr)
    {
        ID3D11DeviceContext* c = on != nullptr ? on : ctx;
        D3D11_MAPPED_SUBRESOURCE m;
        HRESULT hr = c->Map(cb13.get(), 0, D3D11_MAP_WRITE_DISCARD, 0, &m);
        if (FAILED(hr))
            return fail("Map(cb13)", hr);
        const Cb13 v = {0, 0, 0, alphaToCoverage, zBias, 1.0f, 0.0f, 0.0f};
        std::memcpy(m.pData, &v, sizeof(v));
        c->Unmap(cb13.get(), 0);
        return true;
    }

    // State objects described as Context::reflectRenderStateChanges does (all eight targets, front = CCW, depth clip).
    bool setBlend(BOOL enable, D3D11_BLEND src, D3D11_BLEND dst, D3D11_BLEND srcAlpha = D3D11_BLEND_ONE,
                  D3D11_BLEND dstAlpha = D3D11_BLEND_ZERO)
    {
        D3D11_BLEND_DESC d = {};
        d.IndependentBlendEnable = TRUE;
        for (int i = 0; i < 8; i++) {
            d.RenderTarget[i].BlendEnable = enable;
            d.RenderTarget[i].SrcBlend = src;
            d.RenderTarget[i].DestBlend = dst;
            d.RenderTarget[i].BlendOp = D3D11_BLEND_OP_ADD;
            d.RenderTarget[i].SrcBlendAlpha = srcAlpha;
            d.RenderTarget[i].DestBlendAlpha = dstAlpha;
            d.RenderTarget[i].BlendOpAlpha = D3D11_BLEND_OP_ADD;
            d.RenderTarget[i].RenderTargetWriteMask = D3D11_COLOR_WRITE_ENABLE_ALL;
        }
        HRESULT hr = dev->CreateBlendState(&d, blend.put());
        return SUCCEEDED(hr) || fail("CreateBlendState", hr);
    }

    bool setDepth(BOOL enable)
    {
        D3D11_DEPTH_STENCIL_DESC d = {};
        d.DepthEnable = enable;
        d.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
        d.DepthFunc = D3D11_COMPARISON_LESS;
        d.StencilEnable = FALSE;
        HRESULT hr = dev->CreateDepthStencilState(&d, depthState.put());
        return SUCCEEDED(hr) || fail("CreateDepthStencilState", hr);
    }

    bool setRaster(D3D11_CULL_MODE cull, BOOL scissor)
    {
        D3D11_RASTERIZER_DESC d = {};
        d.FillMode = D3D11_FILL_SOLID;
        d.CullMode = cull;
        d.FrontCounterClockwise = TRUE;
        d.DepthClipEnable = TRUE;
        d.ScissorEnable = scissor;
        HRESULT hr = dev->CreateRasterizerState(&d, raster.put());
        return SUCCEEDED(hr) || fail("CreateRasterizerState", hr);
    }

    void applyStates(ID3D11DeviceContext* on = nullptr)
    {
        ID3D11DeviceContext* c = on != nullptr ? on : ctx;
        c->RSSetState(raster.get());
        c->OMSetDepthStencilState(depthState.get(), 0);
        c->OMSetBlendState(blend.get(), nullptr, 0xffffffff);
    }

    bool makeBuffer(const void* data, UINT bytes, D3D11_USAGE usage, UINT bind, ID3D11Buffer** out)
    {
        D3D11_BUFFER_DESC d = {};
        d.ByteWidth = bytes;
        d.Usage = usage;
        d.BindFlags = bind;
        d.CPUAccessFlags = usage == D3D11_USAGE_DYNAMIC ? D3D11_CPU_ACCESS_WRITE : 0;
        D3D11_SUBRESOURCE_DATA init = {data, 0, 0};
        HRESULT hr = dev->CreateBuffer(&d, data != nullptr ? &init : nullptr, out);
        return SUCCEEDED(hr) || fail("CreateBuffer", hr);
    }

    void bindVertices(ID3D11Buffer* buffer, ID3D11DeviceContext* on = nullptr)
    {
        const UINT stride = sizeof(Vertex), offset = 0;
        (on != nullptr ? on : ctx)->IASetVertexBuffers(0, 1, &buffer, &stride, &offset);
    }

    // Writes vertices into a DYNAMIC buffer at `first` (DISCARD when first == 0, else NO_OVERWRITE: GXPacket's ring).
    bool writeVertices(ID3D11Buffer* buffer, UINT first, const std::vector<Vertex>& v, ID3D11DeviceContext* on = nullptr)
    {
        ID3D11DeviceContext* c = on != nullptr ? on : ctx;
        D3D11_MAPPED_SUBRESOURCE m;
        HRESULT hr = c->Map(buffer, 0, first == 0 ? D3D11_MAP_WRITE_DISCARD : D3D11_MAP_WRITE_NO_OVERWRITE, 0, &m);
        if (FAILED(hr))
            return fail("Map(vertices)", hr);
        std::memcpy((Vertex*)m.pData + first, v.data(), v.size() * sizeof(Vertex));
        c->Unmap(buffer, 0);
        return true;
    }

    void clear(float r, float g, float b, float a)
    {
        const float color[4] = {r, g, b, a};
        ctx->ClearRenderTargetView(rtv.get(), color);
        ctx->ClearDepthStencilView(dsv.get(), D3D11_CLEAR_DEPTH, 1.0f, 0);
    }

    // 4x4 RGBA texture, IMMUTABLE with initial data, as a shader resource view.
    bool makeTexture(ID3D11ShaderResourceView** out)
    {
        static const uint8_t level[] = {0, 32, 64, 96, 255};
        uint32_t texels[16];
        for (int y = 0; y < 4; y++)
            for (int x = 0; x < 4; x++)
                texels[y * 4 + x] = rgba(level[(x + y) % 5], level[(x * 3 + 1) % 5], level[(y * 2 + x + 2) % 5], 255);
        D3D11_TEXTURE2D_DESC td = {};
        td.Width = td.Height = 4;
        td.MipLevels = 1;
        td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = 1;
        td.Usage = D3D11_USAGE_IMMUTABLE;
        td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
        D3D11_SUBRESOURCE_DATA init = {texels, 16, 0};
        Com<ID3D11Texture2D> tex;
        HRESULT hr = dev->CreateTexture2D(&td, &init, tex.put());
        if (FAILED(hr))
            return fail("CreateTexture2D(texture)", hr);
        D3D11_SHADER_RESOURCE_VIEW_DESC sd = {};
        sd.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        sd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
        sd.Texture2D.MipLevels = 1;
        hr = dev->CreateShaderResourceView(tex.get(), &sd, out);
        return SUCCEEDED(hr) || fail("CreateShaderResourceView", hr);
    }

    bool readback(std::vector<uint8_t>& out)
    {
        ctx->CopyResource(staging.get(), target.get());
        D3D11_MAPPED_SUBRESOURCE m;
        HRESULT hr = ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &m);
        if (FAILED(hr))
            return fail("Map(staging)", hr);
        out.resize((size_t)kWidth * kHeight * 4);
        for (int y = 0; y < kHeight; y++)
            std::memcpy(out.data() + (size_t)y * kWidth * 4, (const uint8_t*)m.pData + (size_t)y * m.RowPitch, kWidth * 4);
        ctx->Unmap(staging.get(), 0);
        return true;
    }

    ID3D11Device* dev;
    ID3D11DeviceContext* ctx;
    std::string& err;
    const Shaders* shaders = nullptr;
    void* window = nullptr;
    Com<ID3D11VertexShader> vs;
    Com<ID3D11PixelShader> ps, psTexture;
    Com<ID3D11InputLayout> layout;
    Com<ID3D11Texture2D> target, staging, depth;
    Com<ID3D11RenderTargetView> rtv;
    Com<ID3D11DepthStencilView> dsv;
    Com<ID3D11Buffer> cb12, cb13;
    Com<ID3D11SamplerState> point;
    Com<ID3D11BlendState> blend;
    Com<ID3D11DepthStencilState> depthState;
    Com<ID3D11RasterizerState> raster;
};

// Gray vertex colour: the 2D pixel shaders double colour and alpha, so 128 is ~1.0 (texels stay <= 100 or 255).
const uint32_t kGray = 0x80808080u;

bool texturedQuad(Rig& rig, float shift)
{
    rig.clear(64 / 255.0f, 128 / 255.0f, 192 / 255.0f, 1.0f);   // exact k/255: no rounding ties
    Com<ID3D11ShaderResourceView> srv;
    if (!rig.makeTexture(srv.put()))
        return false;
    std::vector<Vertex> v;
    quad(v, 8 + shift, 8, 56 + shift, 56, 0.5f, kGray);
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(v.data(), (UINT)(v.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        vb.put()))
        return false;
    rig.bindVertices(vb.get());
    ID3D11ShaderResourceView* srvs[1] = {srv.get()};
    ID3D11SamplerState* samplers[1] = {rig.point.get()};
    rig.ctx->PSSetShaderResources(0, 1, srvs);
    rig.ctx->PSSetSamplers(0, 1, samplers);
    rig.ctx->PSSetShader(rig.psTexture.get(), nullptr, 0);
    rig.ctx->Draw(6, 0);
    return true;
}

// Textured quad, then two blended quads from one DYNAMIC buffer re-mapped (DISCARD) between the draws:
// SRC_ALPHA / INV_SRC_ALPHA, then BLEND_FACTOR / INV_BLEND_FACTOR with a blend constant.
bool blendOverlay(Rig& rig)
{
    if (!texturedQuad(rig, 0.0f))
        return false;
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(nullptr, 6 * sizeof(Vertex), D3D11_USAGE_DYNAMIC, D3D11_BIND_VERTEX_BUFFER, vb.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);

    std::vector<Vertex> v;
    quad(v, 24, 4, 60, 40, 0.5f, rgba(200, 40, 100, 64));
    if (!rig.writeVertices(vb.get(), 0, v) ||
        !rig.setBlend(TRUE, D3D11_BLEND_SRC_ALPHA, D3D11_BLEND_INV_SRC_ALPHA, D3D11_BLEND_ZERO, D3D11_BLEND_ONE))
        return false;
    rig.applyStates();
    rig.ctx->Draw(6, 0);

    v.clear();
    quad(v, 2, 30, 40, 62, 0.5f, rgba(20, 120, 90, 128));
    if (!rig.writeVertices(vb.get(), 0, v) ||
        !rig.setBlend(TRUE, D3D11_BLEND_BLEND_FACTOR, D3D11_BLEND_INV_BLEND_FACTOR))
        return false;
    const float factor[4] = {0.5f, 0.25f, 0.75f, 1.0f};
    rig.ctx->OMSetBlendState(rig.blend.get(), factor, 0xffffffff);
    rig.ctx->Draw(6, 0);
    return true;
}

// Depth-tested triangles appended to one DYNAMIC buffer (DISCARD, then NO_OVERWRITE), a cb13 z-bias change between draws
// that flips one depth relation, and back-face culling (one front and one back triangle under CULL_BACK).
bool depthTriangles(Rig& rig)
{
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    if (!rig.setDepth(TRUE))
        return false;
    rig.applyStates();
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(nullptr, 64 * sizeof(Vertex), D3D11_USAGE_DYNAMIC, D3D11_BIND_VERTEX_BUFFER, vb.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);

    const uint32_t red = rgba(128, 0, 0, 128), green = rgba(0, 128, 0, 128), blue = rgba(0, 0, 128, 128);
    // A (z 0.6) and B (z 0.3) overlap; C (z 0.45) crosses both and is drawn with z bias -0.2 (-> 0.25, in front of B).
    const std::vector<Vertex> a = {vtx(4.3f, 6.2f, 0.6f, red), vtx(10.6f, 50.4f, 0.6f, red), vtx(44.2f, 20.7f, 0.6f, red)};
    const std::vector<Vertex> b = {vtx(20.4f, 3.3f, 0.3f, green), vtx(18.7f, 40.2f, 0.3f, green),
                                   vtx(52.1f, 33.6f, 0.3f, green)};
    const std::vector<Vertex> c = {vtx(2.2f, 30.1f, 0.45f, blue), vtx(30.3f, 60.6f, 0.45f, blue),
                                   vtx(60.4f, 14.2f, 0.45f, blue)};
    if (!rig.writeVertices(vb.get(), 0, a))
        return false;
    rig.ctx->Draw(3, 0);
    if (!rig.writeVertices(vb.get(), 3, b))
        return false;
    rig.ctx->Draw(3, 3);
    if (!rig.writeVertices(vb.get(), 6, c) || !rig.setCb13(-0.2f, 0))
        return false;
    rig.ctx->Draw(3, 6);
    if (!rig.setCb13(0.0f, 0))
        return false;

    // Culling: D is counter-clockwise on screen (front, drawn), E clockwise (back, culled).
    if (!rig.setRaster(D3D11_CULL_BACK, FALSE))
        return false;
    rig.applyStates();
    const uint32_t yellow = rgba(128, 128, 0, 128), white = rgba(128, 128, 128, 128);
    const std::vector<Vertex> d = {vtx(40.3f, 44.1f, 0.1f, yellow), vtx(44.2f, 62.3f, 0.1f, yellow),
                                   vtx(62.4f, 50.2f, 0.1f, yellow)};
    const std::vector<Vertex> e = {vtx(30.2f, 2.1f, 0.1f, white), vtx(62.3f, 2.4f, 0.1f, white),
                                   vtx(34.1f, 12.3f, 0.1f, white)};
    if (!rig.writeVertices(vb.get(), 9, d) || !rig.writeVertices(vb.get(), 12, e))
        return false;
    rig.ctx->Draw(6, 9);
    return true;
}

// Quads as triangle strips in one draw, separated by the 0xFFFF restart index (16-bit DEFAULT index buffer filled with
// UpdateSubresource), back-face culling on (every strip triangle must stay front-facing, so the restart must reset
// the winding parity), a second draw with a start index and base vertex, and a scissor rectangle.
bool indexedStripRestart(Rig& rig)
{
    rig.clear(26 / 255.0f, 26 / 255.0f, 26 / 255.0f, 1.0f);
    if (!rig.setRaster(D3D11_CULL_BACK, TRUE))
        return false;
    rig.applyStates();
    std::vector<Vertex> v;
    auto stripQuad = [&](float l, float t, float r, float b, uint32_t c0, uint32_t c1) {
        v.push_back(vtx(l, t, 0.5f, c0));
        v.push_back(vtx(l, b, 0.5f, c1));
        v.push_back(vtx(r, t, 0.5f, c0));
        v.push_back(vtx(r, b, 0.5f, c1));
    };
    stripQuad(4, 4, 28, 28, rgba(128, 0, 0, 128), rgba(128, 0, 0, 128));
    stripQuad(36, 4, 60, 28, rgba(0, 128, 0, 128), rgba(0, 128, 0, 128));
    stripQuad(4, 36, 28, 60, rgba(0, 0, 128, 128), rgba(0, 0, 128, 128));
    stripQuad(36, 36, 60, 60, rgba(120, 0, 120, 128), rgba(0, 120, 120, 128));   // vertical colour gradient
    Com<ID3D11Buffer> vb, ib;
    if (!rig.makeBuffer(v.data(), (UINT)(v.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        vb.put()))
        return false;
    const uint16_t indices[18] = {0, 1, 2, 3, 0xFFFF, 4, 5, 6, 7, 0xFFFF, 8, 9, 10, 11, 0, 1, 2, 3};
    if (!rig.makeBuffer(nullptr, sizeof(indices), D3D11_USAGE_DEFAULT, D3D11_BIND_INDEX_BUFFER, ib.put()))
        return false;
    rig.ctx->UpdateSubresource(ib.get(), 0, nullptr, indices, 0, 0);
    rig.bindVertices(vb.get());
    rig.ctx->IASetIndexBuffer(ib.get(), DXGI_FORMAT_R16_UINT, 0);
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    const D3D11_RECT scissor = {0, 0, 50, 64};    // cuts the right quads at x = 50
    rig.ctx->RSSetScissorRects(1, &scissor);
    rig.ctx->DrawIndexed(14, 0, 0);
    rig.ctx->DrawIndexed(4, 14, 12);
    return true;
}

// The same strips drawn several times (gpu11 makes one list of triangles of them at the submit), 16-bit and 32-bit, with odd
// lengths, doubled indices, cuts in a row and at both ends, a start index, a base vertex and an index offset, back faces
// left out. Then the indices change, which must show at once. Every draw adds colour, so none may be missing or doubled.
bool indexedStripAgain(Rig& rig)
{
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    if (!rig.setRaster(D3D11_CULL_BACK, FALSE) || !rig.setBlend(TRUE, D3D11_BLEND_ONE, D3D11_BLEND_ONE))
        return false;
    rig.applyStates();
    std::vector<Vertex> v;
    for (int row = 0; row < 4; row++)       // four zigzag bands of 8 vertices
        for (int i = 0; i < 8; i++)
            v.push_back(vtx(2.0f + 8.0f * (float)(i / 2) + 3.0f * (float)(row & 1), 2.0f + 15.0f * (float)row + (i & 1 ? 12.0f : 0.0f), 0.5f,
                            rgba(8 + 2 * row, 14 - 3 * row, 5 + 3 * row, 20)));
    Com<ID3D11Buffer> vb, ib16, ib32;
    if (!rig.makeBuffer(v.data(), (UINT)(v.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        vb.put()))
        return false;
    const uint16_t C = 0xFFFF;
    const uint16_t first[24] = {C, 0, 1, 2, 3, 4, C, C, 3, 4, 5, 6, 7, C, 8, 9, 10, 10, 11, 12, 13, C, 14, 15};
    const uint16_t second[24] = {8, 9, 10, 11, C, 0, 1, 2, 3, 4, 5, 6, C, 9, 10, 11, 12, C, 6, 5, 4, 3, 2, C};
    uint32_t wide[24];
    for (int i = 0; i < 24; i++)
        wide[i] = first[i] == C ? 0xFFFFFFFFu : first[i];
    if (!rig.makeBuffer(first, sizeof(first), D3D11_USAGE_DEFAULT, D3D11_BIND_INDEX_BUFFER, ib16.put()) ||
        !rig.makeBuffer(wide, sizeof(wide), D3D11_USAGE_IMMUTABLE, D3D11_BIND_INDEX_BUFFER, ib32.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    for (int i = 0; i < 3; i++) {
        rig.ctx->IASetIndexBuffer(ib16.get(), DXGI_FORMAT_R16_UINT, 0);
        rig.ctx->DrawIndexed(24, 0, 0);
        rig.ctx->IASetIndexBuffer(ib32.get(), DXGI_FORMAT_R32_UINT, 8);
        rig.ctx->DrawIndexed(19, 1, 16);
        rig.ctx->Flush();
    }
    rig.ctx->UpdateSubresource(ib16.get(), 0, nullptr, second, 0, 0);
    for (int i = 0; i < 3; i++) {
        rig.ctx->IASetIndexBuffer(ib16.get(), DXGI_FORMAT_R16_UINT, 0);
        rig.ctx->DrawIndexed(24, 0, 0);
        rig.ctx->DrawIndexed(17, 3, 16);
        rig.ctx->Flush();
    }
    return true;
}

// Slanted strips drawn one by one first and as one list later (gpu11 changes over at a submit) must get the same depth to the
// last bit: the later draws only add colour where the depth is equal. The game draws one surface several times like this.
bool stripDepthEqual(Rig& rig)
{
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    if (!rig.setRaster(D3D11_CULL_NONE, FALSE) || !rig.setDepth(TRUE))
        return false;
    std::vector<Vertex> v;
    std::vector<uint16_t> indices;
    uint32_t seed = 7;
    auto next = [&seed](float low, float high) {
        seed = seed * 1664525u + 1013904223u;
        return low + (high - low) * (float)(seed >> 8) / 16777216.0f;
    };
    for (int strip = 0; strip < 12; strip++) {
        for (int i = 0; i < 9; i++) {
            indices.push_back((uint16_t)v.size());
            v.push_back(vtx(8.0f * (float)i + next(-7.0f, 7.0f), (i & 1 ? 40.0f : 4.0f) + next(0.0f, 20.0f), next(0.05f, 0.95f),
                            rgba(40 + 5 * strip, 100 - 5 * strip, 30 + 10 * i, 60)));
        }
        indices.push_back(0xFFFF);
    }
    Com<ID3D11Buffer> vb, ib;
    if (!rig.makeBuffer(v.data(), (UINT)(v.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        vb.put()) ||
        !rig.makeBuffer(indices.data(), (UINT)(indices.size() * 2), D3D11_USAGE_IMMUTABLE, D3D11_BIND_INDEX_BUFFER, ib.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    rig.ctx->IASetIndexBuffer(ib.get(), DXGI_FORMAT_R16_UINT, 0);
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    if (!rig.setBlend(TRUE, D3D11_BLEND_ZERO, D3D11_BLEND_ONE))     // depth only
        return false;
    rig.applyStates();
    for (int i = 0; i < 2; i++) {
        rig.ctx->DrawIndexed((UINT)indices.size(), 0, 0);
        rig.ctx->Flush();
    }
    D3D11_DEPTH_STENCIL_DESC equal{};
    equal.DepthEnable = TRUE;
    equal.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
    equal.DepthFunc = D3D11_COMPARISON_EQUAL;
    Com<ID3D11DepthStencilState> equalState;
    if (FAILED(rig.dev->CreateDepthStencilState(&equal, equalState.put())) ||
        !rig.setBlend(TRUE, D3D11_BLEND_ONE, D3D11_BLEND_ONE))
        return false;
    rig.applyStates();
    rig.ctx->OMSetDepthStencilState(equalState.get(), 0);
    rig.ctx->DrawIndexed((UINT)indices.size(), 0, 0);
    return true;
}

// GX alpha-to-coverage on a single-sample target: the pixel shader dithers alpha into SV_Coverage (cb13 .w = 1), with a
// horizontal alpha ramp over a background quad. Exercises cb13 in the pixel stage and cb12 (screen size) in VS_4.
bool coverageDither(Rig& rig)
{
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    std::vector<Vertex> v;
    const uint32_t lo = rgba(100, 60, 20, 0), hi = rgba(100, 60, 20, 128);
    v.push_back(vtx(0, 0, 0.5f, lo));
    v.push_back(vtx(0, 64, 0.5f, lo));
    v.push_back(vtx(64, 0, 0.5f, hi));
    v.push_back(vtx(64, 0, 0.5f, hi));
    v.push_back(vtx(0, 64, 0.5f, lo));
    v.push_back(vtx(64, 64, 0.5f, hi));
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(v.data(), (UINT)(v.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        vb.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    if (!rig.setCb13(0.0f, 1))
        return false;
    rig.ctx->Draw(6, 0);
    return rig.setCb13(0.0f, 0);
}

// The kernel's frame on a deferred context: list 1 sets everything, clears and draws the textured quad, and is finished
// with FinishCommandList(TRUE) and executed mid-frame (GXPacket::forceDraw). List 2 continues on the carried state
// (only the pixel shader and vertex buffer change), maps a DYNAMIC vertex buffer and cb13 with WRITE_DISCARD inside the
// list (the dither flag on for one triangle, off for the next), is finished, the deferred context is cleared and the
// list executed with restore FALSE (Context::executeCommandList) and released on another thread (the kernel's release
// thread). A third list draws on nothing but the carried state. The immediate context's state is cleared by the execution, so its last draw must not render anything.
bool deferredFrame(Rig& rig)
{
    Com<ID3D11DeviceContext> d;
    HRESULT hr = rig.dev->CreateDeferredContext(0, d.put());
    if (FAILED(hr))
        return rig.fail("CreateDeferredContext", hr);
    Com<ID3D11ShaderResourceView> srv;
    if (!rig.makeTexture(srv.put()))
        return false;
    std::vector<Vertex> q;
    quad(q, 8, 8, 56, 56, 0.5f, kGray);
    Com<ID3D11Buffer> quadVb, dynVb;
    if (!rig.makeBuffer(q.data(), (UINT)(q.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        quadVb.put()) ||
        !rig.makeBuffer(nullptr, 3 * sizeof(Vertex), D3D11_USAGE_DYNAMIC, D3D11_BIND_VERTEX_BUFFER, dynVb.put()))
        return false;

    rig.bindCommon(d.get());
    const float clear[4] = {32 / 255.0f, 96 / 255.0f, 64 / 255.0f, 1.0f};
    d->ClearRenderTargetView(rig.rtv.get(), clear);
    d->ClearDepthStencilView(rig.dsv.get(), D3D11_CLEAR_DEPTH, 1.0f, 0);
    rig.bindVertices(quadVb.get(), d.get());
    ID3D11ShaderResourceView* srvs[1] = {srv.get()};
    ID3D11SamplerState* samplers[1] = {rig.point.get()};
    d->PSSetShaderResources(0, 1, srvs);
    d->PSSetSamplers(0, 1, samplers);
    d->PSSetShader(rig.psTexture.get(), nullptr, 0);
    d->Draw(6, 0);
    Com<ID3D11CommandList> first;
    if (FAILED(hr = d->FinishCommandList(TRUE, first.put())))
        return rig.fail("FinishCommandList(1)", hr);
    rig.ctx->ExecuteCommandList(first.get(), FALSE);

    d->PSSetShader(rig.ps.get(), nullptr, 0);
    rig.bindVertices(dynVb.get(), d.get());
    const std::vector<Vertex> dithered = {vtx(2.3f, 30.2f, 0.5f, rgba(120, 20, 60, 64)),
                                          vtx(30.6f, 62.1f, 0.5f, rgba(120, 20, 60, 64)),
                                          vtx(40.2f, 20.4f, 0.5f, rgba(120, 20, 60, 64))};
    const std::vector<Vertex> solid = {vtx(34.4f, 2.2f, 0.5f, rgba(10, 70, 110, 128)),
                                       vtx(36.1f, 40.3f, 0.5f, rgba(10, 70, 110, 128)),
                                       vtx(62.3f, 12.6f, 0.5f, rgba(10, 70, 110, 128))};
    if (!rig.writeVertices(dynVb.get(), 0, dithered, d.get()) || !rig.setCb13(0.0f, 1, d.get()))
        return false;
    d->Draw(3, 0);
    if (!rig.writeVertices(dynVb.get(), 0, solid, d.get()) || !rig.setCb13(0.0f, 0, d.get()))
        return false;
    d->Draw(3, 0);
    ID3D11CommandList* second = nullptr;
    if (FAILED(hr = d->FinishCommandList(TRUE, &second)))
        return rig.fail("FinishCommandList(2)", hr);
    // List 3 holds only a data write and a draw: everything it needs comes from the state carried by FinishCommandList(TRUE).
    const std::vector<Vertex> carried = {vtx(44.3f, 42.2f, 0.5f, rgba(128, 128, 20, 128)),
                                         vtx(46.1f, 62.4f, 0.5f, rgba(128, 128, 20, 128)),
                                         vtx(62.2f, 50.3f, 0.5f, rgba(128, 128, 20, 128))};
    if (!rig.writeVertices(dynVb.get(), 0, carried, d.get()))
        return false;
    d->Draw(3, 0);
    ID3D11CommandList* third = nullptr;
    if (FAILED(hr = d->FinishCommandList(TRUE, &third)))
        return rig.fail("FinishCommandList(3)", hr);
    d->ClearState();
    rig.ctx->ExecuteCommandList(second, FALSE);
    rig.ctx->ExecuteCommandList(third, FALSE);
    std::thread([second, third] {
        second->Release();
        third->Release();
    }).join();
    rig.ctx->Draw(3, 0);    // no state left: draws nothing
    return true;
}

// Execution order, data capture and state rules: lists A and B write the same DYNAMIC vertex buffer (WRITE_DISCARD) with
// different blended triangles. They are executed in the opposite order (B with restore TRUE, then A), the immediate
// context's own draw between them only renders if its state was restored, list C executes B again nested, and the
// final immediate draw renders nothing because the last execution cleared the state.
bool deferredOrder(Rig& rig)
{
    rig.clear(16 / 255.0f, 16 / 255.0f, 48 / 255.0f, 1.0f);
    if (!rig.setBlend(TRUE, D3D11_BLEND_SRC_ALPHA, D3D11_BLEND_INV_SRC_ALPHA, D3D11_BLEND_ZERO, D3D11_BLEND_ONE))
        return false;
    rig.applyStates();
    Com<ID3D11DeviceContext> a, b, c;
    HRESULT hr;
    if (FAILED(hr = rig.dev->CreateDeferredContext(0, a.put())) ||
        FAILED(hr = rig.dev->CreateDeferredContext(0, b.put())) ||
        FAILED(hr = rig.dev->CreateDeferredContext(0, c.put())))
        return rig.fail("CreateDeferredContext", hr);
    Com<ID3D11Buffer> dyn, quadVb;
    std::vector<Vertex> q;
    quad(q, 8.0f, 44.0f, 56.0f, 60.0f, 0.5f, rgba(200, 180, 30, 64));
    if (!rig.makeBuffer(nullptr, 3 * sizeof(Vertex), D3D11_USAGE_DYNAMIC, D3D11_BIND_VERTEX_BUFFER, dyn.put()) ||
        !rig.makeBuffer(q.data(), (UINT)(q.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        quadVb.put()))
        return false;

    auto record = [&](ID3D11DeviceContext* d, const std::vector<Vertex>& tri, BOOL keepState,
                      ID3D11CommandList** out) -> bool {
        rig.bindCommon(d);
        d->PSSetShader(rig.ps.get(), nullptr, 0);
        rig.bindVertices(dyn.get(), d);
        if (!rig.writeVertices(dyn.get(), 0, tri, d))
            return false;
        d->Draw(3, 0);
        HRESULT h = d->FinishCommandList(keepState, out);
        return SUCCEEDED(h) || rig.fail("FinishCommandList", h);
    };
    const uint32_t red = rgba(220, 30, 30, 64), green = rgba(30, 200, 60, 64);
    Com<ID3D11CommandList> la, lb, lc;
    if (!record(a.get(), {vtx(4.2f, 4.3f, 0.5f, red), vtx(20.4f, 58.6f, 0.5f, red), vtx(60.3f, 8.2f, 0.5f, red)}, FALSE,
                la.put()) ||
        !record(b.get(), {vtx(40.1f, 3.6f, 0.5f, green), vtx(3.7f, 40.2f, 0.5f, green), vtx(60.6f, 60.1f, 0.5f, green)},
                TRUE, lb.put()))
        return false;

    rig.bindVertices(quadVb.get());
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    rig.ctx->ExecuteCommandList(lb.get(), TRUE);
    rig.ctx->Draw(6, 0);
    rig.ctx->ExecuteCommandList(la.get(), FALSE);
    c->ExecuteCommandList(lb.get(), FALSE);
    if (FAILED(hr = c->FinishCommandList(FALSE, lc.put())))
        return rig.fail("FinishCommandList(C)", hr);
    rig.ctx->ExecuteCommandList(lc.get(), FALSE);
    rig.ctx->Draw(6, 0);    // state cleared by the last execution: draws nothing
    return true;
}

// ---- Scaler / Device / MSAA scenes (slice 3) --------------------------------------------------------------------------

// The Scaler's vertex (Scaler.cpp): POSITION R32G32B32_FLOAT, TEXCOORD R32G32_FLOAT.
struct ScalerVertex {
    float x, y, z, u, v;
};

// What the Scaler binds: its input layout, a full-screen quad (triangle strip), cb0..cb3.
struct ScalerKit {
    Com<ID3D11InputLayout> layout;
    Com<ID3D11Buffer> quad, cb[4];
};

bool makeVS(Rig& rig, const char* name, ID3D11VertexShader** out)
{
    const std::vector<uint8_t>& b = rig.shaders->get(name);
    HRESULT hr = rig.dev->CreateVertexShader(b.data(), b.size(), nullptr, out);
    return SUCCEEDED(hr) || rig.fail(name, hr);
}

bool makePS(Rig& rig, const char* name, ID3D11PixelShader** out)
{
    const std::vector<uint8_t>& b = rig.shaders->get(name);
    HRESULT hr = rig.dev->CreatePixelShader(b.data(), b.size(), nullptr, out);
    return SUCCEEDED(hr) || rig.fail(name, hr);
}

bool makeConstant(Rig& rig, const void* data, UINT bytes, ID3D11Buffer** out)
{
    D3D11_BUFFER_DESC d = {};
    d.ByteWidth = (bytes + 15) & ~15u;
    d.Usage = D3D11_USAGE_DEFAULT;
    d.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    std::vector<uint8_t> padded(d.ByteWidth, 0);
    std::memcpy(padded.data(), data, bytes);
    D3D11_SUBRESOURCE_DATA init = {padded.data(), 0, 0};
    HRESULT hr = rig.dev->CreateBuffer(&d, &init, out);
    return SUCCEEDED(hr) || rig.fail("CreateBuffer(constants)", hr);
}

// texSize: the source texture's size (gTextureSize); depth: gDepth (VS_ReloadZCull).
bool scalerKit(Rig& rig, ScalerKit& k, float texSize, float depth)
{
    const std::vector<uint8_t>& vs = rig.shaders->get("Scaler_VS_Standard");
    const D3D11_INPUT_ELEMENT_DESC elements[] = {
        {"POSITION", 0, DXGI_FORMAT_R32G32B32_FLOAT, 0, D3D11_APPEND_ALIGNED_ELEMENT, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 0, DXGI_FORMAT_R32G32_FLOAT, 0, D3D11_APPEND_ALIGNED_ELEMENT, D3D11_INPUT_PER_VERTEX_DATA, 0},
    };
    HRESULT hr = rig.dev->CreateInputLayout(elements, 2, vs.data(), vs.size(), k.layout.put());
    if (FAILED(hr))
        return rig.fail("CreateInputLayout(Scaler)", hr);
    const ScalerVertex quad[4] = {{-1, 1, 0, 0, 0}, {1, 1, 0, 1, 0}, {-1, -1, 0, 0, 1}, {1, -1, 0, 1, 1}};
    if (!rig.makeBuffer(quad, sizeof(quad), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER, k.quad.put()))
        return false;
    const int sampleCount = 4;
    float cb0[4] = {texSize, texSize, depth, 0.0f};
    std::memcpy(&cb0[3], &sampleCount, 4);
    const float cb1[4] = {texSize, texSize, 1.0f / texSize, 1.0f / texSize};
    const float cb2[8] = {1.0f, 1.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, 0.0f};    // identity stretch
    const float cb3[4] = {0.625f, -0.15625f, 0.03125f, 2.0f};               // Lanczos weights, sum 2
    return makeConstant(rig, cb0, sizeof(cb0), k.cb[0].put()) && makeConstant(rig, cb1, sizeof(cb1), k.cb[1].put()) &&
           makeConstant(rig, cb2, sizeof(cb2), k.cb[2].put()) && makeConstant(rig, cb3, sizeof(cb3), k.cb[3].put());
}

void bindScaler(Rig& rig, ScalerKit& k, ID3D11VertexShader* vs, ID3D11PixelShader* ps)
{
    const UINT stride = sizeof(ScalerVertex), offset = 0;
    ID3D11Buffer* vb = k.quad.get();
    rig.ctx->IASetInputLayout(k.layout.get());
    rig.ctx->IASetVertexBuffers(0, 1, &vb, &stride, &offset);
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP);
    ID3D11Buffer* cbs[4] = {k.cb[0].get(), k.cb[1].get(), k.cb[2].get(), k.cb[3].get()};
    rig.ctx->VSSetConstantBuffers(0, 4, cbs);
    rig.ctx->PSSetConstantBuffers(0, 4, cbs);
    rig.ctx->VSSetShader(vs, nullptr, 0);
    rig.ctx->PSSetShader(ps, nullptr, 0);
}

void setViewport(Rig& rig, float x, float y, float w, float h)
{
    const D3D11_VIEWPORT vp = {x, y, w, h, 0.0f, 1.0f};
    rig.ctx->RSSetViewports(1, &vp);
}

// The Scaler's filters on a 32x32 source with hard edges, one per 32x32 quadrant: copy (VS_Standard + PS_Standard),
// vertical and horizontal Lanczos3 (VS_Stretch), SSAA4 box filter. Point sampling (filtering precision is the hardware's, not
// the layer's; the kernel's own sampler choice is the Scaler's business).
bool scalerFilters(Rig& rig)
{
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    uint32_t texels[32 * 32];
    for (int y = 0; y < 32; y++)
        for (int x = 0; x < 32; x++) {
            const bool disc = (x - 16) * (x - 16) + (y - 12) * (y - 12) < 70;
            const bool bar = (x / 5 + y / 7) % 3 == 0;
            texels[y * 32 + x] = disc ? rgba(240, 220, 40, 255) : bar ? rgba(30, 90, 200, 255)
                                                                      : rgba((uint32_t)(x * 8), 40, (uint32_t)(y * 8), 255);
        }
    D3D11_TEXTURE2D_DESC td = {};
    td.Width = td.Height = 32;
    td.MipLevels = td.ArraySize = 1;
    td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    td.SampleDesc.Count = 1;
    td.Usage = D3D11_USAGE_IMMUTABLE;
    td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    D3D11_SUBRESOURCE_DATA init = {texels, 32 * 4, 0};
    Com<ID3D11Texture2D> tex;
    Com<ID3D11ShaderResourceView> srv;
    HRESULT hr = rig.dev->CreateTexture2D(&td, &init, tex.put());
    if (FAILED(hr) || FAILED(hr = rig.dev->CreateShaderResourceView(tex.get(), nullptr, srv.put())))
        return rig.fail("source texture", hr);
    ScalerKit k;
    if (!scalerKit(rig, k, 32.0f, 0.0f))
        return false;
    const char* const pairs[4][2] = {
        {"Scaler_VS_Standard", "Scaler_PS_Standard"},
        {"Scaler_VS_Stretch", "Scaler_PS_Lanczos3_V"},
        {"Scaler_VS_Stretch", "Scaler_PS_Lanczos3_H"},
        {"Scaler_VS_MSAA4_SSAA4", "Scaler_PS_MSAA4_SSAA4"},
    };
    ID3D11RenderTargetView* rtvs[1] = {rig.rtv.get()};
    rig.ctx->OMSetRenderTargets(1, rtvs, nullptr);
    ID3D11ShaderResourceView* srvs[1] = {srv.get()};
    ID3D11SamplerState* samplers[1] = {rig.point.get()};
    for (int q = 0; q < 4; q++) {
        Com<ID3D11VertexShader> vs;
        Com<ID3D11PixelShader> ps;
        if (!makeVS(rig, pairs[q][0], vs.put()) || !makePS(rig, pairs[q][1], ps.put()))
            return false;
        bindScaler(rig, k, vs.get(), ps.get());
        rig.ctx->PSSetShaderResources(0, 1, srvs);
        rig.ctx->PSSetSamplers(0, 1, samplers);
        setViewport(rig, (float)(q % 2) * 32.0f, (float)(q / 2) * 32.0f, 32.0f, 32.0f);
        rig.ctx->Draw(4, 0);
    }
    return true;
}

// Depth through the Scaler and the Device debug shaders: triangles at z 0.3 / 0.6 into depth buffer A; A copied into
// depth buffer B by VS_DownSample + PS_Depth_DownSample (A's R32_FLOAT shader view, depth test ALWAYS, no colour
// target); PS_ReloadZCull writes white and gDepth 0.2 into a scissored band of B; then a Device_vsScreen +
// Device_psColor quad at z 0.45 (FogColor, ViewProj identity) is depth-tested against B: it shows where B > 0.45.
bool scalerDepth(Rig& rig)
{
    D3D11_TEXTURE2D_DESC dd = {};
    dd.Width = kWidth;
    dd.Height = kHeight;
    dd.MipLevels = dd.ArraySize = 1;
    dd.Format = DXGI_FORMAT_R32_TYPELESS;
    dd.SampleDesc.Count = 1;
    dd.Usage = D3D11_USAGE_DEFAULT;
    dd.BindFlags = D3D11_BIND_DEPTH_STENCIL | D3D11_BIND_SHADER_RESOURCE;
    Com<ID3D11Texture2D> depthB;
    Com<ID3D11DepthStencilView> dsvB;
    Com<ID3D11ShaderResourceView> srvA;
    HRESULT hr = rig.dev->CreateTexture2D(&dd, nullptr, depthB.put());
    D3D11_DEPTH_STENCIL_VIEW_DESC dsvd = {};
    dsvd.Format = DXGI_FORMAT_D32_FLOAT;
    dsvd.ViewDimension = D3D11_DSV_DIMENSION_TEXTURE2D;
    D3D11_SHADER_RESOURCE_VIEW_DESC srvd = {};
    srvd.Format = DXGI_FORMAT_R32_FLOAT;
    srvd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
    srvd.Texture2D.MipLevels = 1;
    if (FAILED(hr) || FAILED(hr = rig.dev->CreateDepthStencilView(depthB.get(), &dsvd, dsvB.put())) ||
        FAILED(hr = rig.dev->CreateShaderResourceView(rig.depth.get(), &srvd, srvA.put())))
        return rig.fail("depth buffers", hr);

    // 1. Triangles into the rig's depth buffer (A).
    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    if (!rig.setDepth(TRUE))
        return false;
    rig.applyStates();
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    std::vector<Vertex> tris = {vtx(3.3f, 4.2f, 0.3f, rgba(128, 0, 0, 128)), vtx(10.4f, 60.1f, 0.3f, rgba(128, 0, 0, 128)),
                                vtx(40.6f, 30.3f, 0.3f, rgba(128, 0, 0, 128)), vtx(24.2f, 2.6f, 0.6f, rgba(0, 128, 0, 128)),
                                vtx(30.1f, 58.4f, 0.6f, rgba(0, 128, 0, 128)), vtx(61.3f, 20.2f, 0.6f, rgba(0, 128, 0, 128))};
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(tris.data(), (UINT)(tris.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE,
                        D3D11_BIND_VERTEX_BUFFER, vb.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->Draw(6, 0);

    // 2. Copy A -> B (the Scaler's depth copy: no colour target, depth ALWAYS + write).
    ScalerKit k;
    Com<ID3D11VertexShader> vsDown, vsZCull;
    Com<ID3D11PixelShader> psDepth, psZCull;
    if (!scalerKit(rig, k, (float)kWidth, 0.2f) || !makeVS(rig, "Scaler_VS_DownSample", vsDown.put()) ||
        !makePS(rig, "Scaler_PS_Depth_DownSample", psDepth.put()) || !makeVS(rig, "Scaler_VS_ReloadZCull", vsZCull.put()) ||
        !makePS(rig, "Scaler_PS_ReloadZCull", psZCull.put()))
        return false;
    D3D11_DEPTH_STENCIL_DESC always = {};
    always.DepthEnable = TRUE;
    always.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
    always.DepthFunc = D3D11_COMPARISON_ALWAYS;
    Com<ID3D11DepthStencilState> alwaysState;
    if (FAILED(hr = rig.dev->CreateDepthStencilState(&always, alwaysState.put())))
        return rig.fail("CreateDepthStencilState", hr);
    rig.ctx->ClearDepthStencilView(dsvB.get(), D3D11_CLEAR_DEPTH, 0.0f, 0);
    rig.ctx->OMSetRenderTargets(0, nullptr, dsvB.get());
    rig.ctx->OMSetDepthStencilState(alwaysState.get(), 0);
    bindScaler(rig, k, vsDown.get(), psDepth.get());
    ID3D11ShaderResourceView* srvs[1] = {srvA.get()};
    ID3D11SamplerState* samplers[1] = {rig.point.get()};
    rig.ctx->PSSetShaderResources(0, 1, srvs);
    rig.ctx->PSSetSamplers(0, 1, samplers);
    rig.ctx->Draw(4, 0);
    ID3D11ShaderResourceView* none[1] = {nullptr};
    rig.ctx->PSSetShaderResources(0, 1, none);

    // 3. ReloadZCull into rows 48..56 of B (positions -1..0, the shader maps them to the full screen).
    const float clear[4] = {16 / 255.0f, 16 / 255.0f, 48 / 255.0f, 1.0f};
    rig.ctx->ClearRenderTargetView(rig.rtv.get(), clear);
    ID3D11RenderTargetView* rtvs[1] = {rig.rtv.get()};
    rig.ctx->OMSetRenderTargets(1, rtvs, dsvB.get());
    const ScalerVertex half[4] = {{-1, 0, 0, 0, 0}, {0, 0, 0, 1, 0}, {-1, -1, 0, 0, 1}, {0, -1, 0, 1, 1}};
    Com<ID3D11Buffer> halfVb;
    if (!rig.makeBuffer(half, sizeof(half), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER, halfVb.put()))
        return false;
    bindScaler(rig, k, vsZCull.get(), psZCull.get());
    const UINT stride = sizeof(ScalerVertex), offset = 0;
    ID3D11Buffer* hv = halfVb.get();
    rig.ctx->IASetVertexBuffers(0, 1, &hv, &stride, &offset);
    if (!rig.setRaster(D3D11_CULL_NONE, TRUE))
        return false;
    rig.ctx->RSSetState(rig.raster.get());
    const D3D11_RECT band = {0, 48, 64, 56};
    rig.ctx->RSSetScissorRects(1, &band);
    rig.ctx->Draw(4, 0);

    // 4. Device_vsScreen + Device_psColor quad at z 0.45, depth LESS (no write) against B.
    Com<ID3D11VertexShader> vsScreen;
    Com<ID3D11PixelShader> psColor;
    if (!makeVS(rig, "Device_vsScreen", vsScreen.put()) || !makePS(rig, "Device_psColor", psColor.put()))
        return false;
    const float identity[16] = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1};
    const float fog[4] = {200 / 255.0f, 120 / 255.0f, 40 / 255.0f, 1.0f};
    Com<ID3D11Buffer> cbViewProj, cbFog;
    if (!makeConstant(rig, identity, sizeof(identity), cbViewProj.put()) || !makeConstant(rig, fog, sizeof(fog), cbFog.put()))
        return false;
    D3D11_DEPTH_STENCIL_DESC less = {};
    less.DepthEnable = TRUE;
    less.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ZERO;
    less.DepthFunc = D3D11_COMPARISON_LESS;
    Com<ID3D11DepthStencilState> lessState;
    if (FAILED(hr = rig.dev->CreateDepthStencilState(&less, lessState.put())) || !rig.setRaster(D3D11_CULL_NONE, FALSE))
        return rig.fail("states", hr);
    rig.ctx->RSSetState(rig.raster.get());
    rig.ctx->OMSetDepthStencilState(lessState.get(), 0);
    rig.ctx->IASetInputLayout(rig.layout.get());
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    ID3D11Buffer* vsCbs[1] = {cbViewProj.get()};
    ID3D11Buffer* fogCb[1] = {cbFog.get()};
    rig.ctx->VSSetConstantBuffers(1, 1, vsCbs);
    rig.ctx->VSSetConstantBuffers(4, 1, fogCb);
    rig.ctx->VSSetShader(vsScreen.get(), nullptr, 0);
    rig.ctx->PSSetShader(psColor.get(), nullptr, 0);
    std::vector<Vertex> q;
    quad(q, 0.0f, 0.0f, 64.0f, 64.0f, 0.45f, kGray);
    Com<ID3D11Buffer> qvb;
    if (!rig.makeBuffer(q.data(), (UINT)(q.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        qvb.put()))
        return false;
    rig.bindVertices(qvb.get());
    rig.ctx->Draw(6, 0);
    return true;
}

// Multisample resolves: the same triangles drawn into 2x, 4x and 8x targets, then read into the 64x64 target in three
// vertical bands: Scaler_PS_Standard_MS2x and Scaler_PS_Standard_MS (4x) with VS_DownSample (source at t2), and
// GXPacket_PS_Perspective_8x with VS_4 (source at t0). On D3D11 the originals average the samples themselves; on gpu11
// the targets are resolved (STOREOP_RESOLVE_AND_STORE) and the ports read the resolved texel.
bool msaaResolve(Rig& rig)
{
    const UINT counts[3] = {2, 4, 8};
    Com<ID3D11Texture2D> ms[3];
    Com<ID3D11RenderTargetView> msRtv[3];
    Com<ID3D11ShaderResourceView> msSrv[3];
    std::vector<Vertex> tris;
    const uint32_t c0 = rgba(250, 40, 10, 128), c1 = rgba(20, 200, 240, 128);
    tris = {vtx(2.3f, 3.1f, 0.5f, c0), vtx(9.4f, 61.2f, 0.5f, c0), vtx(61.1f, 22.7f, 0.5f, c0),
            vtx(30.2f, 63.0f, 0.5f, c1), vtx(63.4f, 40.3f, 0.5f, c1), vtx(12.6f, 30.4f, 0.5f, c1)};
    Com<ID3D11Buffer> vb;
    if (!rig.makeBuffer(tris.data(), (UINT)(tris.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE,
                        D3D11_BIND_VERTEX_BUFFER, vb.put()))
        return false;
    rig.bindVertices(vb.get());
    rig.ctx->PSSetShader(rig.ps.get(), nullptr, 0);
    for (int i = 0; i < 3; i++) {
        D3D11_TEXTURE2D_DESC td = {};
        td.Width = kWidth;
        td.Height = kHeight;
        td.MipLevels = td.ArraySize = 1;
        td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
        td.SampleDesc.Count = counts[i];
        td.Usage = D3D11_USAGE_DEFAULT;
        td.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
        HRESULT hr = rig.dev->CreateTexture2D(&td, nullptr, ms[i].put());
        D3D11_RENDER_TARGET_VIEW_DESC rd = {};
        rd.Format = td.Format;
        rd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2DMS;
        D3D11_SHADER_RESOURCE_VIEW_DESC sd = {};
        sd.Format = td.Format;
        sd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2DMS;
        if (FAILED(hr) || FAILED(hr = rig.dev->CreateRenderTargetView(ms[i].get(), &rd, msRtv[i].put())) ||
            FAILED(hr = rig.dev->CreateShaderResourceView(ms[i].get(), &sd, msSrv[i].put())))
            return rig.fail("multisampled target", hr);
        const float clear[4] = {8 / 255.0f, 24 / 255.0f, 40 / 255.0f, 1.0f};
        rig.ctx->ClearRenderTargetView(msRtv[i].get(), clear);
        ID3D11RenderTargetView* rtvs[1] = {msRtv[i].get()};
        rig.ctx->OMSetRenderTargets(1, rtvs, nullptr);
        rig.ctx->Draw(6, 0);
    }

    rig.clear(0.0f, 0.0f, 0.0f, 1.0f);
    ID3D11RenderTargetView* rtvs[1] = {rig.rtv.get()};
    rig.ctx->OMSetRenderTargets(1, rtvs, nullptr);
    if (!rig.setRaster(D3D11_CULL_NONE, TRUE))
        return false;
    rig.ctx->RSSetState(rig.raster.get());
    ScalerKit k;
    Com<ID3D11VertexShader> vsDown;
    Com<ID3D11PixelShader> ps2x, ps4x, ps8x;
    if (!scalerKit(rig, k, (float)kWidth, 0.0f) || !makeVS(rig, "Scaler_VS_DownSample", vsDown.put()) ||
        !makePS(rig, "Scaler_PS_Standard_MS2x", ps2x.put()) || !makePS(rig, "Scaler_PS_Standard_MS", ps4x.put()) ||
        !makePS(rig, "GXPacket_PS_Perspective_8x", ps8x.put()))
        return false;
    ID3D11PixelShader* scalerPs[2] = {ps2x.get(), ps4x.get()};
    for (int i = 0; i < 2; i++) {
        bindScaler(rig, k, vsDown.get(), scalerPs[i]);
        ID3D11ShaderResourceView* srvs[1] = {msSrv[i].get()};
        rig.ctx->PSSetShaderResources(2, 1, srvs);
        const D3D11_RECT band = {i * 21, 0, i * 21 + 21, 64};
        rig.ctx->RSSetScissorRects(1, &band);
        rig.ctx->Draw(4, 0);
    }
    ID3D11ShaderResourceView* none[1] = {nullptr};
    rig.ctx->PSSetShaderResources(2, 1, none);
    // Perspective_8x through the GX path (VS_4, GX layout, cb12/cb13 already bound by the rig).
    rig.ctx->IASetInputLayout(rig.layout.get());
    rig.ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    rig.ctx->VSSetShader(rig.vs.get(), nullptr, 0);
    rig.ctx->PSSetShader(ps8x.get(), nullptr, 0);
    std::vector<Vertex> q;
    quad(q, 0.0f, 0.0f, 64.0f, 64.0f, 0.5f, kGray);
    Com<ID3D11Buffer> qvb;
    if (!rig.makeBuffer(q.data(), (UINT)(q.size() * sizeof(Vertex)), D3D11_USAGE_IMMUTABLE, D3D11_BIND_VERTEX_BUFFER,
                        qvb.put()))
        return false;
    rig.bindVertices(qvb.get());
    ID3D11ShaderResourceView* srvs[1] = {msSrv[2].get()};
    rig.ctx->PSSetShaderResources(0, 1, srvs);
    const D3D11_RECT band = {42, 0, 64, 64};
    rig.ctx->RSSetScissorRects(1, &band);
    rig.ctx->Draw(6, 0);
    rig.ctx->PSSetShaderResources(0, 1, none);
    return true;
}

// ---- swap chain (slice 4) ---------------------------------------------------------------------------------------------

// The 32x32 test pattern (hard edges) as an IMMUTABLE shader resource.
bool makePattern(Rig& rig, ID3D11ShaderResourceView** out)
{
    uint32_t texels[32 * 32];
    for (int y = 0; y < 32; y++)
        for (int x = 0; x < 32; x++) {
            const bool disc = (x - 16) * (x - 16) + (y - 12) * (y - 12) < 70;
            const bool bar = (x / 5 + y / 7) % 3 == 0;
            texels[y * 32 + x] = disc ? rgba(240, 220, 40, 255) : bar ? rgba(30, 90, 200, 255)
                                                                      : rgba((uint32_t)(x * 8), 40, (uint32_t)(y * 8), 255);
        }
    D3D11_TEXTURE2D_DESC td = {};
    td.Width = td.Height = 32;
    td.MipLevels = td.ArraySize = 1;
    td.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    td.SampleDesc.Count = 1;
    td.Usage = D3D11_USAGE_IMMUTABLE;
    td.BindFlags = D3D11_BIND_SHADER_RESOURCE;
    D3D11_SUBRESOURCE_DATA init = {texels, 32 * 4, 0};
    Com<ID3D11Texture2D> tex;
    HRESULT hr = rig.dev->CreateTexture2D(&td, &init, tex.put());
    if (FAILED(hr) || FAILED(hr = rig.dev->CreateShaderResourceView(tex.get(), nullptr, out)))
        return rig.fail("pattern texture", hr);
    return true;
}

// The kernel's swap chain path (FixedResolution::_create / postProcess / flip / resizeBackBuffers): the device's
// IDXGIDevice1 -> adapter -> factory, CreateSwapChain (3 BGRA buffers, DISCARD, ALLOW_MODE_SWITCH), GetBuffer(0) wrapped
// in render target and shader views, a stretch (Scaler VS_Stretch + PS_Standard) of the pattern into the back buffer,
// read back before Present (the scene's image), Present with sync 0 and 1. ResizeBuffers must fail while the back
// buffer is referenced. `resized`: ResizeBuffers to 48x40 first (the image is the 48x40 buffer, top-left).
bool swapChainScene(Rig& rig, bool resized, std::vector<uint8_t>& image)
{
    HWND hwnd = (HWND)rig.window;
    if (hwnd == nullptr)
        return rig.fail("no window for the swap chain");
    IDXGIDevice1* dxgiDevice = nullptr;
    IDXGIAdapter* adapter = nullptr;
    IDXGIFactory* factory = nullptr;
    HRESULT hr = rig.dev->QueryInterface(__uuidof(IDXGIDevice1), (void**)&dxgiDevice);
    if (SUCCEEDED(hr))
        hr = dxgiDevice->GetAdapter(&adapter);
    if (SUCCEEDED(hr))
        hr = adapter->GetParent(__uuidof(IDXGIFactory), (void**)&factory);
    DXGI_SWAP_CHAIN_DESC desc = {};
    desc.BufferDesc.Width = 64;
    desc.BufferDesc.Height = 64;
    desc.BufferDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    desc.BufferDesc.ScanlineOrdering = DXGI_MODE_SCANLINE_ORDER_PROGRESSIVE;
    desc.BufferDesc.Scaling = DXGI_MODE_SCALING_UNSPECIFIED;
    desc.SampleDesc.Count = 1;
    desc.BufferUsage = DXGI_USAGE_SHADER_INPUT | DXGI_USAGE_RENDER_TARGET_OUTPUT;
    desc.BufferCount = 3;
    desc.OutputWindow = hwnd;
    desc.Windowed = TRUE;
    desc.SwapEffect = DXGI_SWAP_EFFECT_DISCARD;
    desc.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;
    Com<IDXGISwapChain> chain;
    if (SUCCEEDED(hr))
        hr = factory->CreateSwapChain(rig.dev, &desc, chain.put());
    if (SUCCEEDED(hr))
        hr = factory->MakeWindowAssociation(hwnd, DXGI_MWA_NO_WINDOW_CHANGES);
    if (factory)
        factory->Release();
    if (adapter)
        adapter->Release();
    if (dxgiDevice)
        dxgiDevice->Release();
    if (FAILED(hr))
        return rig.fail("swap chain creation", hr);

    const UINT w = resized ? 48 : 64, h = resized ? 40 : 64;
    if (resized && FAILED(hr = chain->ResizeBuffers(3, w, h, DXGI_FORMAT_B8G8R8A8_UNORM,
                                                    DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH)))
        return rig.fail("ResizeBuffers", hr);
    DXGI_SWAP_CHAIN_DESC got;
    if (FAILED(hr = chain->GetDesc(&got)) || got.BufferDesc.Width != w || got.BufferDesc.Height != h ||
        got.BufferCount != 3 || !got.Windowed)
        return rig.fail("swap chain GetDesc", FAILED(hr) ? hr : E_FAIL);

    {
        Com<ID3D11Texture2D> back;
        if (FAILED(hr = chain->GetBuffer(0, __uuidof(ID3D11Texture2D), (void**)back.put())))
            return rig.fail("GetBuffer", hr);
        D3D11_TEXTURE2D_DESC bd;
        back->GetDesc(&bd);
        if (bd.Width != w || bd.Height != h || bd.Format != DXGI_FORMAT_B8G8R8A8_UNORM)
            return rig.fail("back buffer description");
        D3D11_RENDER_TARGET_VIEW_DESC rd = {};
        rd.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        rd.ViewDimension = D3D11_RTV_DIMENSION_TEXTURE2D;
        D3D11_SHADER_RESOURCE_VIEW_DESC sd = {};
        sd.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
        sd.ViewDimension = D3D11_SRV_DIMENSION_TEXTURE2D;
        sd.Texture2D.MipLevels = 1;
        Com<ID3D11RenderTargetView> backRtv;
        Com<ID3D11ShaderResourceView> backSrv, pattern;
        if (FAILED(hr = rig.dev->CreateRenderTargetView(back.get(), &rd, backRtv.put())) ||
            FAILED(hr = rig.dev->CreateShaderResourceView(back.get(), &sd, backSrv.put())))
            return rig.fail("back buffer views", hr);

        // postProcess: stretch the image into the back buffer (geometry scale 0.75, offset 1/128: texel edges never
        // fall on pixel centres, so point sampling is exact on any rasteriser).
        ScalerKit k;
        Com<ID3D11VertexShader> vs;
        Com<ID3D11PixelShader> ps;
        Com<ID3D11Buffer> stretch;
        const float cb2[8] = {0.75f, 0.75f, 0.0078125f, -0.0078125f, 1.0f, 1.0f, 0.0f, 0.0f};
        if (!makePattern(rig, pattern.put()) || !scalerKit(rig, k, 32.0f, 0.0f) ||
            !makeVS(rig, "Scaler_VS_Stretch", vs.put()) || !makePS(rig, "Scaler_PS_Standard", ps.put()) ||
            !makeConstant(rig, cb2, sizeof(cb2), stretch.put()))
            return false;
        const float clear[4] = {32 / 255.0f, 64 / 255.0f, 96 / 255.0f, 1.0f};
        rig.ctx->ClearRenderTargetView(backRtv.get(), clear);
        ID3D11RenderTargetView* rtvs[1] = {backRtv.get()};
        rig.ctx->OMSetRenderTargets(1, rtvs, nullptr);
        setViewport(rig, 0.0f, 0.0f, (float)w, (float)h);
        bindScaler(rig, k, vs.get(), ps.get());
        ID3D11Buffer* cbs[1] = {stretch.get()};
        rig.ctx->VSSetConstantBuffers(2, 1, cbs);
        ID3D11ShaderResourceView* srvs[1] = {pattern.get()};
        ID3D11SamplerState* samplers[1] = {rig.point.get()};
        rig.ctx->PSSetShaderResources(0, 1, srvs);
        rig.ctx->PSSetSamplers(0, 1, samplers);
        rig.ctx->Draw(4, 0);

        // Read the back buffer before Present (DISCARD: undefined afterwards).
        D3D11_TEXTURE2D_DESC st = bd;
        st.Usage = D3D11_USAGE_STAGING;
        st.BindFlags = 0;
        st.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        Com<ID3D11Texture2D> staging;
        if (FAILED(hr = rig.dev->CreateTexture2D(&st, nullptr, staging.put())))
            return rig.fail("staging", hr);
        rig.ctx->CopyResource(staging.get(), back.get());
        D3D11_MAPPED_SUBRESOURCE m;
        if (FAILED(hr = rig.ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &m)))
            return rig.fail("Map(back buffer copy)", hr);
        image.assign((size_t)kWidth * kHeight * 4, 0);
        for (UINT y = 0; y < h; y++)
            std::memcpy(image.data() + (size_t)y * kWidth * 4, (const uint8_t*)m.pData + (size_t)y * m.RowPitch, w * 4);
        rig.ctx->Unmap(staging.get(), 0);
        rig.ctx->ClearState();

        if (FAILED(hr = chain->Present(0, 0)) || FAILED(hr = chain->Present(1, 0)))
            return rig.fail("Present", hr);
        // DXGI: no ResizeBuffers while the application still references a buffer.
        if (chain->ResizeBuffers(0, 32, 32, DXGI_FORMAT_UNKNOWN, 0) != DXGI_ERROR_INVALID_CALL)
            return rig.fail("ResizeBuffers with a referenced back buffer did not fail");
    }
    rig.ctx->Flush();
    if (FAILED(hr = chain->ResizeBuffers(0, 32, 32, DXGI_FORMAT_UNKNOWN, 0)))
        return rig.fail("ResizeBuffers after release", hr);
    chain->SetFullscreenState(FALSE, nullptr);
    return true;
}

} // namespace

bool render(int scene, void* device, void* context, const Shaders& shaders, std::vector<uint8_t>& rgbaOut,
            std::string& error, void* window)
{
    Rig rig((ID3D11Device*)device, (ID3D11DeviceContext*)context, error);
    rig.window = window;
    rgbaOut.clear();
    if (!rig.init(shaders))
        return false;
    bool ok = false;
    switch (scene) {
    case kTexturedQuad: ok = texturedQuad(rig, 0.0f); break;
    case kBlendOverlay: ok = blendOverlay(rig); break;
    case kDepthTriangles: ok = depthTriangles(rig); break;
    case kIndexedStripRestart: ok = indexedStripRestart(rig); break;
    case kIndexedStripAgain: ok = indexedStripAgain(rig); break;
    case kStripDepthEqual: ok = stripDepthEqual(rig); break;
    case kCoverageDither: ok = coverageDither(rig); break;
    case kDeferredFrame: ok = deferredFrame(rig); break;
    case kDeferredOrder: ok = deferredOrder(rig); break;
    case kScalerFilters: ok = scalerFilters(rig); break;
    case kScalerDepth: ok = scalerDepth(rig); break;
    case kMsaaResolve: ok = msaaResolve(rig); break;
    case kSwapChain: ok = swapChainScene(rig, false, rgbaOut); break;
    case kSwapChainResized: ok = swapChainScene(rig, true, rgbaOut); break;
    case kTexturedQuadShifted: ok = texturedQuad(rig, 1.0f); break;
    default: error = "unknown scene"; return false;
    }
    ok = ok && (!rgbaOut.empty() || rig.readback(rgbaOut));     // swap chain scenes fill the image themselves
    rig.ctx->ClearState();
    return ok;
}

} // namespace SCENES_NS
} // namespace scenes
