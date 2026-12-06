#pragma once
#include <SDL2/SDL.h>

class drawable {
public:
    virtual void draw(SDL_Renderer* ren) = 0;
    virtual ~drawable() = default;
};