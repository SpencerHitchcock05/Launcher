#pragma once
#include <SDL2/SDL.h>
#include <vector>   
#include "App.h"
#include "util/utils.h"

class screen {
public:
    screen(App* app, SDL_Renderer* ren);
    void render();
private:
    App* app;
    SDL_Renderer* renderer;
    std::vector<Drawable*> drawables;
protected:
    void addDrawable(Drawable* d);
};