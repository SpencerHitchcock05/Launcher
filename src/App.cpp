#include <SDL2/SDL.h>
#include "App.h"
#include "draw/draw_basic.h"
#include "screens/main_screen.h"
#include "input/input_handler.h"

App::App(SDL_Window* win, SDL_Renderer* ren) : window(win), renderer(ren) {
    SDL_RenderSetLogicalSize(ren, 640, 480);
    SDL_SetRenderDrawColor(ren, 0, 0, 0, 255);  
    SDL_RenderClear(ren);

    currentScreen = new main_screen(renderer);
}

bool App::run() {
    input_handler input;
    Input event = input.pollEvent();
    if (event == Input::QUIT) return false;

    currentScreen->handleInput(event);
    currentScreen->render();

    return true;
};