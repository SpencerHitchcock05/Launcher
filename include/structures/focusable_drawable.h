#pragma once
#include <SDL2/SDL.h>
#include "drawable.h"

class focusable_drawable : public drawable {
public:
    virtual void draw(SDL_Renderer* ren) = 0;
    virtual ~focusable_drawable() = default;
    virtual void setFocused(bool f) { focused = f; }
    bool isFocused() const { return focused; }
    virtual void focusNext() = 0;
    virtual void focusPrev() = 0;
    std::function<void()> onClick;
protected:
    bool focused = false;
};