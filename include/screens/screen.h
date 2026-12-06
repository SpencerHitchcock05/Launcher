#pragma once
#include <SDL2/SDL.h>
#include <vector>   
#include "structures/drawable.h"
#include "util/utils.h"
#include "App.h"

class screen {
public:
    screen(SDL_Renderer* ren);
    void render();
    void handleInput(Input input);
private:
    SDL_Renderer* renderer;
    std::vector<drawable*> drawables;
protected:
    void addDrawable(drawable* d);
};