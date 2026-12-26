// SPDX-License-Identifier: GPL-3.0-or-later
// gxcheck (P3): checks the HLSL ports of the kernel's GXPacket shaders (port/shaders/gx) against the original shaders.
//
// Both run on one D3D11 WARP device (software rasteriser, deterministic) with identical inputs and constant buffers:
//   - vertex shaders: every output of every vertex is captured with stream output and compared;
//   - pixel shaders: a fixed pass-through vertex shader feeds the same interpolants to both, the colour is rendered into a
//     float target (one target per MSAA sample, so SV_Coverage is compared too) and compared pixel by pixel.
// The original shaders are the DXBC blobs tools/dxbc_dump.py extracts from the user's flower_kernel.dll into build/shaders
// (game-derived, never committed); the ports are compiled with d3dcompiler_47 (vs_4_0 / ps_4_1, the original profiles).
//
// Usage: gxcheck [--shaders <dir with GXPacket_*.dxbc>] [--source <port/shaders/gx>] [--verbose]
// Exit code: 0 all equal, 1 differences, 77 skipped (original shaders not found).
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <d3d11.h>
#include <d3dcompiler.h>
#include <d3d11shader.h>

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <vector>

namespace fs = std::filesystem;

namespace {

template <class T>
struct Com {
    T* p = nullptr;
    Com() = default;
    Com(const Com&) = delete;
    Com& operator=(const Com&) = delete;
    ~Com() { if (p) p->Release(); }
    T* operator->() const { return p; }
    T** put() { if (p) { p->Release(); p = nullptr; } return &p; }
    T* get() const { return p; }
};

using Blob = std::vector<uint8_t>;

bool g_verbose = false;
pD3DCompile g_compile = nullptr;
typedef HRESULT(WINAPI* D3DReflectFn)(LPCVOID data, SIZE_T size, REFIID iid, void** reflector);
D3DReflectFn g_reflect = nullptr;
ID3D11Device* g_device = nullptr;
ID3D11DeviceContext* g_ctx = nullptr;

bool readFile(const fs::path& path, Blob& out)
{
    std::ifstream f(path, std::ios::binary);
    if (!f)
        return false;
    out.assign(std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>());
    return true;
}

bool compilePort(const fs::path& file, const char* entry, const char* profile, Blob& out)
{
    Blob src;
    if (!readFile(file, src)) {
        std::fprintf(stderr, "cannot read %s\n", file.string().c_str());
        return false;
    }
    Com<ID3DBlob> code, errors;
    const std::string name = file.string();
    HRESULT hr = g_compile(src.data(), src.size(), name.c_str(), nullptr, D3D_COMPILE_STANDARD_FILE_INCLUDE, entry, profile,
                           D3DCOMPILE_OPTIMIZATION_LEVEL3, 0, code.put(), errors.put());
    if (errors.get())
        std::fprintf(stderr, "%s", (const char*)errors->GetBufferPointer());
    if (FAILED(hr))
        return false;
    const uint8_t* p = (const uint8_t*)code->GetBufferPointer();
    out.assign(p, p + code->GetBufferSize());
    return true;
}

// Deterministic pseudo-random numbers (xorshift32).
struct Rng {
    uint32_t s;
    explicit Rng(uint32_t seed) : s(seed) {}
    uint32_t next() { s ^= s << 13; s ^= s >> 17; s ^= s << 5; return s; }
    float uniform(float lo, float hi) { return lo + (hi - lo) * (float)(next() & 0xFFFFFF) / 16777216.0f; }
};

// Constant buffer contents shared by both shaders of a test (slots cb0..cb13 as the kernel binds them).
struct Constants {
    float world[16];
    float viewProj[16];
    float texCoord[8];
    float hoseiColor[4];
    float fogColor[4];
    float cb12[4];                  // HokanRate, dummy, ScreenWidth, ScreenHeight
    uint32_t cb13a[4];              // alphaTestEnable, alphaRef, alphaFunc, alphaToCoverageEnable
    float cb13b[4];                 // zBias, verticalScale
    float skin[48 * 12];            // cb8: row_major float3x4 gSkinMatrixArray[48]
    float param[4];                 // cb9: PARAM
    float fude[4];                  // cb11: FudeColor
    float buru[4];                  // cb5: BuruBuru
    float bokasi[8];                // cb6: Bokasi0, Bokasi1
};

Constants makeConstants(Rng& rng, uint32_t alphaTest, uint32_t alphaRef, uint32_t alphaFunc, uint32_t coverage)
{
    Constants c{};
    for (int i = 0; i < 16; i++)
        c.world[i] = (i % 5 == 0) ? rng.uniform(0.5f, 2.0f) : rng.uniform(-0.5f, 0.5f);
    c.world[12] = rng.uniform(-10, 10);
    c.world[13] = rng.uniform(-10, 10);
    c.world[14] = rng.uniform(-10, 10);
    c.world[15] = 1.0f;
    c.world[3] = c.world[7] = c.world[11] = 0.0f;
    for (int i = 0; i < 16; i++)
        c.viewProj[i] = (i % 5 == 0) ? rng.uniform(0.5f, 1.5f) : rng.uniform(-0.3f, 0.3f);
    c.viewProj[14] = rng.uniform(1.0f, 4.0f);   // keep w positive for the visible part
    c.viewProj[15] = rng.uniform(20.0f, 40.0f);
    for (float& f : c.texCoord)
        f = rng.uniform(-1.5f, 1.5f);
    for (float& f : c.hoseiColor)
        f = rng.uniform(0.0f, 1.5f);
    for (float& f : c.fogColor)
        f = rng.uniform(0.0f, 1.0f);
    c.cb12[0] = rng.uniform(0, 1);
    c.cb12[2] = 64.0f;
    c.cb12[3] = 64.0f;
    c.cb13a[0] = alphaTest;
    c.cb13a[1] = alphaRef;
    c.cb13a[2] = alphaFunc;
    c.cb13a[3] = coverage;
    c.cb13b[0] = rng.uniform(-0.01f, 0.01f);
    c.cb13b[1] = rng.uniform(0.8f, 1.2f);
    for (int i = 0; i < 48 * 12; i++)
        c.skin[i] = (i % 12 == 0 || i % 12 == 5 || i % 12 == 10) ? rng.uniform(0.7f, 1.3f)
                    : (i % 4 == 3) ? rng.uniform(-5.0f, 5.0f) : rng.uniform(-0.3f, 0.3f);
    c.param[0] = rng.uniform(0.0f, 0.0004f);
    c.param[1] = rng.uniform(0.0f, 0.0004f);
    for (float& f : c.fude)
        f = rng.uniform(0.0f, 1.5f);
    c.buru[0] = (float)(rng.next() % 4096);
    for (float& f : c.bokasi)
        f = rng.uniform(-0.05f, 0.05f);
    return c;
}

// Binds the original's 14 constant buffer slots (only the ones the shaders declare are read).
struct ConstantBuffers {
    Com<ID3D11Buffer> slot[14];

    // Replaces one slot's contents (Scaler tests put their own cb0..cb3 over the GX constants).
    void make(int index, const void* data, UINT size)
    {
        D3D11_BUFFER_DESC desc{};
        desc.ByteWidth = (size + 15) & ~15u;
        desc.Usage = D3D11_USAGE_DEFAULT;
        desc.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
        std::vector<uint8_t> padded(desc.ByteWidth, 0);
        std::memcpy(padded.data(), data, size);
        D3D11_SUBRESOURCE_DATA init{padded.data(), 0, 0};
        g_device->CreateBuffer(&desc, &init, slot[index].put());
    }

    void create(const Constants& c)
    {
        make(0, c.world, sizeof(c.world));
        make(1, c.viewProj, sizeof(c.viewProj));
        make(2, c.texCoord, sizeof(c.texCoord));
        make(3, c.hoseiColor, sizeof(c.hoseiColor));
        make(4, c.fogColor, sizeof(c.fogColor));
        make(12, c.cb12, sizeof(c.cb12));
        struct { uint32_t a[4]; float b[4]; } cb13;
        std::memcpy(cb13.a, c.cb13a, sizeof(cb13.a));
        std::memcpy(cb13.b, c.cb13b, sizeof(cb13.b));
        make(13, &cb13, sizeof(cb13));
        make(8, c.skin, sizeof(c.skin));
        make(9, c.param, sizeof(c.param));
        make(11, c.fude, sizeof(c.fude));
        make(5, c.buru, sizeof(c.buru));
        make(6, c.bokasi, sizeof(c.bokasi));
    }

