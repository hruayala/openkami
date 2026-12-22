// Reconstructed for OpenKami from Microsoft's DirectX Tool Kit (DirectXTK), https://github.com/microsoft/DirectXTK
// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License:
//
// Permission is hereby granted, free of charge, to any person obtaining a copy of this software and associated
// documentation files (the "Software"), to deal in the Software without restriction, including without limitation the
// rights to use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of the Software, and to
// permit persons to whom the Software is furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all copies or substantial portions of the
// Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE
// WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR
// COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR
// OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
//
// This file is not the upstream source. It was rebuilt to match the copy of DirectXTK that is compiled into the
// original flower_kernel.dll, and adapted for OpenKami: the code lives in namespace m2::DirectXTK, and the throw
// expressions go through OK_DXTK_THROW (PlatformHelpers.h) so the Linux build can end the program with a message.
// The MIT License covers this file; the rest of OpenKami is under the license named in LICENSE.
// DirectXTK SpriteFont (HexaDrive's copy in m2::DirectXTK, see SpriteFont.h): linked into the kernel but
// unused. The glyph sheet is created as a staging texture with CPU read access.
#define NOMINMAX // as DirectXTK's pch.h
#include "SpriteFont.h"

#include <wrl/client.h>

#include <algorithm>
#include <vector>

#include "BinaryReader.h"

using namespace DirectX;
using Microsoft::WRL::ComPtr;

namespace m2 {
namespace DirectXTK {

// FUNCTION: KERNEL 0x18002c800
inline DXGI_FORMAT MakeSRGB(_In_ DXGI_FORMAT format)
{
    switch (format) {
    case DXGI_FORMAT_R8G8B8A8_UNORM:
        return DXGI_FORMAT_R8G8B8A8_UNORM_SRGB;

    case DXGI_FORMAT_BC1_UNORM:
        return DXGI_FORMAT_BC1_UNORM_SRGB;

    case DXGI_FORMAT_BC2_UNORM:
        return DXGI_FORMAT_BC2_UNORM_SRGB;

    case DXGI_FORMAT_BC3_UNORM:
        return DXGI_FORMAT_BC3_UNORM_SRGB;

    case DXGI_FORMAT_B8G8R8A8_UNORM:
        return DXGI_FORMAT_B8G8R8A8_UNORM_SRGB;

    case DXGI_FORMAT_B8G8R8X8_UNORM:
        return DXGI_FORMAT_B8G8R8X8_UNORM_SRGB;

    case DXGI_FORMAT_BC7_UNORM:
        return DXGI_FORMAT_BC7_UNORM_SRGB;

    default:
        return format;
    }
}

template <UINT TNameLength>
inline void SetDebugObjectName(_In_ ID3D11DeviceChild* resource, _In_z_ const char (&name)[TNameLength])
{
    resource->SetPrivateData(WKPDID_D3DDebugObjectName, TNameLength - 1, name);
}

// Internal SpriteFont implementation class.
struct SpriteFont::Impl {
    Impl(_In_ ID3D11Device* device, _In_ BinaryReader* reader, bool forceSRGB);

    Glyph const* FindGlyph(wchar_t character) const;

    void SetDefaultCharacter(wchar_t character);

    template <typename TAction>
    void ForEachGlyph(_In_z_ wchar_t const* text, TAction action) const;

