#include "screens/main_screen.h"
#include "elements/button.h"
#include "util/utils.h"
#include "App.h"
#include "screens/screen.h"
#include "draw/draw_text.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <vector>


main_screen::main_screen(App* app, SDL_Renderer* ren) : screen(app, ren) {
    TTF_Font* font = loadFont("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", 24);
    addDrawable(new button(100, 100, 200, 50, Color{0, 0, 255}, "Button 1", font));
}