    void bind()
    {
        ID3D11Buffer* list[14];
        for (int i = 0; i < 14; i++)
            list[i] = slot[i].get();
        g_ctx->VSSetConstantBuffers(0, 14, list);
        g_ctx->PSSetConstantBuffers(0, 14, list);
    }
};

struct Report {
    int tests = 0;
    int failed = 0;
};

// Optional hook that adjusts the constant buffers of a test (nullptr: the GX constants only).
using Customize = void (*)(ConstantBuffers& cbs, Rng& rng);

// The Scaler's constants: cb0 gSurfaceSize/gDepth/gSampleCount, cb1 gTextureSize (size, 1/size), cb2 geometry and
// texture scale/offset, cb3 Lanczos weights (w: normalisation). `size` is the texture the pixel shaders read.
void scalerConstants(ConstantBuffers& cbs, Rng& rng, float size)
{
    const int sampleCount = 4;
    float cb0[4] = {size, size, rng.uniform(0.0f, 1.0f), 0.0f};
    std::memcpy(&cb0[3], &sampleCount, 4);
    const float cb1[4] = {size, size, 1.0f / size, 1.0f / size};
    float cb2[8];
    for (int i = 0; i < 8; i++)
        cb2[i] = (i % 4) < 2 ? rng.uniform(0.5f, 1.5f) : rng.uniform(-0.3f, 0.3f);
    const float cb3[4] = {rng.uniform(0.4f, 0.7f), rng.uniform(-0.15f, 0.0f), rng.uniform(0.0f, 0.05f),
                          rng.uniform(1.5f, 2.5f)};
    cbs.make(0, cb0, sizeof(cb0));
    cbs.make(1, cb1, sizeof(cb1));
    cbs.make(2, cb2, sizeof(cb2));
    cbs.make(3, cb3, sizeof(cb3));
}

// Vertex shader tests: random texture sizes (the shaders divide by them).
void scalerVertexConstants(ConstantBuffers& cbs, Rng& rng)
{
    scalerConstants(cbs, rng, (float)(int)rng.uniform(16.0f, 2048.0f));
}

// Pixel shader tests: the 32x32 test textures; resolve tests: the 64x64 multisampled source.
void scalerPixelConstants(ConstantBuffers& cbs, Rng& rng)
{
    scalerConstants(cbs, rng, 32.0f);
}

void scalerResolveConstants(ConstantBuffers& cbs, Rng& rng)
{
    scalerConstants(cbs, rng, 64.0f);
}

// Compares two float arrays: exact matches and the largest difference in units in the last place.
bool compareFloats(const char* what, const std::vector<float>& a, const std::vector<float>& b, size_t stride)
{
    size_t exact = 0;
    uint32_t maxUlp = 0;
    size_t firstBad = SIZE_MAX;
    for (size_t i = 0; i < a.size(); i++) {
        uint32_t ua, ub;
        std::memcpy(&ua, &a[i], 4);
        std::memcpy(&ub, &b[i], 4);
        if (ua == ub) {
            exact++;
            continue;
        }
        const int64_t ia = (ua & 0x80000000u) ? -(int64_t)(ua & 0x7FFFFFFFu) : (int64_t)ua;
        const int64_t ib = (ub & 0x80000000u) ? -(int64_t)(ub & 0x7FFFFFFFu) : (int64_t)ub;
        const uint64_t ulp = (uint64_t)(ia > ib ? ia - ib : ib - ia);
        if (ulp > maxUlp)
            maxUlp = ulp > 0xFFFFFFFFull ? 0xFFFFFFFFu : (uint32_t)ulp;
        if (firstBad == SIZE_MAX)
            firstBad = i;
    }
    const bool ok = exact == a.size();
    std::printf("  %-34s %zu values, %zu identical, max %u ulp%s\n", what, a.size(), exact, maxUlp, ok ? "" : "  <-- DIFFERENT");
    if (!ok && g_verbose) {
        const size_t row = firstBad / stride;
        std::printf("    first difference at element %zu (item %zu):\n      orig:", firstBad, row);
        for (size_t k = 0; k < stride; k++)
            std::printf(" %.9g", a[row * stride + k]);
        std::printf("\n      port:");
        for (size_t k = 0; k < stride; k++)
            std::printf(" %.9g", b[row * stride + k]);
        std::printf("\n");
    }
    return ok;
}

// ---- vertex shaders: stream output ----------------------------------------------------------------------------------

// POSITION, COLOR, TEXCOORD, BLENDINDICES (bone / 255 in .yzw), BLENDWEIGHT: 20 floats per vertex.
const D3D11_INPUT_ELEMENT_DESC kModelLayout[] = {
    {"POSITION", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 0, D3D11_INPUT_PER_VERTEX_DATA, 0},
    {"COLOR", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 16, D3D11_INPUT_PER_VERTEX_DATA, 0},
    {"TEXCOORD", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 32, D3D11_INPUT_PER_VERTEX_DATA, 0},
    {"BLENDINDICES", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 48, D3D11_INPUT_PER_VERTEX_DATA, 0},
    {"BLENDWEIGHT", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 64, D3D11_INPUT_PER_VERTEX_DATA, 0},
};
const UINT kModelStride = 80;

// Stream output declaration covering every output of a shader (from its reflection data).
struct OutputLayout {
    std::vector<std::string> names;
    std::vector<D3D11_SO_DECLARATION_ENTRY> entries;
    UINT floats = 0;
};

bool outputLayout(const Blob& shader, OutputLayout& out)
{
    Com<ID3D11ShaderReflection> reflection;
    if (FAILED(g_reflect(shader.data(), shader.size(), IID_ID3D11ShaderReflection, (void**)reflection.put())))
        return false;
    D3D11_SHADER_DESC desc;
    reflection->GetDesc(&desc);
    out.names.reserve(desc.OutputParameters);   // the entries point into these strings
    for (UINT i = 0; i < desc.OutputParameters; i++) {
        D3D11_SIGNATURE_PARAMETER_DESC param;
        reflection->GetOutputParameterDesc(i, &param);
        BYTE mask = param.Mask;
        BYTE start = 0;
        while (start < 4 && !(mask & (1 << start)))
            start++;
        BYTE end = 3;
        while (end > start && !(mask & (1 << end)))
            end--;
        out.names.push_back(param.SemanticName);
        D3D11_SO_DECLARATION_ENTRY e{0, nullptr, param.SemanticIndex, start, (BYTE)(end - start + 1), 0};
        out.entries.push_back(e);
        out.floats += end - start + 1;
    }
    for (size_t i = 0; i < out.entries.size(); i++)
        out.entries[i].SemanticName = out.names[i].c_str();
    return true;
}

std::vector<float> runVertexShader(const Blob& vs, const std::vector<float>& vertices, ConstantBuffers& cbs,
                                   const OutputLayout& layoutOut)
{
    const UINT count = (UINT)(vertices.size() / 20);
    const D3D11_SO_DECLARATION_ENTRY* so = layoutOut.entries.data();
    const UINT soCount = (UINT)layoutOut.entries.size();
    UINT stride = layoutOut.floats * 4;
    Com<ID3D11VertexShader> shader;
    Com<ID3D11GeometryShader> gs;
    Com<ID3D11InputLayout> layout;
    if (FAILED(g_device->CreateVertexShader(vs.data(), vs.size(), nullptr, shader.put())) ||
        FAILED(g_device->CreateGeometryShaderWithStreamOutput(vs.data(), vs.size(), so, soCount, &stride, 1,
                                                              D3D11_SO_NO_RASTERIZED_STREAM, nullptr, gs.put())) ||
        FAILED(g_device->CreateInputLayout(kModelLayout, 5, vs.data(), vs.size(), layout.put()))) {
        std::fprintf(stderr, "vertex shader setup failed\n");
        return {};
    }
    D3D11_BUFFER_DESC vbDesc{(UINT)(vertices.size() * 4), D3D11_USAGE_DEFAULT, D3D11_BIND_VERTEX_BUFFER, 0, 0, 0};
    D3D11_SUBRESOURCE_DATA init{vertices.data(), 0, 0};
    Com<ID3D11Buffer> vb, out, staging;
    g_device->CreateBuffer(&vbDesc, &init, vb.put());
    D3D11_BUFFER_DESC outDesc{count * stride, D3D11_USAGE_DEFAULT, D3D11_BIND_STREAM_OUTPUT, 0, 0, 0};
    g_device->CreateBuffer(&outDesc, nullptr, out.put());
    D3D11_BUFFER_DESC stDesc{count * stride, D3D11_USAGE_STAGING, 0, D3D11_CPU_ACCESS_READ, 0, 0};
    g_device->CreateBuffer(&stDesc, nullptr, staging.put());

    UINT vbStride = kModelStride, offset = 0;
    ID3D11Buffer* vbs[] = {vb.get()};
    g_ctx->IASetVertexBuffers(0, 1, vbs, &vbStride, &offset);
    g_ctx->IASetInputLayout(layout.get());
    g_ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_POINTLIST);
    g_ctx->VSSetShader(shader.get(), nullptr, 0);
    g_ctx->GSSetShader(gs.get(), nullptr, 0);
    g_ctx->PSSetShader(nullptr, nullptr, 0);
    cbs.bind();
    ID3D11Buffer* sos[] = {out.get()};
    g_ctx->SOSetTargets(1, sos, &offset);
    g_ctx->Draw(count, 0);
    ID3D11Buffer* none[] = {nullptr};
    g_ctx->SOSetTargets(1, none, &offset);
    g_ctx->GSSetShader(nullptr, nullptr, 0);
    g_ctx->CopyResource(staging.get(), out.get());
    D3D11_MAPPED_SUBRESOURCE map;
    std::vector<float> result(count * layoutOut.floats);
    if (SUCCEEDED(g_ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &map))) {
        std::memcpy(result.data(), map.pData, result.size() * 4);
        g_ctx->Unmap(staging.get(), 0);
    }
    return result;
}