    // Fields.
    ComPtr<ID3D11Texture2D> texture;
    std::vector<Glyph> glyphs;
    Glyph const* defaultGlyph;
    float lineSpacing;
};

// Constants.
static const char spriteFontMagic[] = "DXTKfont";

// Comparison operators make our sorted glyph vector work with std::binary_search and lower_bound.
static inline bool operator<(SpriteFont::Glyph const& left, SpriteFont::Glyph const& right)
{
    return left.Character < right.Character;
}

static inline bool operator<(wchar_t left, SpriteFont::Glyph const& right)
{
    return left < right.Character;
}

static inline bool operator<(SpriteFont::Glyph const& left, wchar_t right)
{
    return left.Character < right;
}

// FUNCTION: KERNEL 0x18002ba10
// Reads a SpriteFont from the binary format created by the MakeSpriteFont utility.
SpriteFont::Impl::Impl(_In_ ID3D11Device* device, _In_ BinaryReader* reader, bool forceSRGB) : defaultGlyph(nullptr)
{
    // Validate the header.
    for (char const* magic = spriteFontMagic; *magic; magic++) {
        if (reader->Read<uint8_t>() != *magic) {
            OK_DXTK_THROW(OK_DXTK_EXCEPTION("Not a MakeSpriteFont output binary"));
        }
    }

    // Read the glyph data.
    auto glyphCount = reader->Read<uint32_t>();
    auto glyphData = reader->ReadArray<Glyph>(glyphCount);

    glyphs.assign(glyphData, glyphData + glyphCount);

    // Read font properties.
    lineSpacing = reader->Read<float>();

    SetDefaultCharacter((wchar_t)reader->Read<uint32_t>());

    // Read the texture data.
    auto textureWidth = reader->Read<uint32_t>();
    auto textureHeight = reader->Read<uint32_t>();
    auto textureFormat = reader->Read<DXGI_FORMAT>();
    auto textureStride = reader->Read<uint32_t>();
    auto textureRows = reader->Read<uint32_t>();
    auto textureData = reader->ReadArray<uint8_t>(textureStride * textureRows);

    if (forceSRGB) {
        textureFormat = MakeSRGB(textureFormat);
    }

    // Create the D3D texture (a staging copy the CPU can read).
    CD3D11_TEXTURE2D_DESC textureDesc(textureFormat, textureWidth, textureHeight, 1, 1, 0, D3D11_USAGE_STAGING,
                                      D3D11_CPU_ACCESS_READ);
    D3D11_SUBRESOURCE_DATA initData = {textureData, textureStride};

    ThrowIfFailed(device->CreateTexture2D(&textureDesc, &initData, &texture));

    SetDebugObjectName(texture.Get(), "DirectXTK:SpriteFont");
}

// FUNCTION: KERNEL 0x18002c660
// Looks up the requested glyph, falling back to the default character if it is not in the font.
SpriteFont::Glyph const* SpriteFont::Impl::FindGlyph(wchar_t character) const
{
    auto glyph = std::lower_bound(glyphs.begin(), glyphs.end(), character);

    if (glyph != glyphs.end() && glyph->Character == character) {
        return &*glyph;
    }

    if (defaultGlyph) {
        return defaultGlyph;
    }

    OK_DXTK_THROW(OK_DXTK_EXCEPTION("Character not in font"));
}

// FUNCTION: KERNEL 0x18002ca50
// Sets the missing-character fallback glyph.
void SpriteFont::Impl::SetDefaultCharacter(wchar_t character)
{
    defaultGlyph = nullptr;

    if (character) {
        defaultGlyph = FindGlyph(character);
    }
}

// The core glyph layout algorithm, shared between DrawString and MeasureString.
template <typename TAction>
void SpriteFont::Impl::ForEachGlyph(_In_z_ wchar_t const* text, TAction action) const
{
    float x = 0;
    float y = 0;

    for (; *text; text++) {
        wchar_t character = *text;

        switch (character) {
        case '\r':
            // Skip carriage returns.
            continue;

        case '\n':
            // New line.
            x = 0;
            y += lineSpacing;
            break;

        default:
            // Output this character.
            auto glyph = FindGlyph(character);

            x += glyph->XOffset;

            if (x < 0)
                x = 0;

            float advance = glyph->Subrect.right - glyph->Subrect.left + glyph->XAdvance;

            if (!iswspace(character) || ((glyph->Subrect.right - glyph->Subrect.left) > 1) ||
                ((glyph->Subrect.bottom - glyph->Subrect.top) > 1)) {
                action(glyph, x, y, advance);
            }

            x += advance;
            break;
        }
    }
}

// FUNCTION: KERNEL 0x18002bea0
// Construct from a binary file created by the MakeSpriteFont utility.
SpriteFont::SpriteFont(_In_ ID3D11Device* device, _In_z_ wchar_t const* fileName, bool forceSRGB)
{
    BinaryReader reader(fileName);

    pImpl = std::make_unique<Impl>(device, &reader, forceSRGB);
}

// FUNCTION: KERNEL 0x18002bd80
// Construct from a binary blob created by the MakeSpriteFont utility and already loaded into memory.
SpriteFont::SpriteFont(_In_ ID3D11Device* device, _In_reads_bytes_(dataSize) uint8_t const* dataBlob,
                       _In_ size_t dataSize, bool forceSRGB)
{
    BinaryReader reader(dataBlob, dataSize);

    pImpl = std::make_unique<Impl>(device, &reader, forceSRGB);
}

// FUNCTION: KERNEL 0x18002bd50
// Move constructor.
SpriteFont::SpriteFont(SpriteFont&& moveFrom) : pImpl(std::move(moveFrom.pImpl))
{
}

// FUNCTION: KERNEL 0x18002c2d0
// Move assignment.
SpriteFont& SpriteFont::operator=(SpriteFont&& moveFrom)
{
    pImpl = std::move(moveFrom.pImpl);
    return *this;
}

// FUNCTION: KERNEL 0x18002c220
// Public destructor.
SpriteFont::~SpriteFont()
{
}

// FUNCTION: KERNEL 0x18002ca00
XMVECTOR XM_CALLCONV SpriteFont::MeasureString(_In_z_ wchar_t const* text) const
{
    XMVECTOR result = XMVectorZero();

    pImpl->ForEachGlyph(text, [&](Glyph const* glyph, float x, float y, float advance) {
        UNREFERENCED_PARAMETER(advance);

        float w = (float)(glyph->Subrect.right - glyph->Subrect.left);
        float h = (float)(glyph->Subrect.bottom - glyph->Subrect.top) + glyph->YOffset;

        h = std::max(h, pImpl->lineSpacing);

        result = XMVectorMax(result, XMVectorSet(x + w, y + h, 0, 0));
    });

    return result;
}

// FUNCTION: KERNEL 0x18002c8f0
RECT SpriteFont::MeasureDrawBounds(_In_z_ wchar_t const* text, XMFLOAT2 const& position) const
{
    RECT result = {LONG_MAX, LONG_MAX, 0, 0};

    pImpl->ForEachGlyph(text, [&](Glyph const* glyph, float x, float y, float advance) {
        float w = (float)(glyph->Subrect.right - glyph->Subrect.left);
        float h = (float)(glyph->Subrect.bottom - glyph->Subrect.top);

        float minX = position.x + x;
        float minY = position.y + y + glyph->YOffset;

        float maxX = std::max(minX + advance, minX + w);
        float maxY = minY + h;

        if (minX < result.left)
            result.left = long(minX);

        if (minY < result.top)
            result.top = long(minY);

        if (result.right < maxX)
            result.right = long(maxX);

        if (result.bottom < maxY)
            result.bottom = long(maxY);
    });

    if (result.left == LONG_MAX) {
        result.left = 0;
        result.top = 0;
    }

    return result;
}

// FUNCTION: KERNEL 0x18002c970
RECT XM_CALLCONV SpriteFont::MeasureDrawBounds(_In_z_ wchar_t const* text, FXMVECTOR position) const
{
    XMFLOAT2 pos;
    XMStoreFloat2(&pos, position);

    return MeasureDrawBounds(text, pos);
}

// FUNCTION: KERNEL 0x18002c7a0
// Spacing properties
float SpriteFont::GetLineSpacing() const
{
    return pImpl->lineSpacing;
}

// FUNCTION: KERNEL 0x18002cac0
void SpriteFont::SetLineSpacing(float spacing)
{
    pImpl->lineSpacing = spacing;
}

// FUNCTION: KERNEL 0x18002c780
// Font properties
wchar_t SpriteFont::GetDefaultCharacter() const
{
    return pImpl->defaultGlyph ? (wchar_t)pImpl->defaultGlyph->Character : 0;
}

// FUNCTION: KERNEL 0x18002ca80
void SpriteFont::SetDefaultCharacter(wchar_t character)
{
    pImpl->SetDefaultCharacter(character);
}

// FUNCTION: KERNEL 0x18002c5c0
bool SpriteFont::ContainsCharacter(wchar_t character) const
{
    return std::binary_search(pImpl->glyphs.begin(), pImpl->glyphs.end(), character);
}

// FUNCTION: KERNEL 0x18002c770
// Custom layout/rendering
SpriteFont::Glyph const* SpriteFont::FindGlyph(wchar_t character) const
{
    return pImpl->FindGlyph(character);
}

// FUNCTION: KERNEL 0x18002c7b0
void SpriteFont::GetSpriteSheet(ID3D11Texture2D** texture) const
{
    if (!texture)
        return;

    ThrowIfFailed(pImpl->texture.CopyTo(texture));
}

// Header, library and template code the object emits.
// FUNCTION: KERNEL 0x18002b2c0 ??$ReadArray@E@BinaryReader@DirectXTK@m2@@QEAAPEBE_K@Z
// FUNCTION: KERNEL 0x18002b3c0 ??$ReadArray@I@BinaryReader@DirectXTK@m2@@QEAAPEBI_K@Z
// FUNCTION: KERNEL 0x18002b4c0 ??$ReadArray@M@BinaryReader@DirectXTK@m2@@QEAAPEBM_K@Z
// FUNCTION: KERNEL 0x18002b5c0 ??$ReadArray@UGlyph@SpriteFont@DirectXTK@m2@@@BinaryReader@DirectXTK@m2@@QEAAPEBUGlyph@SpriteFont@12@_K@Z
// FUNCTION: KERNEL 0x18002b6c0 ??$ReadArray@W4DXGI_FORMAT@@@BinaryReader@DirectXTK@m2@@QEAAPEBW4DXGI_FORMAT@@_K@Z
// FUNCTION: KERNEL 0x18002bfb0 ??0com_exception@DirectXTK@m2@@QEAA@AEBV012@@Z
// FUNCTION: KERNEL 0x18002c020 ??0overflow_error@std@@QEAA@AEBV01@@Z
// FUNCTION: KERNEL 0x18002c070 ??0runtime_error@std@@QEAA@AEBV01@@Z
// FUNCTION: KERNEL 0x18002c0c0 ??1?$ComPtr@UID3D11Texture2D@@@WRL@Microsoft@@QEAA@XZ
// FUNCTION: KERNEL 0x18002c0e0 ??1?$unique_ptr@UImpl@SpriteFont@DirectXTK@m2@@U?$default_delete@UImpl@SpriteFont@DirectXTK@m2@@@std@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18002c120 ??1?$vector@UGlyph@SpriteFont@DirectXTK@m2@@V?$allocator@UGlyph@SpriteFont@DirectXTK@m2@@@std@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18002c170 ??1BinaryReader@DirectXTK@m2@@QEAA@XZ
// FUNCTION: KERNEL 0x18002c270 ??1com_exception@DirectXTK@m2@@UEAA@XZ
// FUNCTION: KERNEL 0x18002c290 ??1overflow_error@std@@UEAA@XZ
// (0x18002c2b0 ~runtime_error: our compiler inlines it everywhere and emits no copy.)
// FUNCTION: KERNEL 0x18002c420 ??_GSpriteFont@DirectXTK@m2@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18002c4a0 ??_Gcom_exception@DirectXTK@m2@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18002c500 ??_Goverflow_error@std@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18002c560 ??_Gruntime_error@std@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18002cc00 ?what@com_exception@DirectXTK@m2@@UEBAPEBDXZ

} // namespace DirectXTK
} // namespace m2
