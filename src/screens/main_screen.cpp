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


main_screen::main_screen(SDL_Renderer* ren) : screen(ren) {
    TTF_Font* font = loadFont("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf", 24);

    button_carousel* carousel = new button_carousel{40, 100, 560, 80};

    for (const char* name : {"NES", "SNES", "Game Boy", "Genesis", "GBA"})
            carousel->addButton(button(0, 0, 160, 60, Color{50, 50, 70}, name, font));

    addDrawable(carousel);
}

void main_screen::addFocusable(focusable_drawable* d) {
    if (!d) return;
    focusables.push_back(d);
    if (focusables.size() == 1) {      // first item added gets focus
        focus = 0;
        d->setFocused(true);
    }
    addDrawable(d);
}

void main_screen::addFocusables(std::vector<focusable_drawable*>* d) {
    for (focusable_drawable* fd : *d) {
        addFocusable(fd);
    }
}

void main_screen::setFocus(int index) {
    if (focusables.empty()) return;
    if (focus == index || index < 0 || index >= (int)focusables.size()) return;
    focusables[focus]->setFocused(false);
    focus = index;
    focusables[focus]->setFocused(true);
}

void main_screen::focusNext() {
    if (focusables.empty() || focus >= (int)focusables.size() - 1) return;
    setFocus(focus + 1);
}

void main_screen::focusPrev() {
    if (focusables.empty() || focus <= 0) return;
    setFocus(focus - 1);           
}             

void main_screen::clickFocused() {
    if (focusables.empty()) return;
    focusables[focus]->onClick();
}