bool testVertexShader(const fs::path& shaders, const fs::path& source, const char* original, const char* entry,
                      Report& report, Customize customize = nullptr)
{
    Blob orig, port;
    if (!readFile(shaders / original, orig) || !compilePort(source, entry, "vs_4_0", port))
        return false;
    std::printf("%s vs %s\n", original, entry);
    OutputLayout layout;
    if (!outputLayout(orig, layout)) {
        std::fprintf(stderr, "no reflection data for %s\n", original);
        return false;
    }
    bool ok = true;
    for (uint32_t seed = 1; seed <= 4; seed++) {
        Rng rng(seed * 7919u);
        Constants c = makeConstants(rng, 0, 0, 0, 0);
        ConstantBuffers cbs;
        cbs.create(c);
        if (customize)
            customize(cbs, rng);
        std::vector<float> vertices(4096 * 20);
        for (size_t i = 0; i < vertices.size(); i++) {
            const size_t k = i % 20;
            if (k == 3)
                vertices[i] = 1.0f;
            else if (k >= 12 && k < 16)
                vertices[i] = (float)(rng.next() % 48) / 255.0f;
            else if (k >= 16)
                vertices[i] = rng.uniform(0.0f, 1.0f);
            else
                vertices[i] = rng.uniform(k < 3 ? -50.0f : -1.0f, k < 3 ? 50.0f : 2.0f);
        }
        const std::vector<float> a = runVertexShader(orig, vertices, cbs, layout);
        const std::vector<float> b = runVertexShader(port, vertices, cbs, layout);
        char what[64];
        std::snprintf(what, sizeof(what), "outputs (constants set %u)", seed);
        ok &= !a.empty() && a.size() == b.size() && compareFloats(what, a, b, layout.floats);
    }
    report.tests++;
    report.failed += ok ? 0 : 1;
    return true;
}

// ---- pixel shaders: rendered interpolants ---------------------------------------------------------------------------

// Pass-through vertex shader feeding a pixel shader: built from the pixel shader's input signature, so the interpolants
// keep the original's semantics (TEXCOORDn, COLOR0, ...) and registers. Input register r takes vertex attribute r - 1.
std::string feedVertexShader(const Blob& ps)
{
    std::string out = "struct V { float4 pos : POSITION; float4 t0 : TEXCOORD0; float4 t1 : TEXCOORD1; float4 t2 : TEXCOORD2;"
                      " float4 t3 : TEXCOORD3; };\nstruct O { float4 pos : SV_Position;";
    std::string body = "O main(V v) { O o; o.pos = v.pos;";
    Com<ID3D11ShaderReflection> reflection;
    if (FAILED(g_reflect(ps.data(), ps.size(), IID_ID3D11ShaderReflection, (void**)reflection.put())))
        return {};
    D3D11_SHADER_DESC desc;
    reflection->GetDesc(&desc);
    for (UINT i = 0; i < desc.InputParameters; i++) {
        D3D11_SIGNATURE_PARAMETER_DESC param;
        reflection->GetInputParameterDesc(i, &param);
        if (param.SystemValueType != D3D_NAME_UNDEFINED || param.Register < 1 || param.Register > 4)
            continue;
        const std::string reg = std::to_string(param.Register);
        out += " float4 o" + reg + " : " + param.SemanticName + std::to_string(param.SemanticIndex) + ";";
        body += " o.o" + reg + " = v.t" + std::to_string(param.Register - 1) + ";";
    }
    return out + " };\n" + body + " return o; }\n";
}

// Copies one sample of a multisampled float target into a single-sampled one.
const char kSampleVS[] = R"(
float4 main(uint id : SV_VertexID) : SV_Position { float2 p = float2((id << 1) & 2, id & 2); return float4(p * float2(2, -2) + float2(-1, 1), 0, 1); }
)";
const char kSamplePS[] = R"(
Texture2DMS<float4> src : register(t0);
cbuffer c : register(b0) { uint sampleIndex; };
float4 main(float4 pos : SV_Position) : SV_Target { return src.Load(int2(pos.xy), sampleIndex); }
)";

bool compileText(const char* text, const char* profile, Blob& out)
{
    Com<ID3DBlob> code, errors;
    if (FAILED(g_compile(text, std::strlen(text), "gxcheck", nullptr, nullptr, "main", profile, 0, 0, code.put(), errors.put()))) {
        if (errors.get())
            std::fprintf(stderr, "%s", (const char*)errors->GetBufferPointer());
        return false;
    }
    const uint8_t* p = (const uint8_t*)code->GetBufferPointer();
    out.assign(p, p + code->GetBufferSize());
    return true;
}

const int kSize = 64;

// Unpacks one sample of a depth buffer (R32_FLOAT view) into the float target's red channel.
const char kDepthSamplePS[] = R"(
Texture2DMS<float> src : register(t0);
cbuffer c : register(b0) { uint sampleIndex; };
float4 main(float4 pos : SV_Position) : SV_Target { return src.Load(int2(pos.xy), sampleIndex).xxxx; }
)";
const char kDepthSinglePS[] = R"(
Texture2D<float> src : register(t0);
float4 main(float4 pos : SV_Position) : SV_Target { return src.Load(int3(pos.xy, 0)).xxxx; }
)";

// True when the pixel shader writes SV_Depth (its depth output is then compared too).
bool writesDepth(const Blob& ps)
{
    Com<ID3D11ShaderReflection> reflection;
    if (FAILED(g_reflect(ps.data(), ps.size(), IID_ID3D11ShaderReflection, (void**)reflection.put())))
        return false;
    D3D11_SHADER_DESC desc;
    reflection->GetDesc(&desc);
    for (UINT i = 0; i < desc.OutputParameters; i++) {
        D3D11_SIGNATURE_PARAMETER_DESC param;
        reflection->GetOutputParameterDesc(i, &param);
        if (param.SystemValueType == D3D_NAME_DEPTH)
            return true;
    }
    return false;
}

