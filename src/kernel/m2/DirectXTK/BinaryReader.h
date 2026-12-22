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
// HexaDrive's copy of DirectXTK's BinaryReader (namespace m2::DirectXTK; not exported).
#pragma once

#include <stdint.h>

#include <exception>
#include <memory>
#include <stdexcept>
#include <type_traits>

#include "PlatformHelpers.h"

namespace m2 {
namespace DirectXTK {

// Helper for reading binary data, either from the filesystem or from a memory buffer.
class BinaryReader {
public:
    explicit BinaryReader(_In_z_ wchar_t const* fileName);
    BinaryReader(_In_reads_bytes_(dataSize) uint8_t const* dataBlob, size_t dataSize);

    BinaryReader(BinaryReader const&) = delete;
    BinaryReader& operator=(BinaryReader const&) = delete;

    // Reads a single value.
    template <typename T>
    T const& Read()
    {
        return *ReadArray<T>(1);
    }

    // Reads an array of values.
    template <typename T>
    T const* ReadArray(size_t elementCount)
    {
        static_assert(std::is_pod<T>::value, "Can only read plain-old-data types");

        uint8_t const* newPos = mPos + sizeof(T) * elementCount;

        if (newPos < mPos)
            OK_DXTK_THROW(std::overflow_error("ReadArray"));

        if (newPos > mEnd)
            OK_DXTK_THROW(OK_DXTK_EXCEPTION("End of file"));

        auto result = reinterpret_cast<T const*>(mPos);

        mPos = newPos;

        return result;
    }

    // Lower level helper reads directly from the filesystem into memory.
    static HRESULT ReadEntireFile(_In_z_ wchar_t const* fileName, _Inout_ std::unique_ptr<uint8_t[]>& data,
                                  _Out_ size_t* dataSize);

private:
    // The data currently being read.
    uint8_t const* mPos;
    uint8_t const* mEnd;

    std::unique_ptr<uint8_t[]> mOwnedData;
};

} // namespace DirectXTK
} // namespace m2
