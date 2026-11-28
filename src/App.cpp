#include <SDL2/SDL.h>
#include "App.h"
#include "draw/draw_basic.h"
#include "screens/Screen.h"

App::App(SDL_Window* win, SDL_Renderer* ren) : window(win), renderer(ren) {
    SDL_RenderSetLogicalSize(ren, 640, 480);
    SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);  
    SDL_RenderClear(ren);
}

void App::run() {
    Screen screen(this, renderer);
    screen.render();
};