std::vector<float> runPixelShader(const Blob& ps, const std::vector<float>& vertices, ConstantBuffers& cbs, UINT samples,
                                  ID3D11ShaderResourceView* const* textures, ID3D11SamplerState* const* samplers)
{
    static Blob depthSamplePS, depthSinglePS;
    if (depthSamplePS.empty() &&
        (!compileText(kDepthSamplePS, "ps_4_1", depthSamplePS) || !compileText(kDepthSinglePS, "ps_4_1", depthSinglePS)))
        return {};
    const bool depth = writesDepth(ps);
    static Blob sampleVS, samplePS;
    if (sampleVS.empty() && (!compileText(kSampleVS, "vs_4_1", sampleVS) || !compileText(kSamplePS, "ps_4_1", samplePS)))
        return {};
    Blob feedVS;
    const std::string feedText = feedVertexShader(ps);
    if (feedText.empty() || !compileText(feedText.c_str(), "vs_4_0", feedVS))
        return {};
    Com<ID3D11VertexShader> vs, svs;
    Com<ID3D11PixelShader> shader, sps;
    Com<ID3D11InputLayout> layout;
    const D3D11_INPUT_ELEMENT_DESC desc[] = {
        {"POSITION", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 0, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 0, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 16, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 1, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 32, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 2, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 48, D3D11_INPUT_PER_VERTEX_DATA, 0},
        {"TEXCOORD", 3, DXGI_FORMAT_R32G32B32A32_FLOAT, 0, 64, D3D11_INPUT_PER_VERTEX_DATA, 0},
    };
    if (FAILED(g_device->CreateVertexShader(feedVS.data(), feedVS.size(), nullptr, vs.put())) ||
        FAILED(g_device->CreatePixelShader(ps.data(), ps.size(), nullptr, shader.put())) ||
        FAILED(g_device->CreateInputLayout(desc, 5, feedVS.data(), feedVS.size(), layout.put())) ||
        FAILED(g_device->CreateVertexShader(sampleVS.data(), sampleVS.size(), nullptr, svs.put())) ||
        FAILED(g_device->CreatePixelShader(samplePS.data(), samplePS.size(), nullptr, sps.put()))) {
        std::fprintf(stderr, "pixel shader setup failed\n");
        return {};
    }
    D3D11_TEXTURE2D_DESC td{};
    td.Width = td.Height = kSize;
    td.MipLevels = td.ArraySize = 1;
    td.Format = DXGI_FORMAT_R32G32B32A32_FLOAT;
    td.SampleDesc.Count = samples;
    td.Usage = D3D11_USAGE_DEFAULT;
    td.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
    Com<ID3D11Texture2D> target, single, staging;
    Com<ID3D11RenderTargetView> rtv, singleRtv;
    Com<ID3D11ShaderResourceView> srv;
    g_device->CreateTexture2D(&td, nullptr, target.put());
    g_device->CreateRenderTargetView(target.get(), nullptr, rtv.put());
    g_device->CreateShaderResourceView(target.get(), nullptr, srv.put());
    td.SampleDesc.Count = 1;
    td.BindFlags = D3D11_BIND_RENDER_TARGET;
    g_device->CreateTexture2D(&td, nullptr, single.put());
    g_device->CreateRenderTargetView(single.get(), nullptr, singleRtv.put());
    td.Usage = D3D11_USAGE_STAGING;
    td.BindFlags = 0;
    td.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
    g_device->CreateTexture2D(&td, nullptr, staging.put());

    D3D11_BUFFER_DESC vbDesc{(UINT)(vertices.size() * 4), D3D11_USAGE_DEFAULT, D3D11_BIND_VERTEX_BUFFER, 0, 0, 0};
    D3D11_SUBRESOURCE_DATA init{vertices.data(), 0, 0};
    Com<ID3D11Buffer> vb;
    g_device->CreateBuffer(&vbDesc, &init, vb.put());
    D3D11_RASTERIZER_DESC rd{};
    rd.FillMode = D3D11_FILL_SOLID;
    rd.CullMode = D3D11_CULL_NONE;
    rd.DepthClipEnable = TRUE;
    rd.MultisampleEnable = samples > 1;
    Com<ID3D11RasterizerState> rs;
    g_device->CreateRasterizerState(&rd, rs.put());

    const float sentinel[4] = {-7.0f, -7.0f, -7.0f, -7.0f};
    g_ctx->ClearRenderTargetView(rtv.get(), sentinel);
    D3D11_VIEWPORT vp{0, 0, (float)kSize, (float)kSize, 0, 1};
    g_ctx->RSSetViewports(1, &vp);
    g_ctx->RSSetState(rs.get());
    ID3D11RenderTargetView* rtvs[] = {rtv.get()};
    g_ctx->OMSetRenderTargets(1, rtvs, nullptr);
    g_ctx->OMSetBlendState(nullptr, nullptr, 0xFFFFFFFF);
    UINT stride = 80, offset = 0;
    ID3D11Buffer* vbs[] = {vb.get()};
    g_ctx->IASetVertexBuffers(0, 1, vbs, &stride, &offset);
    g_ctx->IASetInputLayout(layout.get());
    g_ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    g_ctx->VSSetShader(vs.get(), nullptr, 0);
    g_ctx->PSSetShader(shader.get(), nullptr, 0);
    g_ctx->PSSetShaderResources(0, 4, textures);
    g_ctx->PSSetSamplers(0, 4, samplers);
    cbs.bind();
    // Depth-writing shaders: an R32 depth buffer (cleared to a sentinel, test ALWAYS, writes on) captures SV_Depth.
    Com<ID3D11Texture2D> depthTex;
    Com<ID3D11DepthStencilView> dsv;
    Com<ID3D11ShaderResourceView> depthSrv;
    Com<ID3D11DepthStencilState> depthState;
    if (depth) {
        D3D11_TEXTURE2D_DESC dd{};
        dd.Width = dd.Height = kSize;
        dd.MipLevels = dd.ArraySize = 1;
        dd.Format = DXGI_FORMAT_R32_TYPELESS;
        dd.SampleDesc.Count = samples;
        dd.Usage = D3D11_USAGE_DEFAULT;
        dd.BindFlags = D3D11_BIND_DEPTH_STENCIL | D3D11_BIND_SHADER_RESOURCE;
        g_device->CreateTexture2D(&dd, nullptr, depthTex.put());
        D3D11_DEPTH_STENCIL_VIEW_DESC dsvd{};
        dsvd.Format = DXGI_FORMAT_D32_FLOAT;
        dsvd.ViewDimension = samples > 1 ? D3D11_DSV_DIMENSION_TEXTURE2DMS : D3D11_DSV_DIMENSION_TEXTURE2D;
        g_device->CreateDepthStencilView(depthTex.get(), &dsvd, dsv.put());
        D3D11_SHADER_RESOURCE_VIEW_DESC srvd{};
        srvd.Format = DXGI_FORMAT_R32_FLOAT;
        srvd.ViewDimension = samples > 1 ? D3D11_SRV_DIMENSION_TEXTURE2DMS : D3D11_SRV_DIMENSION_TEXTURE2D;
        srvd.Texture2D.MipLevels = 1;
        g_device->CreateShaderResourceView(depthTex.get(), &srvd, depthSrv.put());
        D3D11_DEPTH_STENCIL_DESC ds{};
        ds.DepthEnable = TRUE;
        ds.DepthWriteMask = D3D11_DEPTH_WRITE_MASK_ALL;
        ds.DepthFunc = D3D11_COMPARISON_ALWAYS;
        g_device->CreateDepthStencilState(&ds, depthState.put());
        g_ctx->ClearDepthStencilView(dsv.get(), D3D11_CLEAR_DEPTH, 0.25f, 0);
        g_ctx->OMSetRenderTargets(1, rtvs, dsv.get());
        g_ctx->OMSetDepthStencilState(depthState.get(), 0);
    }
    g_ctx->Draw((UINT)(vertices.size() / 20), 0);
    if (depth) {
        g_ctx->OMSetDepthStencilState(nullptr, 0);
        g_ctx->OMSetRenderTargets(1, rtvs, nullptr);
    }

    // Unpack every sample.
    std::vector<float> result;
    g_ctx->IASetInputLayout(nullptr);
    g_ctx->VSSetShader(svs.get(), nullptr, 0);
    g_ctx->PSSetShader(sps.get(), nullptr, 0);
    ID3D11ShaderResourceView* nullSrv = nullptr;
    for (UINT s = 0; s < samples; s++) {
        uint32_t index[4] = {s, 0, 0, 0};
        D3D11_BUFFER_DESC cbDesc{16, D3D11_USAGE_DEFAULT, D3D11_BIND_CONSTANT_BUFFER, 0, 0, 0};
        D3D11_SUBRESOURCE_DATA cbInit{index, 0, 0};
        Com<ID3D11Buffer> cb;
        g_device->CreateBuffer(&cbDesc, &cbInit, cb.put());
        ID3D11Buffer* cbl[] = {cb.get()};
        g_ctx->PSSetConstantBuffers(0, 1, cbl);
        ID3D11RenderTargetView* srtv[] = {singleRtv.get()};
        g_ctx->OMSetRenderTargets(1, srtv, nullptr);
        ID3D11ShaderResourceView* srvs[] = {srv.get()};
        g_ctx->PSSetShaderResources(0, 1, srvs);
        g_ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        g_ctx->Draw(3, 0);
        g_ctx->PSSetShaderResources(0, 1, &nullSrv);
        g_ctx->CopyResource(staging.get(), single.get());
        D3D11_MAPPED_SUBRESOURCE map;
        if (SUCCEEDED(g_ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &map))) {
            for (int y = 0; y < kSize; y++) {
                const float* row = (const float*)((const uint8_t*)map.pData + y * map.RowPitch);
                result.insert(result.end(), row, row + kSize * 4);
            }
            g_ctx->Unmap(staging.get(), 0);
        }
    }
    if (depth) {
        Com<ID3D11PixelShader> dps;
        const Blob& code = samples > 1 ? depthSamplePS : depthSinglePS;
        g_device->CreatePixelShader(code.data(), code.size(), nullptr, dps.put());
        g_ctx->PSSetShader(dps.get(), nullptr, 0);
        for (UINT s = 0; s < samples; s++) {
            uint32_t index[4] = {s, 0, 0, 0};
            D3D11_BUFFER_DESC cbDesc{16, D3D11_USAGE_DEFAULT, D3D11_BIND_CONSTANT_BUFFER, 0, 0, 0};
            D3D11_SUBRESOURCE_DATA cbInit{index, 0, 0};
            Com<ID3D11Buffer> cb;
            g_device->CreateBuffer(&cbDesc, &cbInit, cb.put());
            ID3D11Buffer* cbl[] = {cb.get()};
            g_ctx->PSSetConstantBuffers(0, 1, cbl);
            ID3D11RenderTargetView* srtv[] = {singleRtv.get()};
            g_ctx->OMSetRenderTargets(1, srtv, nullptr);
            ID3D11ShaderResourceView* srvs[] = {depthSrv.get()};
            g_ctx->PSSetShaderResources(0, 1, srvs);
            g_ctx->Draw(3, 0);
            g_ctx->PSSetShaderResources(0, 1, &nullSrv);
            g_ctx->CopyResource(staging.get(), single.get());
            D3D11_MAPPED_SUBRESOURCE map;
            if (SUCCEEDED(g_ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &map))) {
                for (int y = 0; y < kSize; y++) {
                    const float* row = (const float*)((const uint8_t*)map.pData + y * map.RowPitch);
                    result.insert(result.end(), row, row + kSize * 4);
                }
                g_ctx->Unmap(staging.get(), 0);
            }
        }
    }
    return result;
}

