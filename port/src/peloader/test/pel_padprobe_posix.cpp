// SPDX-License-Identifier: GPL-3.0-or-later
// Gamepad probe for Linux: what SDL sees (joysticks, gamepads, their mapping), headless.
//   SDL_VIDEO_DRIVER=dummy ./pel_padprobe
#include <SDL3/SDL.h>

#include <cstdio>

int main() {
    if (!SDL_Init(SDL_INIT_GAMEPAD)) return printf("SDL_Init(GAMEPAD) failed: %s\n", SDL_GetError()), 1;
    SDL_Delay(500);
    SDL_PumpEvents();
    int nj = 0, ng = 0;
    SDL_JoystickID* js = SDL_GetJoysticks(&nj);
    SDL_JoystickID* gs = SDL_GetGamepads(&ng);
    printf("joysticks %d, gamepads %d\n", nj, ng);
    for (int i = 0; i < nj; i++)
        printf("  joystick %u: %s (vendor %04x product %04x) gamepad=%d\n", js[i], SDL_GetJoystickNameForID(js[i]),
               SDL_GetJoystickVendorForID(js[i]), SDL_GetJoystickProductForID(js[i]), SDL_IsGamepad(js[i]));
    for (int i = 0; i < ng; i++) {
        SDL_Gamepad* g = SDL_OpenGamepad(gs[i]);
        printf("  gamepad %u: %s open=%s %s\n", gs[i], SDL_GetGamepadNameForID(gs[i]), g ? "yes" : "no",
               g ? "" : SDL_GetError());
        if (g) SDL_CloseGamepad(g);
    }
    SDL_free(js), SDL_free(gs);
    SDL_Quit();
    return 0;
}
