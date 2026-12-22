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
// HexaDrive's copy of DirectXTK's PlatformHelpers.h (namespace m2::DirectXTK; not exported).
#pragma once

#include <windows.h>

#include <exception>
#include <memory>
#include <stdio.h>

// The MS-ABI Linux game world has no exception unwinding (ok_msabi.h): a throw ends the program with a message.
// Elsewhere the macro is the original throw expression.
#if defined(OPENKAMI_MSABI_ELF)
#include <ok_msabi.h>
#define OK_DXTK_THROW(...) ::openkami_fatal_throw("DirectXTK: " #__VA_ARGS__)
#else
#define OK_DXTK_THROW(...) throw __VA_ARGS__
#endif

// MSVC's std::exception takes a message and its what() is not noexcept; libstdc++ (the Linux build) has neither.
// On MSVC both macros expand to the original tokens, so the Windows build is unchanged.
#if defined(_MSC_VER) || !defined(__GLIBCXX__)
#define OK_DXTK_EXCEPTION std::exception
#define OK_DXTK_WHAT_NOEXCEPT
#else
#define OK_DXTK_WHAT_NOEXCEPT noexcept
namespace m2 {
namespace DirectXTK {
class ok_message_exception : public std::exception {
public:
    explicit ok_message_exception(const char* message) : m_message(message) {}
    const char* what() const noexcept override { return m_message; }

private:
    const char* m_message;
};
}  // namespace DirectXTK
}  // namespace m2
#define OK_DXTK_EXCEPTION ::m2::DirectXTK::ok_message_exception
#endif

namespace m2 {
namespace DirectXTK {

// Helper class for COM exceptions.
class com_exception : public std::exception {
public:
    com_exception(HRESULT hr) : result(hr) {}

    virtual const char* what() const OK_DXTK_WHAT_NOEXCEPT override
    {
        static char s_str[64] = {};
        sprintf_s(s_str, "Failure with HRESULT of %08X", static_cast<unsigned int>(result));
        return s_str;
    }

private:
    HRESULT result;
};

// Helper utility converts D3D API failures into exceptions.
inline void ThrowIfFailed(HRESULT hr)
{
    if (FAILED(hr)) {
        OK_DXTK_THROW(com_exception(hr));
    }
}

// Helper for output debug tracing (does nothing in this build).
inline void DebugTrace(_In_z_ _Printf_format_string_ const char* format, ...)
{
    UNREFERENCED_PARAMETER(format);
}

// Helper smart-pointers.
struct handle_closer {
    void operator()(HANDLE h)
    {
        if (h)
            CloseHandle(h);
    }
};

typedef std::unique_ptr<void, handle_closer> ScopedHandle;   // (was `typedef public`: an MSVC-only form; L2 clang)

inline HANDLE safe_handle(HANDLE h)
{
    return (h == INVALID_HANDLE_VALUE) ? nullptr : h;
}

} // namespace DirectXTK
} // namespace m2