bool testPixelShader(const fs::path& shaders, const fs::path& source, const char* original, const char* entry,
                     Report& report, Customize customize = nullptr)
{
    Blob orig, port;
    if (!readFile(shaders / original, orig) || !compilePort(source, entry, "ps_4_1", port))
        return false;
    std::printf("%s vs %s\n", original, entry);

    // Three random RGBA8 textures with wrap samplers (the kernel sets the sampler state per draw).
    Rng rng(4242);
    Com<ID3D11Texture2D> tex[3];
    Com<ID3D11ShaderResourceView> srv[3];
    Com<ID3D11SamplerState> sampler[3];
    for (int t = 0; t < 3; t++) {
        std::vector<uint32_t> texels(32 * 32);
        for (uint32_t& texel : texels)
            texel = rng.next();
        D3D11_TEXTURE2D_DESC td{32, 32, 1, 1, DXGI_FORMAT_R8G8B8A8_UNORM, {1, 0}, D3D11_USAGE_DEFAULT, D3D11_BIND_SHADER_RESOURCE, 0, 0};
        D3D11_SUBRESOURCE_DATA init{texels.data(), 32 * 4, 0};
        g_device->CreateTexture2D(&td, &init, tex[t].put());
        g_device->CreateShaderResourceView(tex[t].get(), nullptr, srv[t].put());
        D3D11_SAMPLER_DESC sd{};
        sd.Filter = t == 1 ? D3D11_FILTER_MIN_MAG_MIP_POINT : D3D11_FILTER_MIN_MAG_MIP_LINEAR;
        sd.AddressU = sd.AddressV = sd.AddressW = D3D11_TEXTURE_ADDRESS_WRAP;
        sd.MaxLOD = D3D11_FLOAT32_MAX;
        g_device->CreateSamplerState(&sd, sampler[t].put());
    }
    ID3D11ShaderResourceView* textures[4] = {srv[0].get(), srv[1].get(), srv[2].get(), nullptr};
    ID3D11SamplerState* samplers[4] = {sampler[0].get(), sampler[1].get(), sampler[2].get(), nullptr};

    struct Case { uint32_t alphaTest, ref, func, coverage, samples; };
    const Case cases[] = {
        {0, 0, 0, 0, 1}, {1, 128, 6, 0, 1}, {1, 64, 1, 0, 1}, {1, 200, 4, 0, 1}, {1, 100, 2, 0, 1}, {1, 100, 5, 0, 1},
        {1, 100, 3, 0, 1}, {1, 0, 7, 0, 1}, {1, 0, 0, 0, 1}, {0, 0, 0, 1, 1}, {0, 0, 0, 2, 2}, {0, 0, 0, 4, 4},
        {0, 0, 0, 8, 8}, {0, 0, 0, 16, 16},
    };
    bool ok = true;
    for (const Case& k : cases) {
        if (customize && &k != &cases[0])
            break;
        UINT quality = 0;
        if (k.samples > 1 && (FAILED(g_device->CheckMultisampleQualityLevels(DXGI_FORMAT_R32G32B32A32_FLOAT, k.samples, &quality)) ||
                              quality == 0)) {
            std::printf("  (%u samples not supported by the device, skipped)\n", k.samples);
            continue;
        }
        Constants c = makeConstants(rng, k.alphaTest, k.ref, k.func, k.coverage);
        ConstantBuffers cbs;
        cbs.create(c);
        if (customize)
            customize(cbs, rng);
        // 200 random triangles with random interpolants (screen positions consistent with the clip position).
        std::vector<float> vertices;
        for (int t = 0; t < 600; t++) {
            const float w = rng.uniform(0.5f, 4.0f);
            const float x = rng.uniform(-1.2f, 1.2f), y = rng.uniform(-1.2f, 1.2f);
            const float v[20] = {
                x * w, y * w, rng.uniform(0, 1) * w, w,
                rng.uniform(-0.2f, 1.2f), rng.uniform(-0.2f, 1.2f), rng.uniform(-0.2f, 1.2f), rng.uniform(-0.2f, 1.2f),
                rng.uniform(-2, 2), rng.uniform(-2, 2), 0, 0,
                rng.uniform(0, 1), rng.uniform(0, 1), rng.uniform(0, 1), rng.uniform(0, 1),
                (x * 0.5f + 0.5f) * w * kSize, (y * 0.5f + 0.5f) * w * kSize, rng.uniform(0, 1), w,
            };
            vertices.insert(vertices.end(), v, v + 20);
        }
        const std::vector<float> a = runPixelShader(orig, vertices, cbs, k.samples, textures, samplers);
        const std::vector<float> b = runPixelShader(port, vertices, cbs, k.samples, textures, samplers);
        char what[96];
        std::snprintf(what, sizeof(what), "test %u ref %3u func %u, a2c %2u (%2u samples)", k.alphaTest, k.ref, k.func,
                      k.coverage, k.samples);
        ok &= !a.empty() && a.size() == b.size() && compareFloats(what, a, b, 4);
    }
    report.tests++;
    report.failed += ok ? 0 : 1;
    return true;
}

// ---- edge smoothing (PS_EdgeSmooth): OpenKami's own shader, measured instead of compared -------------------------------

// Draws shapes with jagged edges, smooths them, and measures the distance to the same shapes drawn with 16x16 samples per
// pixel. Must hold: clearly nearer than the jagged picture, not worse than the original's shader, plain areas untouched.
bool testEdgeSmooth(const fs::path& shaders, const fs::path& source, Report& report)
{
    Blob orig, port;
    if (!readFile(shaders / "Scaler_PS_FXAA2.dxbc", orig) || !compilePort(source, "PS_EdgeSmooth", "ps_4_1", port))
        return false;
    std::printf("PS_EdgeSmooth (own shader, measured)\n");
    struct Shape { float x, y, angle, halfLength, halfWidth; int color; };
    const int kScenes = 8, kFine = 16;
    double jagged = 0, original = 0, own = 0;
    bool ok = true;
    for (int scene = 0; scene < kScenes; scene++) {
        Rng rng(100 + scene);
        std::vector<Shape> shapes;
        for (int i = 0; i < 6; i++) {
            const float widths[3] = {1.5f, 4.0f, 12.0f};
            const float angle = i % 2 ? rng.uniform(0.0f, 3.14159f) : rng.uniform(-0.2f, 0.2f);
            shapes.push_back({rng.uniform(8, 56), rng.uniform(8, 56), angle, rng.uniform(8, 24), widths[i % 3],
                              (int)(rng.next() & 0xFFFFFF)});
        }
        const auto colorAt = [&](float x, float y) {
            int color = 0xB0C8D8;
            for (const Shape& s : shapes) {
                const float u = (x - s.x) * std::cos(s.angle) + (y - s.y) * std::sin(s.angle);
                const float v = (y - s.y) * std::cos(s.angle) - (x - s.x) * std::sin(s.angle);
                if (std::fabs(u) < s.halfLength && std::fabs(v) < s.halfWidth)
                    color = s.color;
            }
            return color;
        };
        std::vector<uint32_t> texels(kSize * kSize);
        std::vector<float> ideal(kSize * kSize * 3, 0.0f);
        for (int y = 0; y < kSize; y++)
            for (int x = 0; x < kSize; x++) {
                texels[y * kSize + x] = 0xFF000000u | (uint32_t)colorAt(x + 0.5f, y + 0.5f);
                for (int s = 0; s < kFine * kFine; s++) {
                    const int color = colorAt(x + (s % kFine + 0.5f) / kFine, y + (s / kFine + 0.5f) / kFine);
                    for (int c = 0; c < 3; c++)
                        ideal[(y * kSize + x) * 3 + c] += ((color >> (8 * c)) & 255) / (255.0f * kFine * kFine);
                }
            }
        D3D11_TEXTURE2D_DESC td{(UINT)kSize, (UINT)kSize, 1, 1, DXGI_FORMAT_R8G8B8A8_UNORM, {1, 0}, D3D11_USAGE_DEFAULT,
                                D3D11_BIND_SHADER_RESOURCE, 0, 0};
        D3D11_SUBRESOURCE_DATA init{texels.data(), (UINT)kSize * 4, 0};
        D3D11_SAMPLER_DESC sd{};
        sd.Filter = D3D11_FILTER_MIN_MAG_MIP_LINEAR;
        sd.AddressU = sd.AddressV = sd.AddressW = D3D11_TEXTURE_ADDRESS_CLAMP;
        sd.MaxLOD = D3D11_FLOAT32_MAX;
        Com<ID3D11Texture2D> tex;
        Com<ID3D11ShaderResourceView> srv;
        Com<ID3D11SamplerState> sampler;
        if (FAILED(g_device->CreateTexture2D(&td, &init, tex.put())) ||
            FAILED(g_device->CreateShaderResourceView(tex.get(), nullptr, srv.put())) ||
            FAILED(g_device->CreateSamplerState(&sd, sampler.put())))
            return false;
        ID3D11ShaderResourceView* textures[4] = {srv.get(), nullptr, nullptr, nullptr};
        ID3D11SamplerState* samplers[4] = {sampler.get(), nullptr, nullptr, nullptr};
        Constants c = makeConstants(rng, 0, 0, 0, 0);
        ConstantBuffers cbs;
        cbs.create(c);
        scalerConstants(cbs, rng, (float)kSize);
        // One triangle over the whole target; zw: the original vertex shader's second position, 0.75 texels up and left.
        std::vector<float> vertices;
        for (int i = 0; i < 3; i++) {
            const float u = i == 1 ? 2.0f : 0.0f, v = i == 2 ? 2.0f : 0.0f, back = 0.75f / kSize;
            const float vertex[20] = {u * 2 - 1, 1 - v * 2, 0, 1, u, v, u - back, v - back};
            vertices.insert(vertices.end(), vertex, vertex + 20);
        }
        const std::vector<float> a = runPixelShader(orig, vertices, cbs, 1, textures, samplers);
        const std::vector<float> b = runPixelShader(port, vertices, cbs, 1, textures, samplers);
        if (a.size() != (size_t)kSize * kSize * 4 || b.size() != a.size())
            return false;
        int touched = 0;
        for (int y = 0; y < kSize; y++)
            for (int x = 0; x < kSize; x++) {
                bool plain = true;
                for (int d = 0; d < 9; d++) {
                    const int nx = x + d % 3 - 1, ny = y + d / 3 - 1;
                    if (nx >= 0 && ny >= 0 && nx < kSize && ny < kSize)
                        plain &= texels[ny * kSize + nx] == texels[y * kSize + x];
                }
                for (int k = 0; k < 3; k++) {
                    const size_t at = (size_t)(y * kSize + x);
                    const float want = ideal[at * 3 + k], in = ((texels[at] >> (8 * k)) & 255) / 255.0f;
                    jagged += (in - want) * (in - want);
                    original += (a[at * 4 + k] - want) * (a[at * 4 + k] - want);
                    own += (b[at * 4 + k] - want) * (b[at * 4 + k] - want);
                    if (plain && std::fabs(b[at * 4 + k] - in) > 0.002f)
                        touched++;
                }
            }
        if (touched) {
            std::printf("  scene %d: %d values changed in plain areas\n", scene, touched);
            ok = false;
        }
    }
    std::printf("  squared error: jagged %.1f, original's shader %.1f, ours %.1f\n", jagged, original, own);
    ok &= own < jagged * 0.6 && own <= original;
    report.tests++;
    report.failed += ok ? 0 : 1;
    return true;
}

