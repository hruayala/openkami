// SPDX-License-Identifier: GPL-3.0-or-later
// okview: the portable renderer's test bed.
//   okview [options] [archive]            archive relative to data_pc, e.g. it/it00.dat
//   --data DIR       data_pc folder (default: $OPENKAMI_DATA, else ../../okami/data_pc from the executable)
//   --main FILE      the game's main.dll, for the asset key (default: $OPENKAMI_MAIN, else ../../orig/main.dll)
//   --frames N       render N frames and exit (headless test); --screenshot out.png saves the last frame
//   --yaw DEG --pitch DEG   camera angles; --backend vulkan|direct3d12
//   --gx             draw with the ports of the kernel's GXPacket shaders (port/shaders/gx: VS_1 + PS_ModelTexture,
//                    VS_NSkinBlack + PS_Model for the outline shell) and the GX constant layout (P3)
// Without an archive it draws the P1 test triangle. With one, it draws the first MD model with its DDP textures.
#include <SDL3/SDL.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

#include "core/image_io.h"
#include "formats/formats.h"
#include "gx_shaders.h"
#include "okview_shaders.h"

namespace {

struct Options {
    int frames = 0;
    std::string screenshot, data, mainDll, archive;
    const char* backend = nullptr;
    float yaw = 35.0f, pitch = 15.0f;
    int showTexture = -1;
    bool blend = true;       // alpha blending (GX default for models); --opaque turns it off   // --tex N: draw texture N full-screen (debug)
    bool frontCCW = false;  // front faces are clockwise after strip decoding (D3D convention, verified on pl00); --ccw flips
    bool cull = true;        // --nocull: no face culling (debug)   // winding of front faces after strip decoding (--cw flips)
    bool gx = false;         // --gx: the GXPacket shader ports
};

bool parseArgs(int argc, char** argv, Options& o)
{
    for (int i = 1; i < argc; i++) {
        auto next = [&]() { return i + 1 < argc ? argv[++i] : (char*)""; };
        if (!std::strcmp(argv[i], "--frames")) o.frames = std::atoi(next());
        else if (!std::strcmp(argv[i], "--screenshot")) o.screenshot = next();
        else if (!std::strcmp(argv[i], "--backend")) o.backend = next();
        else if (!std::strcmp(argv[i], "--data")) o.data = next();
        else if (!std::strcmp(argv[i], "--main")) o.mainDll = next();
        else if (!std::strcmp(argv[i], "--yaw")) o.yaw = float(std::atof(next()));
        else if (!std::strcmp(argv[i], "--pitch")) o.pitch = float(std::atof(next()));
        else if (!std::strcmp(argv[i], "--ccw")) o.frontCCW = true;
        else if (!std::strcmp(argv[i], "--nocull")) o.cull = false;
        else if (!std::strcmp(argv[i], "--tex")) o.showTexture = std::atoi(next());
        else if (!std::strcmp(argv[i], "--opaque")) o.blend = false;
        else if (!std::strcmp(argv[i], "--gx")) o.gx = true;
        else if (argv[i][0] != '-' && o.archive.empty()) o.archive = argv[i];
        else {
            std::fprintf(stderr, "usage: okview [--data DIR] [--main FILE] [--frames N] [--screenshot out.png] "
                                 "[--yaw D] [--pitch D] [--backend vulkan|direct3d12] [--gx] [archive]\n");
            return false;
        }
    }
    auto fromEnv = [](std::string& v, const char* env, const char* rel) {
        if (!v.empty()) return;
        if (const char* e = std::getenv(env)) { v = e; return; }
        const char* bp = SDL_GetBasePath();
        v = std::string(bp ? bp : "") + rel;
    };
    fromEnv(o.data, "OPENKAMI_DATA", "../../okami/data_pc");
    fromEnv(o.mainDll, "OPENKAMI_MAIN", "../../orig/main.dll");
    return true;
}

// Row-vector 4x4 matrices (v' = v * M), right-handed, clip z in [0, 1].
struct Mat4 { float m[16]; };
Mat4 mul(const Mat4& a, const Mat4& b)
{
    Mat4 r{};
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 4; j++)
            for (int k = 0; k < 4; k++)
                r.m[i * 4 + j] += a.m[i * 4 + k] * b.m[k * 4 + j];
    return r;
}
Mat4 lookAtRH(const float eye[3], const float at[3])
{
    auto norm = [](float v[3]) { float l = std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); for (int i = 0; i < 3; i++) v[i] /= l; };
    float z[3] = {eye[0] - at[0], eye[1] - at[1], eye[2] - at[2]};
    norm(z);
    const float up[3] = {0, 1, 0};
    float x[3] = {up[1] * z[2] - up[2] * z[1], up[2] * z[0] - up[0] * z[2], up[0] * z[1] - up[1] * z[0]};
    norm(x);
    float y[3] = {z[1] * x[2] - z[2] * x[1], z[2] * x[0] - z[0] * x[2], z[0] * x[1] - z[1] * x[0]};
    auto dot = [](const float a[3], const float b[3]) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; };
    return {{x[0], y[0], z[0], 0, x[1], y[1], z[1], 0, x[2], y[2], z[2], 0, -dot(x, eye), -dot(y, eye), -dot(z, eye), 1}};
}
Mat4 perspectiveRH(float fovy, float aspect, float zn, float zf)
{
    const float ys = 1.0f / std::tan(fovy / 2), xs = ys / aspect;
    return {{xs, 0, 0, 0, 0, ys, 0, 0, 0, 0, zf / (zn - zf), -1, 0, 0, zn * zf / (zn - zf), 0}};
}

