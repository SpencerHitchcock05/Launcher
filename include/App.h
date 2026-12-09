#pragma once
#include <SDL2/SDL.h>
#include "screens/screen.h"

class App {
public:
    App(SDL_Window* win, SDL_Renderer* ren);
    bool run();
private:
    SDL_Window* window;
    SDL_Renderer* renderer;
    screen* currentScreen;
};