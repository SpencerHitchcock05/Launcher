#include "input/input_handler.h"
#include <SDL2/SDL.h> 

input_handler::input_handler() {}

Input input_handler::pollEvent() {

    SDL_Event e;

    while (SDL_PollEvent(&e)) {
            switch (e.type) {
                case SDL_QUIT:
                    return Input::QUIT;
                case SDL_KEYDOWN:
                    switch (e.key.keysym.sym) {
                        case SDLK_LEFT:  return Input::LEFT;
                        case SDLK_RIGHT: return Input::RIGHT;
                        case SDLK_UP:    return Input::UP;
                        case SDLK_DOWN:  return Input::DOWN;
                        case SDLK_RETURN:
                        case SDLK_KP_ENTER:
                            return Input::SELECT;
                        case SDLK_ESCAPE:
                            return Input::ESCAPE;
                    }
                    break;
            }
        }
    return Input::NONE;
}