SDL_GPUShader* makeShader(SDL_GPUDevice* dev, SDL_GPUShaderFormat fmt, SDL_GPUShaderStage stage, const char* entry,
                          const unsigned char* spirv, size_t spirvSize, const unsigned char* dxil, size_t dxilSize,
                          Uint32 samplers = 0, Uint32 uniforms = 0)
{
    SDL_GPUShaderCreateInfo ci = {};
    ci.entrypoint = entry;
    ci.format = fmt;
    ci.stage = stage;
    ci.code = fmt == SDL_GPU_SHADERFORMAT_SPIRV ? spirv : dxil;
    ci.code_size = fmt == SDL_GPU_SHADERFORMAT_SPIRV ? spirvSize : dxilSize;
    ci.num_samplers = samplers;
    ci.num_uniform_buffers = uniforms;
    return SDL_CreateGPUShader(dev, &ci);
}

SDL_GPUTextureFormat gpuFormat(ok::TexFormat f)
{
    switch (f) {
    case ok::TexFormat::BC1: return SDL_GPU_TEXTUREFORMAT_BC1_RGBA_UNORM;
    case ok::TexFormat::BC2: return SDL_GPU_TEXTUREFORMAT_BC2_RGBA_UNORM;
    case ok::TexFormat::BC3: return SDL_GPU_TEXTUREFORMAT_BC3_RGBA_UNORM;
    case ok::TexFormat::BC7: return SDL_GPU_TEXTUREFORMAT_BC7_RGBA_UNORM;
    case ok::TexFormat::RGBA8: return SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
    default: return SDL_GPU_TEXTUREFORMAT_INVALID;
    }
}

// Constant blocks of the GX shader ports in their SDL_GPU layout (port/shaders/gx/gx_common.hlsli, GX_SDL).
struct GXVertexUniforms {
    float world[16];        // row_major, column-vector convention (clip = M * v), as GXPacket uploads them
    float viewProj[16];
    float texCoord0[4];     // texture matrix rows; .w of both: fog factor = saturate(row1.w * clip.w + row0.w)
    float texCoord1[4];
    float hoseiColor[4];
    float fogColor[4];
    float cb12[4];          // HokanRate, -, ScreenWidth, ScreenHeight
    uint32_t cb13a[4];      // alpha test enable, ref, func, alpha to coverage
    float cb13b[4];         // z bias, vertical scale
    float buruBuru[4];      // cb5
};
// The shaders' other two vertex blocks (skin matrices, effect constants; gpu11_shaders.cpp kVsGx): zero here.
constexpr Uint32 kGxSkinBytes = 2304, kGxEffectBytes = 32;
struct GXPixelUniforms {
    uint32_t cb13a[4];
    float cb12[4];
    float param[4];
    float fudeColor[4];
    float cb1[4];           // gTextureSize (PS_Black_ModulateClut)
};
static_assert(sizeof(GXVertexUniforms) == 256 && sizeof(GXPixelUniforms) == 80, "gx_common.hlsli layouts");

struct GpuVertex {
    float pos[3];
    float uv[2];
    uint8_t col[4];
};

struct Draw {
    Uint32 firstIndex, indexCount;
    int texture;
    bool outline;   // all vertices black: the ink outline shell (drawn with front faces culled)
};

// One model on the GPU: shared vertex/index buffers, its textures, and the draw list.
struct GpuModel {
    SDL_GPUBuffer* vbuf = nullptr;
    SDL_GPUBuffer* ibuf = nullptr;
    std::vector<SDL_GPUTexture*> textures;
    std::vector<Draw> draws;
    float center[3] = {}, radius = 1.0f;
};

