#include "screens/Screen.h"
#include "draw/draw_basic.h"
#include "App.h"
#include <SDL2/SDL.h>
#include <vector>

Screen::Screen(App* app, SDL_Renderer* ren) : app(app), renderer(ren) {

}

void Screen::render() {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    drawBox(renderer, 100, 100, 200, 150, Color{255, 0, 0}, Color{0, 255, 0}, 5);
    for (Drawable* d : drawables) {
        d->draw(renderer);
    }
    SDL_RenderPresent(renderer);
}

