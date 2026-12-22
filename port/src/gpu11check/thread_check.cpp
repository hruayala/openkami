// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check: resources created on another thread while the immediate context flushes. ID3D11Device is
// free-threaded, and the kernel's texture loader thread (hx::TextureLoadASyncManager) creates textures with initial data
// while the game renders; gpu11 queues that data on the immediate context, so the queues must be thread-safe. A worker
// creates textures and buffers with initial data while the main thread updates a buffer and flushes; afterwards a
// texture made on the worker is read back and must hold its initial data.
#include <atomic>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <thread>
#include <vector>

#include "gpu11/gpu11.h"

using namespace gpu11;

namespace {

constexpr int kSize = 256;          // 256x256 RGBA: 256 KB of initial data per texture
constexpr int kIterations = 400;

D3D11_TEXTURE2D_DESC textureDesc(D3D11_USAGE usage, UINT bind, UINT cpu)
{
    D3D11_TEXTURE2D_DESC d = {};
    d.Width = kSize;
    d.Height = kSize;
    d.MipLevels = 1;
    d.ArraySize = 1;
    d.Format = DXGI_FORMAT_R8G8B8A8_UNORM;
    d.SampleDesc.Count = 1;
    d.Usage = usage;
    d.BindFlags = bind;
    d.CPUAccessFlags = cpu;
    return d;
}

} // namespace

// Returns 0 when it passes.
int threadedCreationCheck(ID3D11Device* device)
{
    ID3D11DeviceContext* context = nullptr;
    device->GetImmediateContext(&context);
    std::vector<uint32_t> texels((size_t)kSize * kSize);
    for (size_t i = 0; i < texels.size(); i++)
        texels[i] = (uint32_t)(i * 2654435761u) | 0xFF000000u;

    std::atomic<int> created{0};
    std::atomic<bool> failed{false};
    ID3D11Texture2D* last = nullptr;
    std::thread worker([&] {
        const D3D11_TEXTURE2D_DESC d = textureDesc(D3D11_USAGE_DEFAULT, D3D11_BIND_SHADER_RESOURCE, 0);
        D3D11_SUBRESOURCE_DATA init = {texels.data(), kSize * 4, 0};
        D3D11_BUFFER_DESC bd = {};
        bd.ByteWidth = 64 * 1024;
        bd.Usage = D3D11_USAGE_DEFAULT;
        bd.BindFlags = D3D11_BIND_VERTEX_BUFFER;
        D3D11_SUBRESOURCE_DATA binit = {texels.data(), 0, 0};
        for (int i = 0; i < kIterations; i++) {
            ID3D11Texture2D* t = nullptr;
            ID3D11Buffer* b = nullptr;
            if (FAILED(device->CreateTexture2D(&d, &init, &t)) || FAILED(device->CreateBuffer(&bd, &binit, &b))) {
                failed = true;
                break;
            }
            b->Release();
            if (i + 1 == kIterations)
                last = t;
            else
                t->Release();
            created++;
        }
    });
    // Main thread: buffer updates and flushes (each Flush drains the upload queues).
    D3D11_BUFFER_DESC bd = {};
    bd.ByteWidth = 4096;
    bd.Usage = D3D11_USAGE_DEFAULT;
    bd.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    ID3D11Buffer* buffer = nullptr;
    device->CreateBuffer(&bd, nullptr, &buffer);
    int flushes = 0;
    while (created.load() < kIterations && !failed.load()) {
        if (buffer != nullptr)
            context->UpdateSubresource(buffer, 0, nullptr, texels.data() + (flushes % 64), 0, 0);
        context->Flush();
        flushes++;
    }
    worker.join();
    context->Flush();

    bool ok = !failed && last != nullptr;
    int wrong = -1;
    if (ok) {
        const D3D11_TEXTURE2D_DESC sd = textureDesc(D3D11_USAGE_STAGING, 0, D3D11_CPU_ACCESS_READ);
        ID3D11Texture2D* staging = nullptr;
        D3D11_MAPPED_SUBRESOURCE mapped = {};
        ok = SUCCEEDED(device->CreateTexture2D(&sd, nullptr, &staging));
        if (ok) {
            context->CopyResource(staging, last);
            ok = SUCCEEDED(context->Map(staging, 0, D3D11_MAP_READ, 0, &mapped));
        }
        if (ok) {
            wrong = 0;
            for (int y = 0; y < kSize; y++)
                wrong += std::memcmp((const uint8_t*)mapped.pData + (size_t)y * mapped.RowPitch,
                                     texels.data() + (size_t)y * kSize, kSize * 4) != 0;
            context->Unmap(staging, 0);
            ok = wrong == 0;
        }
        if (staging != nullptr)
            staging->Release();
    }
    if (last != nullptr)
        last->Release();
    if (buffer != nullptr)
        buffer->Release();
    context->Release();
    std::printf("%-24s %d textures + buffers created on a worker during %d flushes; readback %s  %s\n",
                "threaded creation", created.load(), flushes,
                wrong < 0 ? "not done" : (wrong == 0 ? "identical" : "differs"), ok ? "OK" : "FAIL");
    return ok ? 0 : 1;
}