// ---- multisample resolve shaders (PS_Perspective_<n>x): an n-sample source texture ------------------------------------

// Fills every sample of a multisampled float texture with its own pseudo-random value (per-sample shading).
const char kFillMSPS[] = R"(
float4 main(float4 pos : SV_Position, uint s : SV_SampleIndex) : SV_Target
{
    uint h = (uint)pos.x * 73856093u ^ (uint)pos.y * 19349663u ^ (s + 1u) * 83492791u;
    h ^= h >> 13; h *= 0x5bd1e995u; h ^= h >> 15;
    return float4(h & 0xFF, (h >> 8) & 0xFF, (h >> 16) & 0xFF, h >> 24) * (1.0 / 97.0) - 1.0;
}
)";

bool testResolveShader(const fs::path& shaders, const fs::path& source, const char* original, const char* entry, UINT samples,
                       Report& report, UINT slot = 0, Customize customize = nullptr)
{
    Blob orig, port, fillVS, fillPS;
    if (!readFile(shaders / original, orig) || !compilePort(source, entry, "ps_4_1", port) ||
        !compileText(kSampleVS, "vs_4_1", fillVS) || !compileText(kFillMSPS, "ps_4_1", fillPS))
        return false;
    std::printf("%s vs %s\n", original, entry);
    UINT quality = 0;
    if (FAILED(g_device->CheckMultisampleQualityLevels(DXGI_FORMAT_R32G32B32A32_FLOAT, samples, &quality)) || quality == 0) {
        std::printf("  (%u samples not supported by the device, skipped)\n", samples);
        return true;
    }
    D3D11_TEXTURE2D_DESC td{};
    td.Width = td.Height = kSize;
    td.MipLevels = td.ArraySize = 1;
    td.Format = DXGI_FORMAT_R32G32B32A32_FLOAT;
    td.SampleDesc.Count = samples;
    td.Usage = D3D11_USAGE_DEFAULT;
    td.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
    Com<ID3D11Texture2D> ms;
    Com<ID3D11RenderTargetView> msRtv;
    Com<ID3D11ShaderResourceView> msSrv;
    Com<ID3D11VertexShader> vs;
    Com<ID3D11PixelShader> fill;
    g_device->CreateTexture2D(&td, nullptr, ms.put());
    g_device->CreateRenderTargetView(ms.get(), nullptr, msRtv.put());
    g_device->CreateShaderResourceView(ms.get(), nullptr, msSrv.put());
    g_device->CreateVertexShader(fillVS.data(), fillVS.size(), nullptr, vs.put());
    g_device->CreatePixelShader(fillPS.data(), fillPS.size(), nullptr, fill.put());
    D3D11_RASTERIZER_DESC rd{};
    rd.FillMode = D3D11_FILL_SOLID;
    rd.CullMode = D3D11_CULL_NONE;
    rd.DepthClipEnable = TRUE;
    rd.MultisampleEnable = TRUE;
    Com<ID3D11RasterizerState> rs;
    g_device->CreateRasterizerState(&rd, rs.put());
    D3D11_VIEWPORT vp{0, 0, (float)kSize, (float)kSize, 0, 1};
    g_ctx->RSSetViewports(1, &vp);
    g_ctx->RSSetState(rs.get());
    ID3D11RenderTargetView* rtvs[] = {msRtv.get()};
    g_ctx->OMSetRenderTargets(1, rtvs, nullptr);
    g_ctx->OMSetBlendState(nullptr, nullptr, 0xFFFFFFFF);
    g_ctx->IASetInputLayout(nullptr);
    g_ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
    g_ctx->VSSetShader(vs.get(), nullptr, 0);
    g_ctx->PSSetShader(fill.get(), nullptr, 0);
    g_ctx->Draw(3, 0);
    g_ctx->OMSetRenderTargets(0, nullptr, nullptr);

    // Both shaders draw the 600 random triangles of the pixel shader tests into a single-sampled target.
    Rng rng(99);
    Constants c = makeConstants(rng, 0, 0, 0, 0);
    ConstantBuffers cbs;
    cbs.create(c);
    if (customize)
        customize(cbs, rng);
    std::vector<float> vertices;
    for (int t = 0; t < 600; t++) {
        const float w = rng.uniform(0.5f, 4.0f);
        const float x = rng.uniform(-1.2f, 1.2f), y = rng.uniform(-1.2f, 1.2f);
        // TEXCOORD0 (the Scaler's uv) spans the source slightly beyond its edges.
        const float v[20] = {x * w, y * w, rng.uniform(0, 1) * w, w, rng.uniform(-0.1f, 1.1f), rng.uniform(-0.1f, 1.1f),
                             0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, w};
        vertices.insert(vertices.end(), v, v + 20);
    }
    ID3D11ShaderResourceView* textures[4] = {nullptr, nullptr, nullptr, nullptr};
    textures[slot] = msSrv.get();
    ID3D11SamplerState* samplers[4] = {nullptr, nullptr, nullptr, nullptr};
    const std::vector<float> a = runPixelShader(orig, vertices, cbs, 1, textures, samplers);
    const std::vector<float> b = runPixelShader(port, vertices, cbs, 1, textures, samplers);
    char what[64];
    std::snprintf(what, sizeof(what), "resolve of %u samples", samples);
    const bool ok = !a.empty() && a.size() == b.size() && compareFloats(what, a, b, 4);
    report.tests++;
    report.failed += ok ? 0 : 1;
    return true;
}

// ---- GS_Default vs its vertex shader emulation ------------------------------------------------------------------------

// Records which triangles reach the rasteriser and cover a pixel: every triangle carries its index in the texture
// coordinate (TexCoord = identity, flat interpolation) and the pixel shader marks it in a UAV.
const char kMarkPS[] = R"(
RWBuffer<uint> gSeen : register(u1);
float4 main(float4 pos : SV_Position, nointerpolation float4 color : TEXCOORD0, nointerpolation float4 uv : TEXCOORD1) : SV_Target
{
    gSeen[(uint)uv.x] = 1u;
    return float4(uv.x, color.w, pos.z, 1.0);
}
)";

