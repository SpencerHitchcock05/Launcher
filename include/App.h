#pragma once
#include <SDL2/SDL.h>

class App {
public:
    App(SDL_Window* win, SDL_Renderer* ren);
    void run();
private:
    void update();
    void render();
    SDL_Window* window;
    SDL_Renderer* renderer;
};