bool loadModel(SDL_GPUDevice* dev, const Options& opt, GpuModel& out)
{
    std::string key, err;
    if (!ok::deriveDataKey(opt.mainDll, opt.data, key, err)) {
        std::fprintf(stderr, "okview: %s (use --data/--main)\n", err.c_str());
        return false;
    }
    ok::Blowfish bf(reinterpret_cast<const uint8_t*>(key.data()), key.size());
    ok::Bytes buf;
    if (!ok::loadDataFile(opt.data + "/" + opt.archive, bf, buf)) {
        std::fprintf(stderr, "okview: cannot read %s\n", opt.archive.c_str());
        return false;
    }
    const std::vector<ok::Entry> es = ok::parseContainer(buf.data(), 0, buf.size());
    // Actors/items: the first MD (+ DDP) at the top level. Levels: every SCR inside the SCP (+ the SCP's DDP).
    const std::vector<ok::Entry>* scope = &es;
    for (const ok::Entry& e : es)
        if (e.type == "SCP") {
            scope = &e.children;
            break;
        }
    std::vector<const ok::Entry*> modelEntries;
    const ok::Entry* ddpE = nullptr;
    for (const ok::Entry& e : *scope) {
        if ((e.type == "MD" && modelEntries.empty()) || e.type == "SCR") modelEntries.push_back(&e);
        if (!ddpE && e.type == "DDP") ddpE = &e;
    }
    if (modelEntries.empty()) {
        std::fprintf(stderr, "okview: no MD/SCR entry in %s\n", opt.archive.c_str());
        return false;
    }
    std::vector<ok::Model> models(modelEntries.size());
    for (size_t i = 0; i < modelEntries.size(); i++)
        if (!ok::parseModel(buf.data() + modelEntries[i]->offset, modelEntries[i]->size, models[i], err)) {
            std::fprintf(stderr, "okview: model %zu: %s\n", i, err.c_str());
            return false;
        }

    // Textures: the DDS entries of the DDP, in order (submesh textureIndex selects one).
    std::vector<ok::Texture> texs;
    if (ddpE)
        for (const ok::Entry& c : ddpE->children)
            if (c.type == "DDS") {
                ok::Texture t;
                if (ok::parseDds(buf.data() + c.offset, c.size, t))
                    texs.push_back(t);
            }
    for (const ok::Entry& e : es)
        if (e.type == "ICO") {
            ok::Texture t;
            if (ok::parseDds(buf.data() + e.offset, e.size, t))
                texs.push_back(t);   // index = DDP count + n (debug viewing with --tex)
        }

    // Geometry
    std::vector<GpuVertex> verts;
    std::vector<Uint32> idx;
    float lo[3] = {1e30f, 1e30f, 1e30f}, hi[3] = {-1e30f, -1e30f, -1e30f};
    size_t meshCount = 0;
    for (const ok::Model& model : models)
    for (const ok::Mesh& mesh : model.meshes)
        for (const ok::SubMesh& sm : mesh.subs) {
            meshCount++;
            const Uint32 base = Uint32(verts.size());
            const float cy = std::cos(mesh.rot[1]), sy = std::sin(mesh.rot[1]);
            for (const ok::ModelVertex& v : sm.vertices) {
                GpuVertex g;
                float p[3];
                for (int k = 0; k < 3; k++)
                    p[k] = v.pos[k] * mesh.scale[k];
                const float rx = p[0] * cy + p[2] * sy, rz = -p[0] * sy + p[2] * cy;   // [H] rotation about Y only
                p[0] = rx;
                p[2] = rz;
                for (int k = 0; k < 3; k++) {
                    g.pos[k] = p[k] + mesh.pos[k];
                    lo[k] = std::fmin(lo[k], g.pos[k]);
                    hi[k] = std::fmax(hi[k], g.pos[k]);
                }
                g.uv[0] = v.uv[0];
                g.uv[1] = v.uv[1];
                std::memcpy(g.col, v.color, 4);
                verts.push_back(g);
            }
            bool black = !sm.vertices.empty();
            for (const ok::ModelVertex& v : sm.vertices)
                black = black && !v.color[0] && !v.color[1] && !v.color[2];
            Draw d{Uint32(idx.size()), Uint32(sm.indices.size()), sm.textureIndex < texs.size() ? int(sm.textureIndex) : -1, black};
            for (uint32_t i : sm.indices)
                idx.push_back(base + i);
            if (d.indexCount)
                out.draws.push_back(d);
        }
    if (opt.showTexture >= 0 && opt.showTexture < int(texs.size())) {
        // Debug: one full-screen quad with the texture (drawn with an identity transform).
        verts = {{{-1, -1, 0.5f}, {0, 1}, {128, 128, 128, 128}}, {{1, -1, 0.5f}, {1, 1}, {128, 128, 128, 128}},
                 {{1, 1, 0.5f}, {1, 0}, {128, 128, 128, 128}}, {{-1, 1, 0.5f}, {0, 0}, {128, 128, 128, 128}}};
        idx = {0, 1, 2, 0, 2, 3, 0, 2, 1, 0, 3, 2};
        out.draws = {{0, 12, opt.showTexture, false}};
        std::printf("okview: texture %d: format %d, %ux%u, %u mips\n", opt.showTexture, int(texs[opt.showTexture].format),
                    texs[opt.showTexture].width, texs[opt.showTexture].height, texs[opt.showTexture].mips);
    }
    // Framing: median vertex position and the distance covering 75% of the vertices (a sky dome or a far
    // backdrop would dominate a plain bounding box).
    if (!verts.empty()) {
        for (int k = 0; k < 3; k++) {
            std::vector<float> c(verts.size());
            for (size_t i = 0; i < verts.size(); i++)
                c[i] = verts[i].pos[k];
            std::nth_element(c.begin(), c.begin() + c.size() / 2, c.end());
            out.center[k] = c[c.size() / 2];
        }
        std::vector<float> d(verts.size());
        for (size_t i = 0; i < verts.size(); i++) {
            const float dx = verts[i].pos[0] - out.center[0], dy = verts[i].pos[1] - out.center[1], dz = verts[i].pos[2] - out.center[2];
            d[i] = std::sqrt(dx * dx + dy * dy + dz * dz);
        }
        std::nth_element(d.begin(), d.begin() + d.size() * 3 / 4, d.end());
        out.radius = std::fmax(d[d.size() * 3 / 4], 1e-3f);
    }
    (void)lo;
    (void)hi;
    std::printf("okview: %s: %zu models, %zu submeshes, %zu vertices, %zu triangles, %zu textures\n", opt.archive.c_str(),
                models.size(), meshCount, verts.size(), idx.size() / 3, texs.size());

    // Upload everything through one transfer buffer.
    size_t total = verts.size() * sizeof(GpuVertex) + idx.size() * 4;
    for (const ok::Texture& t : texs)
        for (size_t s : t.mipSize)
            total += s;
    SDL_GPUTransferBufferCreateInfo tbi = {};
    tbi.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD;
    tbi.size = Uint32(total);
    SDL_GPUTransferBuffer* tb = total != 0 ? SDL_CreateGPUTransferBuffer(dev, &tbi) : nullptr;
    uint8_t* map = tb ? static_cast<uint8_t*>(SDL_MapGPUTransferBuffer(dev, tb, false)) : nullptr;
    if (!map) {
        std::fprintf(stderr, "upload: %s\n", total != 0 ? SDL_GetError() : "nothing to show");
        return false;
    }
    size_t off = 0;
    std::memcpy(map + off, verts.data(), verts.size() * sizeof(GpuVertex));
    const size_t voff = off;
    off += verts.size() * sizeof(GpuVertex);
    std::memcpy(map + off, idx.data(), idx.size() * 4);
    const size_t ioff = off;
    off += idx.size() * 4;
    std::vector<std::vector<size_t>> mipOffs(texs.size());
    for (size_t t = 0; t < texs.size(); t++)
        for (size_t m = 0; m < texs[t].mipData.size(); m++) {
            std::memcpy(map + off, texs[t].mipData[m], texs[t].mipSize[m]);
            mipOffs[t].push_back(off);
            off += texs[t].mipSize[m];
        }
    SDL_UnmapGPUTransferBuffer(dev, tb);

    SDL_GPUBufferCreateInfo bci = {};
    bci.usage = SDL_GPU_BUFFERUSAGE_VERTEX;
    bci.size = Uint32(verts.size() * sizeof(GpuVertex));
    out.vbuf = SDL_CreateGPUBuffer(dev, &bci);
    bci.usage = SDL_GPU_BUFFERUSAGE_INDEX;
    bci.size = Uint32(idx.size() * 4);
    out.ibuf = SDL_CreateGPUBuffer(dev, &bci);

    SDL_GPUCommandBuffer* cmd = SDL_AcquireGPUCommandBuffer(dev);
    if (!out.vbuf || !out.ibuf || !cmd) {
        std::fprintf(stderr, "upload: %s\n", SDL_GetError());
        return false;
    }
    SDL_GPUCopyPass* cp = SDL_BeginGPUCopyPass(cmd);
    SDL_GPUTransferBufferLocation src = {tb, Uint32(voff)};
    SDL_GPUBufferRegion dst = {out.vbuf, 0, Uint32(verts.size() * sizeof(GpuVertex))};
    SDL_UploadToGPUBuffer(cp, &src, &dst, false);
    src.offset = Uint32(ioff);
    dst = {out.ibuf, 0, Uint32(idx.size() * 4)};
    SDL_UploadToGPUBuffer(cp, &src, &dst, false);
    for (size_t t = 0; t < texs.size(); t++) {
        SDL_GPUTextureCreateInfo tci = {};
        tci.type = SDL_GPU_TEXTURETYPE_2D;
        tci.format = gpuFormat(texs[t].format);
        tci.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER;
        tci.width = texs[t].width;
        tci.height = texs[t].height;
        tci.layer_count_or_depth = 1;
        tci.num_levels = Uint32(texs[t].mipData.size());
        SDL_GPUTexture* tex = SDL_CreateGPUTexture(dev, &tci);
        if (!tex) {
            std::fprintf(stderr, "texture %zu: %s\n", t, SDL_GetError());
            SDL_EndGPUCopyPass(cp);
            SDL_SubmitGPUCommandBuffer(cmd);
            return false;
        }
        out.textures.push_back(tex);
        Uint32 w = texs[t].width, h = texs[t].height;
        for (size_t m = 0; m < texs[t].mipData.size(); m++) {
            SDL_GPUTextureTransferInfo ti = {};
            ti.transfer_buffer = tb;
            ti.offset = Uint32(mipOffs[t][m]);
            SDL_GPUTextureRegion r = {};
            r.texture = tex;
            r.mip_level = Uint32(m);
            r.w = w;
            r.h = h;
            r.d = 1;
            SDL_UploadToGPUTexture(cp, &ti, &r, false);
            w = w > 1 ? w / 2 : 1;
            h = h > 1 ? h / 2 : 1;
        }
    }
    SDL_EndGPUCopyPass(cp);
    SDL_SubmitGPUCommandBuffer(cmd);
    SDL_ReleaseGPUTransferBuffer(dev, tb);
    return true;
}

} // namespace

