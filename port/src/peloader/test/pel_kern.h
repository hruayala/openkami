// SPDX-License-Identifier: GPL-3.0-or-later
// Loader test: interface of pel_kern.dll (see pel_kern.cpp).
#pragma once
#ifdef PEL_KERN_BUILD
#define PEL_KERN_API __declspec(dllexport)
#else
#define PEL_KERN_API __declspec(dllimport)
#endif

extern "C" {
PEL_KERN_API extern int kern_flag;
PEL_KERN_API extern int kern_dtor_seen;  // set by pel_testdll's static destructor at unload
PEL_KERN_API int kern_add(int a, int b);
}

PEL_KERN_API int kern_tls_get();
PEL_KERN_API void kern_tls_set(int v);

class PEL_KERN_API KernObj {
public:
    explicit KernObj(int v);
    virtual ~KernObj();
    int twice() const;
    virtual int virt() const;

private:
    int value_;
};

struct PEL_KERN_API KernError {
    explicit KernError(int c);
    int code;
};

PEL_KERN_API void kern_throw(int code);
