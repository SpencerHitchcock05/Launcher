#include "screens/screen.h"
#include "draw/draw_basic.h"
#include "App.h"
#include <SDL2/SDL.h>
#include <vector>

screen::screen(App* app, SDL_Renderer* ren) : app(app), renderer(ren) {}

void screen::render() {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    for (Drawable* d : drawables) {
        d->draw(renderer);
    }
    SDL_RenderPresent(renderer);
}

void screen::addDrawable(Drawable* d) {
    drawables.push_back(d);
}
