// SPDX-License-Identifier: GPL-3.0-or-later
// Shared by the portable shim groups (not part of the loader's interface): the handle table of pshim_sync.cpp.
//
// Objects created by the shims (events, semaphores, threads, files, find scans, file mappings) get handles in a range
// of their own (kHandleBase + index * 8), far above the values Windows hands out, so CloseHandle and the waits route
// every other handle to the host. Slots are never reused and objects never freed: no lookup can race a close on the
// hot paths. on_close releases what the object holds on the host (a file descriptor, a mapping).
#pragma once
#include <atomic>
#include <condition_variable>
#include <cstdint>
#include <mutex>

namespace pel::pshim::detail {

enum Type { T_EVENT = 1, T_SEMAPHORE, T_THREAD, T_FILE, T_FIND, T_MAPPING };

struct Object {
    Type type;
    std::mutex m;
    std::condition_variable cv;
    std::atomic<bool> closed{false};
    explicit Object(Type t) : type(t) {}
    virtual ~Object() = default;
    virtual void on_close() {}
};

void* make_handle(Object* o);  // null when the table is full
bool ours(void* h);
// The live object behind one of our handles of type want (0: any), or null after setting ERROR_INVALID_HANDLE.
Object* lookup(void* h, Type want = Type(0));
// Marks the handle closed and calls on_close once. False (ERROR_INVALID_HANDLE) for a closed or unknown handle.
bool close_handle(void* h, Type want = Type(0));

// The UCRT's invalid-parameter path (pshim_crt.cpp): the hook of set_invalid_parameter_hook, by default a fast-fail.
void invalid_parameter(const char* function);

// snprintf of the UCRT over an MS x64 argument list (8-byte slots from va), for the host's variadic thunks
// (pshim_stdio.cpp). Always terminated; returns the full length.
int format_ms(char* buf, size_t count, const char* fmt, const uint8_t* va);

}  // namespace pel::pshim::detail
