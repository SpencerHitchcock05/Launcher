#pragma once
#include "focusable_drawable.h"

class focusable_container : public focusable_drawable {
public:
    virtual ~focusable_container() = default;
    void setFocused(bool f) { focused = f; }
    bool isFocused() const { return focused; }

    virtual void setFocus(int index) = 0;
    virtual void clickFocused() = 0;

    int focusIndex() const { return focus; }
private:
    int focus = 0;
};