int main(int argc, char** argv)
{
    Options opt;
    if (!parseArgs(argc, argv, opt))
        return 2;
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::fprintf(stderr, "SDL_Init: %s\n", SDL_GetError());
        return 1;
    }
    SDL_GPUDevice* dev = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV | SDL_GPU_SHADERFORMAT_DXIL, false, opt.backend);
    if (!dev) {
        std::fprintf(stderr, "SDL_CreateGPUDevice: %s\n", SDL_GetError());
        return 1;
    }
    const int W = 1280, H = 720;
    SDL_Window* win = SDL_CreateWindow("okview", W, H, opt.frames ? SDL_WINDOW_HIDDEN : 0);
    if (!win || !SDL_ClaimWindowForGPUDevice(dev, win)) {
        std::fprintf(stderr, "window: %s\n", SDL_GetError());
        return 1;
    }
    const SDL_GPUShaderFormat fmt =
        (SDL_GetGPUShaderFormats(dev) & SDL_GPU_SHADERFORMAT_SPIRV) ? SDL_GPU_SHADERFORMAT_SPIRV : SDL_GPU_SHADERFORMAT_DXIL;
    std::printf("okview: GPU driver %s, shader format %s\n", SDL_GetGPUDeviceDriver(dev),
                fmt == SDL_GPU_SHADERFORMAT_SPIRV ? "SPIR-V" : "DXIL");

    const bool modelMode = !opt.archive.empty();
    GpuModel model;
    if (modelMode && !loadModel(dev, opt, model))
        return 1;

    // Targets: RGBA8 colour (blitted to the window, downloadable) + D32 depth.
    SDL_GPUTextureCreateInfo tci = {};
    tci.type = SDL_GPU_TEXTURETYPE_2D;
    tci.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
    tci.usage = SDL_GPU_TEXTUREUSAGE_COLOR_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER;
    tci.width = W;
    tci.height = H;
    tci.layer_count_or_depth = 1;
    tci.num_levels = 1;
    SDL_GPUTexture* target = SDL_CreateGPUTexture(dev, &tci);
    tci.format = SDL_GPU_TEXTUREFORMAT_D32_FLOAT;
    tci.usage = SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET;
    SDL_GPUTexture* depth = SDL_CreateGPUTexture(dev, &tci);

    SDL_GPUShader* vs;
    SDL_GPUShader* ps;
    SDL_GPUShader* outlineVs = nullptr;
    SDL_GPUShader* outlinePs = nullptr;
    if (modelMode && opt.gx) {
        vs = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_VERTEX, "VS_1", VS_1_spirv, sizeof(VS_1_spirv), VS_1_dxil,
                        sizeof(VS_1_dxil), 0, 3);
        ps = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_FRAGMENT, "PS_ModelTexture", PS_ModelTexture_spirv,
                        sizeof(PS_ModelTexture_spirv), PS_ModelTexture_dxil, sizeof(PS_ModelTexture_dxil), 1, 1);
        outlineVs = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_VERTEX, "VS_NSkinBlack", VS_NSkinBlack_spirv,
                               sizeof(VS_NSkinBlack_spirv), VS_NSkinBlack_dxil, sizeof(VS_NSkinBlack_dxil), 0, 3);
        outlinePs = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_FRAGMENT, "PS_Model", PS_Model_spirv, sizeof(PS_Model_spirv),
                               PS_Model_dxil, sizeof(PS_Model_dxil), 0, 1);
        if (!outlineVs || !outlinePs) {
            std::fprintf(stderr, "gx shaders: %s\n", SDL_GetError());
            return 1;
        }
    } else if (modelMode) {
        vs = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_VERTEX, "VSModel", VSModel_spirv, sizeof(VSModel_spirv), VSModel_dxil,
                        sizeof(VSModel_dxil), 0, 1);
        ps = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_FRAGMENT, "PSModel", PSModel_spirv, sizeof(PSModel_spirv), PSModel_dxil,
                        sizeof(PSModel_dxil), 1, 0);
    } else {
        vs = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_VERTEX, "VSMain", VSMain_spirv, sizeof(VSMain_spirv), VSMain_dxil,
                        sizeof(VSMain_dxil));
        ps = makeShader(dev, fmt, SDL_GPU_SHADERSTAGE_FRAGMENT, "PSMain", PSMain_spirv, sizeof(PSMain_spirv), PSMain_dxil,
                        sizeof(PSMain_dxil));
    }
    if (!vs || !ps || !target || !depth) {
        std::fprintf(stderr, "shader/target: %s\n", SDL_GetError());
        return 1;
    }
    SDL_GPUColorTargetDescription ctd = {};
    ctd.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
    if (opt.blend) {
        ctd.blend_state.enable_blend = true;
        ctd.blend_state.src_color_blendfactor = SDL_GPU_BLENDFACTOR_SRC_ALPHA;
        ctd.blend_state.dst_color_blendfactor = SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
        ctd.blend_state.color_blend_op = SDL_GPU_BLENDOP_ADD;
        ctd.blend_state.src_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE;
        ctd.blend_state.dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ZERO;
        ctd.blend_state.alpha_blend_op = SDL_GPU_BLENDOP_ADD;
    }
    SDL_GPUGraphicsPipelineCreateInfo pci = {};
    pci.vertex_shader = vs;
    pci.fragment_shader = ps;
    pci.primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST;
    pci.target_info.color_target_descriptions = &ctd;
    pci.target_info.num_color_targets = 1;
    pci.target_info.has_depth_stencil_target = true;
    pci.target_info.depth_stencil_format = SDL_GPU_TEXTUREFORMAT_D32_FLOAT;
    pci.depth_stencil_state.enable_depth_test = true;
    pci.depth_stencil_state.enable_depth_write = true;
    pci.depth_stencil_state.compare_op = SDL_GPU_COMPAREOP_LESS;
    pci.rasterizer_state.cull_mode = modelMode && opt.cull ? SDL_GPU_CULLMODE_BACK : SDL_GPU_CULLMODE_NONE;
    pci.rasterizer_state.front_face = opt.frontCCW ? SDL_GPU_FRONTFACE_COUNTER_CLOCKWISE : SDL_GPU_FRONTFACE_CLOCKWISE;
    SDL_GPUVertexBufferDescription vbd = {0, sizeof(GpuVertex), SDL_GPU_VERTEXINPUTRATE_VERTEX, 0};
    SDL_GPUVertexAttribute attrs[3] = {
        {0, 0, SDL_GPU_VERTEXELEMENTFORMAT_FLOAT3, offsetof(GpuVertex, pos)},
        {1, 0, SDL_GPU_VERTEXELEMENTFORMAT_FLOAT2, offsetof(GpuVertex, uv)},
        {2, 0, SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4_NORM, offsetof(GpuVertex, col)},
    };
    if (opt.gx) {
        // GX vertex shader inputs: POSITION (location 0), COLOR (1), TEXCOORD0 (2).
        attrs[1] = {1, 0, SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4_NORM, offsetof(GpuVertex, col)};
        attrs[2] = {2, 0, SDL_GPU_VERTEXELEMENTFORMAT_FLOAT2, offsetof(GpuVertex, uv)};
    }
    if (modelMode) {
        pci.vertex_input_state.vertex_buffer_descriptions = &vbd;
        pci.vertex_input_state.num_vertex_buffers = 1;
        pci.vertex_input_state.vertex_attributes = attrs;
        pci.vertex_input_state.num_vertex_attributes = 3;
    }
    SDL_GPUGraphicsPipeline* pipe = SDL_CreateGPUGraphicsPipeline(dev, &pci);
    pci.rasterizer_state.cull_mode = SDL_GPU_CULLMODE_FRONT;   // outline shell: back faces only
    if (outlineVs) {
        pci.vertex_shader = outlineVs;
        pci.fragment_shader = outlinePs;
    }
    SDL_GPUGraphicsPipeline* outlinePipe = SDL_CreateGPUGraphicsPipeline(dev, &pci);
    SDL_ReleaseGPUShader(dev, vs);
    SDL_ReleaseGPUShader(dev, ps);
    if (outlineVs) {
        SDL_ReleaseGPUShader(dev, outlineVs);
        SDL_ReleaseGPUShader(dev, outlinePs);
    }
    if (!pipe) {
        std::fprintf(stderr, "pipeline: %s\n", SDL_GetError());
        return 1;
    }
    SDL_GPUSamplerCreateInfo sci = {};
    sci.min_filter = sci.mag_filter = SDL_GPU_FILTER_LINEAR;
    sci.mipmap_mode = SDL_GPU_SAMPLERMIPMAPMODE_LINEAR;
    sci.address_mode_u = sci.address_mode_v = sci.address_mode_w = SDL_GPU_SAMPLERADDRESSMODE_REPEAT;
    sci.max_lod = 16.0f;
    SDL_GPUSampler* sampler = SDL_CreateGPUSampler(dev, &sci);

    float yaw = opt.yaw, pitch = opt.pitch, dist = 2.6f;
    bool dragging = false;
    int exitCode = 0;
    bool running = true;
    for (int frame = 0; running; frame++) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT || e.type == SDL_EVENT_WINDOW_CLOSE_REQUESTED)
                running = false;
            else if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN)
                dragging = true;
            else if (e.type == SDL_EVENT_MOUSE_BUTTON_UP)
                dragging = false;
            else if (e.type == SDL_EVENT_MOUSE_MOTION && dragging) {
                yaw -= e.motion.xrel * 0.4f;
                pitch = std::fmax(-89.0f, std::fmin(89.0f, pitch + e.motion.yrel * 0.4f));
            } else if (e.type == SDL_EVENT_MOUSE_WHEEL)
                dist = std::fmax(0.5f, dist * (e.wheel.y > 0 ? 0.9f : 1.1f));
        }
        const bool last = opt.frames && frame + 1 >= opt.frames;

        SDL_GPUCommandBuffer* cmd = SDL_AcquireGPUCommandBuffer(dev);
        if (!cmd) {
            std::fprintf(stderr, "command buffer: %s\n", SDL_GetError());
            exitCode = 1;
            break;
        }
        SDL_GPUColorTargetInfo cti = {};
        cti.texture = target;
        cti.load_op = SDL_GPU_LOADOP_CLEAR;
        cti.store_op = SDL_GPU_STOREOP_STORE;
        cti.clear_color = {0.93f, 0.89f, 0.80f, 1.0f};
        SDL_GPUDepthStencilTargetInfo dti = {};
        dti.texture = depth;
        dti.clear_depth = 1.0f;
        dti.load_op = SDL_GPU_LOADOP_CLEAR;
        dti.store_op = SDL_GPU_STOREOP_DONT_CARE;
        dti.stencil_load_op = SDL_GPU_LOADOP_DONT_CARE;
        dti.stencil_store_op = SDL_GPU_STOREOP_DONT_CARE;
        if (modelMode) {
            const float r = model.radius, py = pitch * 3.14159265f / 180, yw = yaw * 3.14159265f / 180;
            const float eye[3] = {model.center[0] + dist * r * std::cos(py) * std::sin(yw),
                                  model.center[1] + dist * r * std::sin(py),
                                  model.center[2] + dist * r * std::cos(py) * std::cos(yw)};
            Mat4 mvp = mul(lookAtRH(eye, model.center), perspectiveRH(0.7f, float(W) / H, r * 0.02f, r * 200.0f));
            if (opt.showTexture >= 0)
                mvp = {{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1}};
            if (opt.gx) {
                // GXPacket uploads transposed matrices (column-vector convention); vertices are already in world space.
                GXVertexUniforms vu = {};
                for (int r = 0; r < 4; r++)
                    for (int c = 0; c < 4; c++) {
                        vu.world[r * 4 + c] = r == c ? 1.0f : 0.0f;
                        vu.viewProj[r * 4 + c] = mvp.m[c * 4 + r];
                    }
                const float texCoord0[4] = {1, 0, 0, 1}, texCoord1[4] = {0, 1, 0, 0};   // identity, fog factor 1
                std::memcpy(vu.texCoord0, texCoord0, sizeof(texCoord0));
                std::memcpy(vu.texCoord1, texCoord1, sizeof(texCoord1));
                for (int k = 0; k < 4; k++)
                    vu.hoseiColor[k] = 1.0f;
                vu.cb12[2] = float(W);
                vu.cb12[3] = float(H);
                vu.cb13b[1] = 1.0f;
                SDL_PushGPUVertexUniformData(cmd, 0, &vu, sizeof(vu));
                static const uint8_t zeros[kGxSkinBytes] = {};
                SDL_PushGPUVertexUniformData(cmd, 1, zeros, kGxSkinBytes);
                SDL_PushGPUVertexUniformData(cmd, 2, zeros, kGxEffectBytes);
                GXPixelUniforms pu = {};
                pu.cb13a[0] = 1;   // alpha test on: texture alpha > 0 (GREATER, reference 0)
                pu.cb13a[2] = 4;
                for (int k = 0; k < 4; k++)
                    pu.fudeColor[k] = 1.0f;
                SDL_PushGPUFragmentUniformData(cmd, 0, &pu, sizeof(pu));
            } else {
                SDL_PushGPUVertexUniformData(cmd, 0, mvp.m, sizeof(mvp.m));
            }
        }
        SDL_GPURenderPass* pass = SDL_BeginGPURenderPass(cmd, &cti, 1, &dti);
        SDL_BindGPUGraphicsPipeline(pass, pipe);
        if (modelMode) {
            SDL_GPUBufferBinding vb = {model.vbuf, 0}, ib = {model.ibuf, 0};
            SDL_BindGPUVertexBuffers(pass, 0, &vb, 1);
            SDL_BindGPUIndexBuffer(pass, &ib, SDL_GPU_INDEXELEMENTSIZE_32BIT);
            for (const Draw& d : model.draws) {
                if (d.texture < 0)
                    continue;
                SDL_BindGPUGraphicsPipeline(pass, d.outline ? outlinePipe : pipe);
                SDL_GPUTextureSamplerBinding tsb = {model.textures[d.texture], sampler};
                SDL_BindGPUFragmentSamplers(pass, 0, &tsb, 1);
                SDL_DrawGPUIndexedPrimitives(pass, d.indexCount, 1, d.firstIndex, 0, 0);
            }
        } else {
            SDL_DrawGPUPrimitives(pass, 3, 1, 0, 0);
        }
        SDL_EndGPURenderPass(pass);

        SDL_GPUTexture* swap = nullptr;
        Uint32 sw = 0, sh = 0;
        if (SDL_WaitAndAcquireGPUSwapchainTexture(cmd, win, &swap, &sw, &sh) && swap) {
            SDL_GPUBlitInfo bi = {};
            bi.source.texture = target;
            bi.source.w = W;
            bi.source.h = H;
            bi.destination.texture = swap;
            bi.destination.w = sw;
            bi.destination.h = sh;
            bi.load_op = SDL_GPU_LOADOP_DONT_CARE;
            bi.filter = SDL_GPU_FILTER_LINEAR;
            SDL_BlitGPUTexture(cmd, &bi);
        }
        SDL_GPUTransferBuffer* tb = nullptr;
        if (last && !opt.screenshot.empty()) {
            SDL_GPUTransferBufferCreateInfo tbi = {};
            tbi.usage = SDL_GPU_TRANSFERBUFFERUSAGE_DOWNLOAD;
            tbi.size = W * H * 4;
            tb = SDL_CreateGPUTransferBuffer(dev, &tbi);
            SDL_GPUCopyPass* cp = SDL_BeginGPUCopyPass(cmd);
            SDL_GPUTextureRegion src = {};
            src.texture = target;
            src.w = W;
            src.h = H;
            src.d = 1;
            SDL_GPUTextureTransferInfo dst = {};
            dst.transfer_buffer = tb;
            SDL_DownloadFromGPUTexture(cp, &src, &dst);
            SDL_EndGPUCopyPass(cp);
        }
        SDL_GPUFence* fence = SDL_SubmitGPUCommandBufferAndAcquireFence(cmd);
        if (tb) {
            SDL_WaitForGPUFences(dev, true, &fence, 1);
            const uint8_t* px = static_cast<const uint8_t*>(SDL_MapGPUTransferBuffer(dev, tb, false));
            if (!px || !ok::writePngRgba(opt.screenshot, W, H, px, size_t(W) * 4)) {
                std::fprintf(stderr, "screenshot failed\n");
                exitCode = 1;
            } else {
                std::printf("okview: wrote %s\n", opt.screenshot.c_str());
            }
            SDL_UnmapGPUTransferBuffer(dev, tb);
            SDL_ReleaseGPUTransferBuffer(dev, tb);
        }
        SDL_ReleaseGPUFence(dev, fence);
        if (last)
            running = false;
    }
    std::printf("okview: done\n");
    SDL_WaitForGPUIdle(dev);
    for (SDL_GPUTexture* t : model.textures)
        SDL_ReleaseGPUTexture(dev, t);
    if (model.vbuf) SDL_ReleaseGPUBuffer(dev, model.vbuf);
    if (model.ibuf) SDL_ReleaseGPUBuffer(dev, model.ibuf);
    SDL_ReleaseGPUSampler(dev, sampler);
    SDL_ReleaseGPUGraphicsPipeline(dev, pipe);
    SDL_ReleaseGPUGraphicsPipeline(dev, outlinePipe);
    SDL_ReleaseGPUTexture(dev, target);
    SDL_ReleaseGPUTexture(dev, depth);
    SDL_ReleaseWindowFromGPUDevice(dev, win);
    SDL_DestroyWindow(win);
    SDL_DestroyGPUDevice(dev);
    SDL_Quit();
    return exitCode;
}
