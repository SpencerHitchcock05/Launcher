#pragma once
#include <SDL2/SDL.h>
#include <vector>   
#include "App.h"
#include "util/utils.h"

class screen {
public:
    screen(SDL_Renderer* ren);
    void render();
    void handleInput(Input input);
private:
    SDL_Renderer* renderer;
    std::vector<Drawable*> drawables;
protected:
    void addDrawable(Drawable* d);
};