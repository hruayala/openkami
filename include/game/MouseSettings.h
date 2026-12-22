#pragma once

#include "hx/Singleton.h"
#include "hx/String.h"

namespace m2 { namespace input {
class MouseSettings : public hx::SingletonObject<MouseSettings> {
public:
    MouseSettings();
    virtual ~MouseSettings();
    static hx::String path();
    void load();
    void save();
    void reset();

    float cameraSensitivity;
    float brushSensitivity;
};
} }
