// m2::RespectControl: the "respect" display mode (the original 4:3 picture with black bands). Requests
// are applied by update(), which the launcher calls every frame. Exported from main.dll.
#pragma once
#include "ok_nonzero_bool.h"

#include "flower_api.h"
#include "hx/Singleton.h"

namespace m2 {

class MAIN_API RespectControl : public hx::MainSingletonObject<RespectControl> {
public:
    RespectControl() : m_respectMode(false) {}

    bool isRespectMode() const;
    void requestReset();
    void requestRespectMode(bool respect);
    void reset();
    static void transBlackBand();
    bool update();

private:
    void setRespectMode(bool respect);

    OK_BOOL_FIELD m_respectMode;             // +0x08
    OK_BOOL_FIELD m_requestRespectMode;      // +0x09
    OK_BOOL_FIELD m_requestReset;            // +0x0A
    OK_BOOL_FIELD m_requestedRespectMode;    // +0x0B
};

} // namespace m2
