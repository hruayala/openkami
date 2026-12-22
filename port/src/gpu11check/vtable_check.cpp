// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11check: gpu11's D3D11 interfaces have the Windows SDK's vtable slots (P4: main.dll, built against the real d3d11.h,
// calls methods on gpu11 objects it gets from the kernel). The slot of `&Interface::Method` is read from MSVC's vcall
// thunk (`mov rax, [rcx]; jmp [rax + offset]`), for the SDK interface and for gpu11's, without calling anything.
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <d3d11.h>

#include <cstdint>
#include <cstdio>
#include <cstring>

#include "gpu11/gpu11.h"

namespace {

// Byte offset into the vtable that a pointer to a virtual member function dispatches through, or -1.
template <class PMF>
int slotOffset(PMF pmf)
{
    static_assert(sizeof(PMF) == sizeof(void*), "single-inheritance member pointer");
    const uint8_t* code;
    std::memcpy(&code, &pmf, sizeof(code));
    for (int hops = 0; hops < 4 && code[0] == 0xE9; hops++) {   // incremental-link jump table
        int32_t rel;
        std::memcpy(&rel, code + 1, 4);
        code = code + 5 + rel;
    }
    if (code[0] != 0x48 || code[1] != 0x8B || code[2] != 0x01)   // mov rax, [rcx]
        return -1;
    code += 3;
    if (code[0] == 0xFF && code[1] == 0x20)   // jmp [rax]
        return 0;
    if (code[0] == 0xFF && code[1] == 0x60)   // jmp [rax + disp8]
        return (int)(int8_t)code[2];
    if (code[0] == 0xFF && code[1] == 0xA0) {   // jmp [rax + disp32]
        int32_t disp;
        std::memcpy(&disp, code + 2, 4);
        return disp;
    }
    return -1;
}

int g_checked = 0;
int g_failed = 0;

template <class A, class B>
void same(const char* name, A sdk, B ours)
{
    const int a = slotOffset(sdk), b = slotOffset(ours);
    g_checked++;
    if (a < 0 || a != b) {
        g_failed++;
        std::printf("  vtable: %s: SDK slot %d, gpu11 slot %d\n", name, a / 8, b / 8);
    }
}

} // namespace

#define SLOT(I, M) same(#I "::" #M, &::I::M, &gpu11::I::M)

