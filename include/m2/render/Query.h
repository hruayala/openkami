#pragma once

#include "hx/b32.h"
#include "m2/render/RenderBase.h"

namespace m2 {
namespace render {

class Context;

// GPU query; stubbed out in the PC port (every member is empty or constant). Internal (not exported;
// name from RTTI).
// TODO(names): member names are not exported; chosen to fit the definition order (cleanup sorts last).
class Query : public RenderBase {
public:
    // TODO(names): values unknown (Device::createQuery passes it straight through).
    enum TYPE {};

    Query();
    virtual ~Query();

    void Begin(Context* context);
    void End(Context* context);
    hx::b32 GetData(void* data, unsigned int size);
    hx::b32 Init(TYPE type, unsigned int flags); // fails: queries aren't supported
    virtual void cleanup();
};

} // namespace render
} // namespace m2