bool testGuardBand(const fs::path& shaders, const fs::path& source, const char* originalVS, const char* entry, Report& report)
{
    Blob origVS, gsBlob, port, markPS;
    if (!readFile(shaders / originalVS, origVS) || !readFile(shaders / "GXPacket_GS_Default.dxbc", gsBlob) ||
        !compilePort(source, entry, "vs_4_0", port) || !compileText(kMarkPS, "ps_5_0", markPS))
        return false;
    std::printf("%s + GXPacket_GS_Default.dxbc vs %s\n", originalVS, entry);
    const int kTriangles = 1500;
    Com<ID3D11GeometryShader> gs;
    Com<ID3D11PixelShader> ps;
    g_device->CreateGeometryShader(gsBlob.data(), gsBlob.size(), nullptr, gs.put());
    g_device->CreatePixelShader(markPS.data(), markPS.size(), nullptr, ps.put());
    D3D11_RASTERIZER_DESC rd{};
    rd.FillMode = D3D11_FILL_SOLID;
    rd.CullMode = D3D11_CULL_NONE;
    rd.DepthClipEnable = TRUE;
    Com<ID3D11RasterizerState> rs;
    g_device->CreateRasterizerState(&rd, rs.put());

    struct Result { std::vector<float> image; std::vector<uint32_t> seen; uint64_t gsPrimitives = 0; };
    auto run = [&](const Blob& vsBlob, ID3D11GeometryShader* geometry, const std::vector<float>& vertices,
                   ConstantBuffers& cbs) {
        Result r;
        Com<ID3D11VertexShader> vs;
        Com<ID3D11InputLayout> layout;
        g_device->CreateVertexShader(vsBlob.data(), vsBlob.size(), nullptr, vs.put());
        g_device->CreateInputLayout(kModelLayout, 5, vsBlob.data(), vsBlob.size(), layout.put());
        D3D11_TEXTURE2D_DESC td{kSize, kSize, 1, 1, DXGI_FORMAT_R32G32B32A32_FLOAT, {1, 0}, D3D11_USAGE_DEFAULT,
                                D3D11_BIND_RENDER_TARGET, 0, 0};
        Com<ID3D11Texture2D> target, staging;
        Com<ID3D11RenderTargetView> rtv;
        g_device->CreateTexture2D(&td, nullptr, target.put());
        g_device->CreateRenderTargetView(target.get(), nullptr, rtv.put());
        td.Usage = D3D11_USAGE_STAGING;
        td.BindFlags = 0;
        td.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        g_device->CreateTexture2D(&td, nullptr, staging.put());
        D3D11_BUFFER_DESC bd{(UINT)(kTriangles * 4), D3D11_USAGE_DEFAULT, D3D11_BIND_UNORDERED_ACCESS, 0, 0, 0};
        Com<ID3D11Buffer> seen, seenStaging;
        Com<ID3D11UnorderedAccessView> uav;
        g_device->CreateBuffer(&bd, nullptr, seen.put());
        D3D11_UNORDERED_ACCESS_VIEW_DESC ud{};
        ud.Format = DXGI_FORMAT_R32_UINT;
        ud.ViewDimension = D3D11_UAV_DIMENSION_BUFFER;
        ud.Buffer.NumElements = kTriangles;
        g_device->CreateUnorderedAccessView(seen.get(), &ud, uav.put());
        bd.Usage = D3D11_USAGE_STAGING;
        bd.BindFlags = 0;
        bd.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
        g_device->CreateBuffer(&bd, nullptr, seenStaging.put());
        D3D11_BUFFER_DESC vbDesc{(UINT)(vertices.size() * 4), D3D11_USAGE_DEFAULT, D3D11_BIND_VERTEX_BUFFER, 0, 0, 0};
        D3D11_SUBRESOURCE_DATA init{vertices.data(), 0, 0};
        Com<ID3D11Buffer> vb;
        g_device->CreateBuffer(&vbDesc, &init, vb.put());
        const UINT zero[4] = {0, 0, 0, 0};
        g_ctx->ClearUnorderedAccessViewUint(uav.get(), zero);
        const float sentinel[4] = {-7.0f, -7.0f, -7.0f, -7.0f};
        g_ctx->ClearRenderTargetView(rtv.get(), sentinel);
        D3D11_VIEWPORT vp{0, 0, (float)kSize, (float)kSize, 0, 1};
        g_ctx->RSSetViewports(1, &vp);
        g_ctx->RSSetState(rs.get());
        ID3D11RenderTargetView* rtvs[] = {rtv.get()};
        ID3D11UnorderedAccessView* uavs[] = {uav.get()};
        g_ctx->OMSetRenderTargetsAndUnorderedAccessViews(1, rtvs, nullptr, 1, 1, uavs, nullptr);
        g_ctx->OMSetBlendState(nullptr, nullptr, 0xFFFFFFFF);
        UINT stride = kModelStride, offset = 0;
        ID3D11Buffer* vbs[] = {vb.get()};
        g_ctx->IASetVertexBuffers(0, 1, vbs, &stride, &offset);
        g_ctx->IASetInputLayout(layout.get());
        g_ctx->IASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY_TRIANGLELIST);
        g_ctx->VSSetShader(vs.get(), nullptr, 0);
        g_ctx->GSSetShader(geometry, nullptr, 0);
        g_ctx->PSSetShader(ps.get(), nullptr, 0);
        cbs.bind();
        D3D11_QUERY_DESC qd{D3D11_QUERY_PIPELINE_STATISTICS, 0};
        Com<ID3D11Query> query;
        g_device->CreateQuery(&qd, query.put());
        g_ctx->Begin(query.get());
        g_ctx->Draw((UINT)(vertices.size() / 20), 0);
        g_ctx->End(query.get());
        D3D11_QUERY_DATA_PIPELINE_STATISTICS stats{};
        while (g_ctx->GetData(query.get(), &stats, sizeof(stats), 0) == S_FALSE) {
        }
        r.gsPrimitives = stats.GSPrimitives;
        g_ctx->GSSetShader(nullptr, nullptr, 0);
        g_ctx->OMSetRenderTargets(0, nullptr, nullptr);
        g_ctx->CopyResource(staging.get(), target.get());
        g_ctx->CopyResource(seenStaging.get(), seen.get());
        D3D11_MAPPED_SUBRESOURCE map;
        if (SUCCEEDED(g_ctx->Map(staging.get(), 0, D3D11_MAP_READ, 0, &map))) {
            for (int y = 0; y < kSize; y++) {
                const float* row = (const float*)((const uint8_t*)map.pData + y * map.RowPitch);
                r.image.insert(r.image.end(), row, row + kSize * 4);
            }
            g_ctx->Unmap(staging.get(), 0);
        }
        if (SUCCEEDED(g_ctx->Map(seenStaging.get(), 0, D3D11_MAP_READ, 0, &map))) {
            const uint32_t* p = (const uint32_t*)map.pData;
            r.seen.assign(p, p + kTriangles);
            g_ctx->Unmap(seenStaging.get(), 0);
        }
        return r;
    };

    bool ok = true;
    for (uint32_t seed = 1; seed <= 3; seed++) {
        Rng rng(seed * 104729u);
        Constants c = makeConstants(rng, 0, 0, 0, 0);
        // TexCoord = identity, so the interpolated uv.x is the triangle index the vertices carry.
        const float identity[8] = {1, 0, 0, 0, 0, 1, 0, 0};
        std::memcpy(c.texCoord, identity, sizeof(identity));
        // A wide z range so that triangles cross the near and far planes and the |x/w|, |y/w| = 4 guard band.
        c.viewProj[10] = rng.uniform(0.5f, 1.0f);
        c.viewProj[14] = rng.uniform(-8.0f, 8.0f);
        ConstantBuffers cbs;
        cbs.create(c);
        std::vector<float> vertices(kTriangles * 3 * 20);
        for (int t = 0; t < kTriangles; t++) {
            const float scale = (t % 3 == 0) ? 120.0f : 40.0f;
            float centre[3];
            for (float& f : centre)
                f = rng.uniform(-scale, scale);
            for (int k = 0; k < 3; k++) {
                float* v = &vertices[(t * 3 + k) * 20];
                for (int i = 0; i < 3; i++)
                    v[i] = centre[i] + rng.uniform(-15.0f, 15.0f);
                v[3] = 1.0f;
                for (int i = 4; i < 8; i++)
                    v[i] = rng.uniform(0.0f, 1.0f);
                v[8] = (float)t;
                v[9] = 0.0f;
                v[10] = v[11] = 0.0f;
                for (int i = 12; i < 16; i++)
                    v[i] = (float)(rng.next() % 48) / 255.0f;
                for (int i = 16; i < 20; i++)
                    v[i] = rng.uniform(0.0f, 1.0f);
            }
        }
        const Result a = run(origVS, gs.get(), vertices, cbs);
        const Result b = run(port, nullptr, vertices, cbs);
        size_t seenA = 0, same = 0;
        for (int t = 0; t < kTriangles; t++) {
            seenA += a.seen[t] != 0;
            same += (a.seen[t] != 0) == (b.seen[t] != 0);
        }
        const bool seenOk = a.seen.size() == (size_t)kTriangles && b.seen.size() == (size_t)kTriangles && same == (size_t)kTriangles;
        std::printf("  set %u: GS kept %llu of %d triangles; triangles drawn: orig %zu, identical %zu of %d%s\n", seed,
                    (unsigned long long)a.gsPrimitives, kTriangles, seenA, same, kTriangles, seenOk ? "" : "  <-- DIFFERENT");
        char what[64];
        std::snprintf(what, sizeof(what), "image (constants set %u)", seed);
        ok &= seenOk && compareFloats(what, a.image, b.image, 4);
    }
    report.tests++;
    report.failed += ok ? 0 : 1;
    return true;
}

} // namespace