// Returns the number of mismatching slots (0 = gpu11's interfaces are call-compatible with the SDK's).
int checkVtables(int* checked)
{
    g_checked = g_failed = 0;
    SLOT(ID3D11DeviceChild, AddRef);
    SLOT(ID3D11DeviceChild, Release);
    SLOT(ID3D11DeviceChild, GetDevice);
    SLOT(ID3D11DeviceChild, GetPrivateData);
    SLOT(ID3D11DeviceChild, SetPrivateData);
    SLOT(ID3D11DeviceChild, SetPrivateDataInterface);
    SLOT(ID3D11Resource, GetType);
    SLOT(ID3D11Resource, SetEvictionPriority);
    SLOT(ID3D11Resource, GetEvictionPriority);
    SLOT(ID3D11Buffer, GetDesc);
    SLOT(ID3D11Texture2D, GetDesc);
    SLOT(ID3D11View, GetResource);
    SLOT(ID3D11ShaderResourceView, GetDesc);
    SLOT(ID3D11RenderTargetView, GetDesc);
    SLOT(ID3D11DepthStencilView, GetDesc);
    SLOT(ID3D11BlendState, GetDesc);
    SLOT(ID3D11DepthStencilState, GetDesc);
    SLOT(ID3D11RasterizerState, GetDesc);
    SLOT(ID3D11SamplerState, GetDesc);
    SLOT(ID3D11CommandList, GetContextFlags);

    SLOT(ID3D11Device, AddRef);
    SLOT(ID3D11Device, Release);
    SLOT(ID3D11Device, CreateBuffer);
    SLOT(ID3D11Device, CreateTexture1D);
    SLOT(ID3D11Device, CreateTexture2D);
    SLOT(ID3D11Device, CreateTexture3D);
    SLOT(ID3D11Device, CreateShaderResourceView);
    SLOT(ID3D11Device, CreateUnorderedAccessView);
    SLOT(ID3D11Device, CreateRenderTargetView);
    SLOT(ID3D11Device, CreateDepthStencilView);
    SLOT(ID3D11Device, CreateInputLayout);
    SLOT(ID3D11Device, CreateVertexShader);
    SLOT(ID3D11Device, CreateGeometryShader);
    SLOT(ID3D11Device, CreateGeometryShaderWithStreamOutput);
    SLOT(ID3D11Device, CreatePixelShader);
    SLOT(ID3D11Device, CreateHullShader);
    SLOT(ID3D11Device, CreateDomainShader);
    SLOT(ID3D11Device, CreateComputeShader);
    SLOT(ID3D11Device, CreateClassLinkage);
    SLOT(ID3D11Device, CreateBlendState);
    SLOT(ID3D11Device, CreateDepthStencilState);
    SLOT(ID3D11Device, CreateRasterizerState);
    SLOT(ID3D11Device, CreateSamplerState);
    SLOT(ID3D11Device, CreateQuery);
    SLOT(ID3D11Device, CreatePredicate);
    SLOT(ID3D11Device, CreateCounter);
    SLOT(ID3D11Device, CreateDeferredContext);
    SLOT(ID3D11Device, OpenSharedResource);
    SLOT(ID3D11Device, CheckFormatSupport);
    SLOT(ID3D11Device, CheckMultisampleQualityLevels);
    SLOT(ID3D11Device, CheckCounterInfo);
    SLOT(ID3D11Device, CheckCounter);
    SLOT(ID3D11Device, CheckFeatureSupport);
    SLOT(ID3D11Device, GetPrivateData);
    SLOT(ID3D11Device, SetPrivateData);
    SLOT(ID3D11Device, SetPrivateDataInterface);
    SLOT(ID3D11Device, GetFeatureLevel);
    SLOT(ID3D11Device, GetCreationFlags);
    SLOT(ID3D11Device, GetDeviceRemovedReason);
    SLOT(ID3D11Device, GetImmediateContext);
    SLOT(ID3D11Device, SetExceptionMode);
    SLOT(ID3D11Device, GetExceptionMode);

#define CTX(M) SLOT(ID3D11DeviceContext, M)
    CTX(AddRef); CTX(Release); CTX(GetDevice);
    CTX(VSSetConstantBuffers); CTX(PSSetShaderResources); CTX(PSSetShader); CTX(PSSetSamplers); CTX(VSSetShader);
    CTX(DrawIndexed); CTX(Draw); CTX(Map); CTX(Unmap); CTX(PSSetConstantBuffers); CTX(IASetInputLayout);
    CTX(IASetVertexBuffers); CTX(IASetIndexBuffer); CTX(DrawIndexedInstanced); CTX(DrawInstanced);
    CTX(GSSetConstantBuffers); CTX(GSSetShader); CTX(IASetPrimitiveTopology); CTX(VSSetShaderResources);
    CTX(VSSetSamplers); CTX(Begin); CTX(End); CTX(GetData); CTX(SetPredication); CTX(GSSetShaderResources);
    CTX(GSSetSamplers); CTX(OMSetRenderTargets); CTX(OMSetRenderTargetsAndUnorderedAccessViews); CTX(OMSetBlendState);
    CTX(OMSetDepthStencilState); CTX(SOSetTargets); CTX(DrawAuto); CTX(DrawIndexedInstancedIndirect);
    CTX(DrawInstancedIndirect); CTX(Dispatch); CTX(DispatchIndirect); CTX(RSSetState); CTX(RSSetViewports);
    CTX(RSSetScissorRects); CTX(CopySubresourceRegion); CTX(CopyResource); CTX(UpdateSubresource);
    CTX(CopyStructureCount); CTX(ClearRenderTargetView); CTX(ClearUnorderedAccessViewUint);
    CTX(ClearUnorderedAccessViewFloat); CTX(ClearDepthStencilView); CTX(GenerateMips); CTX(SetResourceMinLOD);
    CTX(GetResourceMinLOD); CTX(ResolveSubresource); CTX(ExecuteCommandList); CTX(HSSetShaderResources);
    CTX(HSSetShader); CTX(HSSetSamplers); CTX(HSSetConstantBuffers); CTX(DSSetShaderResources); CTX(DSSetShader);
    CTX(DSSetSamplers); CTX(DSSetConstantBuffers); CTX(CSSetShaderResources); CTX(CSSetUnorderedAccessViews);
    CTX(CSSetShader); CTX(CSSetSamplers); CTX(CSSetConstantBuffers); CTX(VSGetConstantBuffers);
    CTX(PSGetShaderResources); CTX(PSGetShader); CTX(PSGetSamplers); CTX(VSGetShader); CTX(PSGetConstantBuffers);
    CTX(IAGetInputLayout); CTX(IAGetVertexBuffers); CTX(IAGetIndexBuffer); CTX(GSGetConstantBuffers); CTX(GSGetShader);
    CTX(IAGetPrimitiveTopology); CTX(VSGetShaderResources); CTX(VSGetSamplers); CTX(GetPredication);
    CTX(GSGetShaderResources); CTX(GSGetSamplers); CTX(OMGetRenderTargets);
    CTX(OMGetRenderTargetsAndUnorderedAccessViews); CTX(OMGetBlendState); CTX(OMGetDepthStencilState);
    CTX(SOGetTargets); CTX(RSGetState); CTX(RSGetViewports); CTX(RSGetScissorRects); CTX(HSGetShaderResources);
    CTX(HSGetShader); CTX(HSGetSamplers); CTX(HSGetConstantBuffers); CTX(DSGetShaderResources); CTX(DSGetShader);
    CTX(DSGetSamplers); CTX(DSGetConstantBuffers); CTX(CSGetShaderResources); CTX(CSGetUnorderedAccessViews);
    CTX(CSGetShader); CTX(CSGetSamplers); CTX(CSGetConstantBuffers); CTX(ClearState); CTX(Flush); CTX(GetType);
    CTX(GetContextFlags); CTX(FinishCommandList);
#undef CTX
    // Anchors: the offsets main.dll's own D3D11 code uses (0x1801a58d3..: rtv->GetResource, context->CopyResource,
    // resource->Release), so the comparison above cannot pass on two equally wrong readings.
    const struct { const char* name; int got, want; } anchors[] = {
        {"ID3D11View::GetResource", slotOffset(&gpu11::ID3D11View::GetResource), 0x38},
        {"ID3D11DeviceContext::CopyResource", slotOffset(&gpu11::ID3D11DeviceContext::CopyResource), 0x178},
        {"ID3D11Resource::Release", slotOffset(&gpu11::ID3D11Resource::Release), 0x10},
    };
    for (const auto& a : anchors) {
        g_checked++;
        if (a.got != a.want) {
            g_failed++;
            std::printf("  vtable: %s at +0x%x, main.dll calls +0x%x\n", a.name, a.got, a.want);
        }
    }
    if (checked != nullptr)
        *checked = g_checked;
    return g_failed;
}
