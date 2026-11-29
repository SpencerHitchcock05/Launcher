#include "screens/main_screen.h"
#include "elements/button.h"
#include "util/utils.h"
#include "App.h"
#include "screens/screen.h"
#include "draw/draw_text.h"
#include "elements/button_carousel.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <vector>


main_screen::main_screen(App* app, SDL_Renderer* ren) : screen(app, ren) {
    TTF_Font* font = loadFont("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", 24);

    button_carousel* carousel = new button_carousel{40, 100, 560, 80};

    for (const char* name : {"NES", "SNES", "Game Boy", "Genesis", "GBA"})
            carousel->addButton(button(0, 0, 160, 60, Color{50, 50, 70}, name, font));

    addDrawable(carousel);
}