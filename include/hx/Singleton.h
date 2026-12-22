// hx singleton templates (HexaDrive framework).
// SingletonObject:       plain singleton (exported per instantiation from main.dll for m2::SystemConfig etc.)
// MainSingletonObject:   singletons owned by main.dll
// KernelSingletonObject: singletons owned by flower_kernel.dll
// All three keep the instance in a function-local static (_instance) guarded by thread-safe init.
#pragma once

#include "flower_api.h"

namespace hx {

template <class T>
class SingletonObject {
public:
    SingletonObject() {}
    virtual ~SingletonObject() {}

    static T* getSingletonInstance()
    {
        static T _instance;
        return &_instance;
    }
};

template <class T>
class MainSingletonObject {
public:
    MainSingletonObject() {}
    virtual ~MainSingletonObject() {}

    static T* getSingletonInstance()
    {
        static T _instance;
        return &_instance;
    }
};

template <class T>
class KernelSingletonObject {
public:
    KernelSingletonObject() {}
    virtual ~KernelSingletonObject() {}

    KERNEL_INLINE static T* getSingletonInstance()
    {
        static T _instance;
        return &_instance;
    }
};

} // namespace hx
