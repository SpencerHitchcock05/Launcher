#pragma once
#include "screen.h"
#include "elements/button.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include "App.h"
#include "structures/focusable_drawable.h"

class main_screen : public screen {
public:
    main_screen(SDL_Renderer* ren);
    void addFocusable(focusable_drawable* d);
    void addFocusables(std::vector<focusable_drawable*>* d);

    void setFocus(int index);
    void focusNext();
    void focusPrev();
    void clickFocused();

    int focusIndex() const { return focus; }
private:
    int focus;
    std::vector<focusable_drawable*> focusables;
};