int main(int argc, char** argv)
{
    fs::path shaders = "build/shaders";
    fs::path source = "port/shaders/gx";
    for (int i = 1; i < argc; i++) {
        const std::string a = argv[i];
        if (a == "--shaders" && i + 1 < argc)
            shaders = argv[++i];
        else if (a == "--source" && i + 1 < argc)
            source = argv[++i];
        else if (a == "--verbose")
            g_verbose = true;
    }
    if (!fs::exists(shaders / "GXPacket_VS_1.dxbc")) {
        std::printf("gxcheck: original shaders not found in %s (run tools/dxbc_dump.py); skipped\n", shaders.string().c_str());
        return 77;
    }
    HMODULE compiler = LoadLibraryA("d3dcompiler_47.dll");
    g_compile = compiler ? (pD3DCompile)GetProcAddress(compiler, "D3DCompile") : nullptr;
    g_reflect = compiler ? (D3DReflectFn)GetProcAddress(compiler, "D3DReflect") : nullptr;
    if (!g_compile || !g_reflect) {
        std::printf("gxcheck: d3dcompiler_47.dll not available; skipped\n");
        return 77;
    }
    const D3D_FEATURE_LEVEL level = D3D_FEATURE_LEVEL_11_0;
    if (FAILED(D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_WARP, nullptr, 0, &level, 1, D3D11_SDK_VERSION, &g_device, nullptr,
                                 &g_ctx))) {
        std::printf("gxcheck: no D3D11 WARP device\n");
        return 1;
    }
    Report report;
    const fs::path model = source / "gx_model.hlsl";
    bool ran = true;
    ran &= testVertexShader(shaders, model, "GXPacket_VS_1.dxbc", "VS_1", report);
    ran &= testVertexShader(shaders, model, "GXPacket_VS_NSkinBlack.dxbc", "VS_NSkinBlack", report);
    const fs::path screen2d = source / "gx_2d.hlsl";
    const fs::path filter = source / "gx_filter.hlsl";
    ran &= testVertexShader(shaders, model, "GXPacket_VS_0.dxbc", "VS_0", report);
    for (int n = 4; n <= 10; n++) {
        const std::string entry = "VS_" + std::to_string(n);
        ran &= testVertexShader(shaders, screen2d, ("GXPacket_" + entry + ".dxbc").c_str(), entry.c_str(), report);
    }
    for (int n = 11; n <= 13; n++) {
        const std::string entry = "VS_" + std::to_string(n);
        ran &= testVertexShader(shaders, filter, ("GXPacket_" + entry + ".dxbc").c_str(), entry.c_str(), report);
    }
    ran &= testVertexShader(shaders, model, "GXPacket_VS_2.dxbc", "VS_2", report);
    ran &= testVertexShader(shaders, model, "GXPacket_VS_3.dxbc", "VS_3", report);
    ran &= testVertexShader(shaders, model, "GXPacket_VS_SkinBlack.dxbc", "VS_SkinBlack", report);
    const char* const pixelShaders[] = {
        "PS_Model", "PS_ModelTexture", "PS_ModelTexture_hokan", "PS_ModelTextureSp", "PS_ModelTexture_CoverageOn",
        "PS_ModelTexture_CoverageOn_hokan", "PS_SkinModel_mono", "PS_SkinModelTexture_mono",
    };
    for (const char* entry : pixelShaders) {
        const std::string original = std::string("GXPacket_") + entry + ".dxbc";
        ran &= testPixelShader(shaders, model, original.c_str(), entry, report);
    }
    const fs::path effect = source / "gx_effect.hlsl";
    const char* const effectShaders[] = {
        "PS",
        "PS_Texture",
        "PS_TextureWithFixedAlpha",
        "PS_TexaBlend",
        "PS_Decal",
        "PS_FudeView",
        "PS_KuroNizimi",
        "PS_KuroNizimiFullBattle",
        "PS_KidoView",
        "PS_BeforeBloom",
        "PS_Bloom",
        "PS_Monochrome",
        "PS_FilterTexture",
        "PS_Bokashi",
        "PS_Bokashi2",
        "PS_Fog",
        "PS_FogMultiply",
        "PS_SpBlend",
        "PS_KidoMultiply",
    };
    for (const char* entry : effectShaders) {
        const std::string original = std::string("GXPacket_") + entry + ".dxbc";
        ran &= testPixelShader(shaders, effect, original.c_str(), entry, report);
    }
    const fs::path misc = source / "gx_misc.hlsl";
    const char* const miscShaders[] = {
        "PS_ZMap", "PS_ZView", "PS_LensFlare", "PS_YUVtoRGB", "PS_Standard2", "PS_SpBlend2", "PS_Black_Blur",
        "PS_Black_ModulateClut", "PS_Perspective",
    };
    for (const char* entry : miscShaders) {
        const std::string original = std::string("GXPacket_") + entry + ".dxbc";
        ran &= testPixelShader(shaders, misc, original.c_str(), entry, report);
    }
    for (UINT samples = 2; samples <= 16; samples *= 2) {
        const std::string entry = "PS_Perspective_" + std::to_string(samples) + "x";
        ran &= testResolveShader(shaders, misc, ("GXPacket_" + entry + ".dxbc").c_str(), entry.c_str(), samples, report);
    }
    // Scaler and Device shaders (gx_scaler.hlsl, gx_device.hlsl).
    const fs::path scaler = source / "gx_scaler.hlsl";
    const fs::path device = source / "gx_device.hlsl";
    const struct { const char* original; const char* entry; } scalerVS[] = {
        {"Scaler_VS_Standard", "VS_Standard"}, {"Scaler_VS_DownSample", "VS_Standard"},
        {"Scaler_VS_Stretch", "VS_Stretch"},
        {"Scaler_VS_MSAA4_SSAA2", "VS_MSAA4_SSAA2"}, {"Scaler_VS_MSAA4_SSAA4", "VS_MSAA4_SSAA4"},
        {"Scaler_VS_ReloadZCull", "VS_ReloadZCull"},
    };
    for (const auto& t : scalerVS)
        ran &= testVertexShader(shaders, scaler, (std::string(t.original) + ".dxbc").c_str(), t.entry, report,
                                scalerVertexConstants);
    const struct { const char* original; const char* entry; } scalerPS[] = {
        {"Scaler_PS_Standard", "PS_Standard"}, {"Scaler_PS_Depth_DownSample", "PS_Depth_DownSample"},
        {"Scaler_PS_ReloadZCull", "PS_ReloadZCull"}, {"Scaler_PS_MSAA4_SSAA2", "PS_MSAA4_SSAA"},
        {"Scaler_PS_MSAA4_SSAA4", "PS_MSAA4_SSAA"}, {"Scaler_PS_Lanczos3_H", "PS_Lanczos3_H"},
        {"Scaler_PS_Lanczos3_V", "PS_Lanczos3_V"},
    };
    for (const auto& t : scalerPS)
        ran &= testPixelShader(shaders, scaler, (std::string(t.original) + ".dxbc").c_str(), t.entry, report,
                               scalerPixelConstants);
    for (UINT samples = 2; samples <= 16; samples *= 2) {
        const std::string n = std::to_string(samples) + "x";
        ran &= testResolveShader(shaders, scaler, ("Scaler_PS_Standard_MS" + n + ".dxbc").c_str(),
                                 ("PS_Standard_MS" + n).c_str(), samples, report, 2, scalerResolveConstants);
        ran &= testResolveShader(shaders, scaler, ("Scaler_PS_Depth_DownSample_MS" + n + ".dxbc").c_str(),
                                 ("PS_Depth_DownSample_MS" + n).c_str(), samples, report, 3, scalerResolveConstants);
    }
    ran &= testEdgeSmooth(shaders, scaler, report);
    ran &= testVertexShader(shaders, device, "Device_vsScreen.dxbc", "VS_Screen", report);
    ran &= testPixelShader(shaders, device, "Device_psColor.dxbc", "PS_Color", report);
    ran &= testGuardBand(shaders, model, "GXPacket_VS_NSkinBlack.dxbc", "VS_NSkinBlack_GS", report);
    ran &= testGuardBand(shaders, model, "GXPacket_VS_SkinBlack.dxbc", "VS_SkinBlack_GS", report);
    g_ctx->Release();
    g_device->Release();
    if (!ran) {
        std::printf("gxcheck: a test could not run\n");
        return 1;
    }
    std::printf("gxcheck: %d shader pairs, %d different\n", report.tests, report.failed);
    return report.failed == 0 ? 0 : 1;
}
