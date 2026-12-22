// Microsoft x64 variadic kernel imports for lifted main.dll code (Linux build). Each bridge reads its arguments from
// the caller's ms_abi variadic list and formats with openkami::msva::vformat (ms_va_format.h); these strong
// definitions replace the weak log-once stubs that tools/gen_linux_kernel_iat.py emits for variadic imports.
// SPDX-License-Identifier: GPL-3.0-or-later
#include <stdint.h>
#include <stdlib.h>

#include "hx/Stream.h"
#include "ms_va_format.h"

extern "C" {

// 0x1806710b0 ?writeFormat@StreamBuffer@hx@@QEAA_KPEBDZZ
__attribute__((ms_abi)) uint64_t __s3_imp_330(hx::StreamBuffer* self, const char* format, ...)
{
    __builtin_ms_va_list ap;
    __builtin_ms_va_start(ap, format);
    const uint64_t* slots = reinterpret_cast<const uint64_t*>(ap);
    char small[512];
    size_t len = openkami::msva::vformat(small, sizeof small, format, slots);
    char* text = small;
    if (len >= sizeof small) {
        text = static_cast<char*>(malloc(len + 1));
        if (!text) {
            __builtin_ms_va_end(ap);
            return 0;
        }
        openkami::msva::vformat(text, len + 1, format, slots);
    }
    __builtin_ms_va_end(ap);
    // The kernel's own writeFormat with the finished text: same buffer growth, terminator and position rules.
    uint64_t written = self->writeFormat("%s", text);
    if (text != small) free(text);
    return written;
}

}  // extern "C"
