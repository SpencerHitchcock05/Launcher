#pragma once
#include "screen.h"
#include "elements/button.h"
#include <vector>
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include "App.h"
#include "util/utils.h"

class main_screen : public screen {
public:
    main_screen(App* app, SDL_Renderer* ren);
};