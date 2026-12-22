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
// DirectXTK BinaryReader (HexaDrive's copy in m2::DirectXTK): linked into the kernel but unused.
#include "BinaryReader.h"

namespace m2 {
namespace DirectXTK {

// FUNCTION: KERNEL 0x18002abd0
// Constructor reads from an existing memory buffer.
BinaryReader::BinaryReader(_In_reads_bytes_(dataSize) uint8_t const* dataBlob, size_t dataSize)
    : mPos(dataBlob), mEnd(dataBlob + dataSize)
{
}

// FUNCTION: KERNEL 0x18002abf0
// Constructor reads from the filesystem.
BinaryReader::BinaryReader(_In_z_ wchar_t const* fileName) : mPos(nullptr), mEnd(nullptr)
{
    size_t dataSize;

    HRESULT hr = ReadEntireFile(fileName, mOwnedData, &dataSize);
    if (FAILED(hr)) {
        DebugTrace("BinaryReader failed (%08X) to load '%ls'\n", hr, fileName);
        OK_DXTK_THROW(OK_DXTK_EXCEPTION("BinaryReader"));
    }

    mPos = mOwnedData.get();
    mEnd = mOwnedData.get() + dataSize;
}

// FUNCTION: KERNEL 0x18002ae10
// Reads from the filesystem into memory.
HRESULT BinaryReader::ReadEntireFile(_In_z_ wchar_t const* fileName, _Inout_ std::unique_ptr<uint8_t[]>& data,
                                     _Out_ size_t* dataSize)
{
    // Open the file.
    ScopedHandle hFile(safe_handle(CreateFileW(fileName, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING,
                                               FILE_ATTRIBUTE_NORMAL, nullptr)));

    if (!hFile)
        return HRESULT_FROM_WIN32(GetLastError());

    // Get the file size.
    FILE_STANDARD_INFO fileInfo;
    if (!GetFileInformationByHandleEx(hFile.get(), FileStandardInfo, &fileInfo, sizeof(fileInfo))) {
        return HRESULT_FROM_WIN32(GetLastError());
    }

    // File is too big for 32-bit allocation, so reject read.
    if (fileInfo.EndOfFile.HighPart > 0)
        return E_FAIL;

    // Create enough space for the file data.
    data.reset(new uint8_t[fileInfo.EndOfFile.LowPart]);

    if (!data)
        return E_OUTOFMEMORY;

    // Read the data in.
    DWORD bytesRead = 0;

    if (!ReadFile(hFile.get(), data.get(), fileInfo.EndOfFile.LowPart, &bytesRead, nullptr)) {
        return HRESULT_FROM_WIN32(GetLastError());
    }

    if (bytesRead < fileInfo.EndOfFile.LowPart)
        return E_FAIL;

    *dataSize = bytesRead;

    return S_OK;
}

// Header and library inlines the object emits.
// FUNCTION: KERNEL 0x18002acf0 ??0exception@std@@QEAA@AEBV01@@Z
// FUNCTION: KERNEL 0x18002ad40 ??1?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18002ad50 ??1?$unique_ptr@XUhandle_closer@DirectXTK@m2@@@std@@QEAA@XZ
// FUNCTION: KERNEL 0x18002ad70 ??1exception@std@@UEAA@XZ
// FUNCTION: KERNEL 0x18002ad90 ??_Gexception@std@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x18002adf0 ?DebugTrace@DirectXTK@m2@@YAXPEBDZZ
// FUNCTION: KERNEL 0x18002afa0 ?what@exception@std@@UEBAPEBDXZ

} // namespace DirectXTK
} // namespace m2
