// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
namespace Microsoft {
namespace WRL {
template <typename T>
class ComPtr {
    T* ptr_ = nullptr;
public:
    ComPtr() = default;
    ComPtr(T* p) : ptr_(p) { if (ptr_) ptr_->AddRef(); }
    ComPtr(const ComPtr& o) : ptr_(o.ptr_) { if (ptr_) ptr_->AddRef(); }
    ~ComPtr() { Reset(); }
    ComPtr& operator=(const ComPtr& o) {
        if (this != &o) {
            Reset();
            ptr_ = o.ptr_;
            if (ptr_) ptr_->AddRef();
        }
        return *this;
    }
    ComPtr& operator=(T* p) {
        if (ptr_ != p) {
            Reset();
            ptr_ = p;
            if (ptr_) ptr_->AddRef();
        }
        return *this;
    }
    unsigned long Reset() {
        unsigned long r = 0;
        if (ptr_) { T* t = ptr_; ptr_ = nullptr; r = t->Release(); }
        return r;
    }
    T* Get() const { return ptr_; }
    T* const* GetAddressOf() const { return &ptr_; }
    T** GetAddressOf() { return &ptr_; }
    T** ReleaseAndGetAddressOf() { Reset(); return &ptr_; }
    T* Detach() { T* t = ptr_; ptr_ = nullptr; return t; }
    void Attach(T* p) { Reset(); ptr_ = p; }
    T* operator->() const { return ptr_; }
    T** operator&() { return ReleaseAndGetAddressOf(); }
    explicit operator bool() const { return ptr_ != nullptr; }
    template <typename U>
    long As(ComPtr<U>* p) const {
        if (!ptr_) return (long)0x80004003L;
        return ptr_->QueryInterface(__uuidof(U), reinterpret_cast<void**>(p->ReleaseAndGetAddressOf()));
    }
    long CopyTo(T** pp) const {
        if (!pp) return (long)0x80004003L;
        *pp = ptr_;
        if (ptr_) ptr_->AddRef();
        return 0;
    }
    template <typename U>
    long CopyTo(U** pp) const {
        if (!ptr_) return (long)0x80004003L;
        return ptr_->QueryInterface(__uuidof(U), reinterpret_cast<void**>(pp));
    }
};
} // namespace WRL
} // namespace Microsoft
