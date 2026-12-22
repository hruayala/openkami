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
// HexaDrive's copy of DirectXTK's SpriteFont (namespace m2::DirectXTK; not exported). Compared with
// DirectXTK it has no DrawString/SpriteBatch: the glyph sheet is a CPU-readable staging
// ID3D11Texture2D (GetSpriteSheet hands it out), plus the measuring helpers.
#pragma once

#include <d3d11.h>
#include <DirectXMath.h>
#include <stdint.h>

#include <memory>

namespace m2 {
namespace DirectXTK {

class SpriteFont {
public:
    struct Glyph;

    SpriteFont(_In_ ID3D11Device* device, _In_z_ wchar_t const* fileName, bool forceSRGB = false);
    SpriteFont(_In_ ID3D11Device* device, _In_reads_bytes_(dataSize) uint8_t const* dataBlob, _In_ size_t dataSize,
               bool forceSRGB = false);

    SpriteFont(SpriteFont&& moveFrom);
    SpriteFont& operator=(SpriteFont&& moveFrom);

    SpriteFont(SpriteFont const&) = delete;
    SpriteFont& operator=(SpriteFont const&) = delete;

    virtual ~SpriteFont();

    DirectX::XMVECTOR XM_CALLCONV MeasureString(_In_z_ wchar_t const* text) const;

    RECT __cdecl MeasureDrawBounds(_In_z_ wchar_t const* text, DirectX::XMFLOAT2 const& position) const;
    RECT XM_CALLCONV MeasureDrawBounds(_In_z_ wchar_t const* text, DirectX::FXMVECTOR position) const;

    // Spacing properties.
    float __cdecl GetLineSpacing() const;
    void __cdecl SetLineSpacing(float spacing);

    // Font properties.
    wchar_t __cdecl GetDefaultCharacter() const;
    void __cdecl SetDefaultCharacter(wchar_t character);

    bool __cdecl ContainsCharacter(wchar_t character) const;

    // Custom layout/rendering.
    Glyph const* __cdecl FindGlyph(wchar_t character) const;
    void __cdecl GetSpriteSheet(ID3D11Texture2D** texture) const;

    // Describes a single character glyph.
    struct Glyph {
        uint32_t Character;
        RECT Subrect;
        float XOffset;
        float YOffset;
        float XAdvance;
    };

private:
    // Private implementation.
    struct Impl;

    std::unique_ptr<Impl> pImpl;
};

} // namespace DirectXTK
} // namespace m2
