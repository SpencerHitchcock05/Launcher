#pragma once
#include "focusable_drawable.h"

class focusable_container : public focusable_drawable {
public:
    virtual ~focusable_container() = default;
    virtual void setFocused(bool f) { focused = f; }
    bool isFocused() const { return focused; }

    virtual void setFocus(int index) = 0;
    virtual void focusNext() = 0;
    virtual void focusPrev() = 0;
    virtual void clickFocused() = 0;

    int focusIndex() const { return focus; }
private:
    bool focused = false;
    int focus = 0;
};