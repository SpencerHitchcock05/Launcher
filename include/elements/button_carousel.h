#pragma once
#include <SDL2/SDL.h>
#include <vector>
#include "elements/button.h"
#include "structures/focusable_container.h"

class button_carousel : public focusable_container {
public:
    button_carousel(int x, int y, int w, int h, int spacing = 10);

    void addButton(const button& b);

    void draw(SDL_Renderer* ren) override;

    void setFocused(bool f) { focused = f; }
    bool isFocused() const { return focused; }

    void setFocus(int index);
    void focusNext();
    void focusPrev();
    void clickFocused();

    int focusIndex() const { return focus; }
    size_t size() const { return buttons.size(); }

private:
    int contentLeft(int index) const;   
    int contentWidth() const;
    void ensureFocusVisible();

    bool focused = false;

    int x, y, w, h;
    int spacing;
    int focus = 0;
    int scrollX = 0;                    
    std::vector<button> buttons;
};