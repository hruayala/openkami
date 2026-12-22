// Camera look-at matrix helper, 0x180472d90..0x180472e80.
#include "game/Camera.h"

using wk::math::cVec;
using wk::math::cMatrix;
using wk::math::sVec;

void FUN_180472d90(cCamera* camera);

// NONMATCHING: original has a GS cookie and a different vector stack layout.
// FUNCTION: MAIN 0x180472d90
void FUN_180472d90(cCamera* camera)
{
    sVec eye = { camera->m_eye.x, camera->m_eye.y, camera->m_eye.z, 1.0f };
    cVec delta = camera->m_target - camera->m_eye;
    sVec direction = { delta.x, delta.y, delta.z, 1.0f };
    sVec up = { camera->m_up.x, camera->m_up.y, camera->m_up.z, 1.0f };
    cMatrix::LookAt((cMatrix&)camera->m_040[4], (const cVec&)eye,
                    (const cVec&)direction, (const cVec&)up);
}
