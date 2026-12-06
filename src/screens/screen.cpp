#include "screens/screen.h"
#include "draw/draw_basic.h"
#include "util/utils.h"
#include "App.h"
#include <SDL2/SDL.h>
#include <vector>

screen::screen(SDL_Renderer* ren) : renderer(ren) {}

void screen::render() {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    for (drawable* d : drawables) {
        d->draw(renderer);
    }
    SDL_RenderPresent(renderer);
}

void screen::handleInput(Input input) {}

void screen::addDrawable(drawable* d) {
    drawables.push_back(d);
}
