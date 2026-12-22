// SPDX-License-Identifier: GPL-3.0-or-later
// gpu11: the pixel shader used when the D3D11 code binds no pixel shader (PSSetShader(NULL)). SDL_GPU pipelines always
// have a fragment stage; this one has no outputs and gpu11 masks colour writes off, so only depth/stencil are written,
// as with D3D11's null pixel shader.
void PS_Null()
{
}
