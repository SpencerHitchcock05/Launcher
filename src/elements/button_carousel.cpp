#include "elements/button_carousel.h"
#include <algorithm>

button_carousel::button_carousel(int x, int y, int w, int h, int spacing)
    : x(x), y(y), w(w), h(h), spacing(spacing) {}

void button_carousel::addButton(const button& b) {
    buttons.push_back(b);
}

int button_carousel::contentLeft(int index) const {
    int left = 0;
    for (int i = 0; i < index; i++) left += buttons[i].width() + spacing;
    return left;
}

int button_carousel::contentWidth() const {
    if (buttons.empty()) return 0;
    int last = (int)buttons.size() - 1;
    return contentLeft(last) + buttons[last].width();
}

void button_carousel::ensureFocusVisible() {
    if (buttons.empty()) return;
    int left  = contentLeft(focus);
    int right = left + buttons[focus].width();

    if (right > scrollX + w) scrollX = right - w;   // focused button is cut off on the right
    if (left < scrollX)      scrollX = left;        // cut off on the left (wins if button is wider than view)

    int maxScroll = std::max(0, contentWidth() - w);
    scrollX = std::clamp(scrollX, 0, maxScroll);
}

void button_carousel::setFocused(bool f) {
    focused = f;
    if (focused && !buttons.empty()) {
        buttons[focus].setFocused(true);
        ensureFocusVisible();
    } else if (!focused && !buttons.empty()) {
        buttons[focus].setFocused(false);
    }
}

void button_carousel::setFocus(int index) {
    if (buttons.empty() || !isFocused()) return;
    index = std::clamp(index, 0, (int)buttons.size() - 1);
    buttons[focus].setFocused(false);
    focus = index;
    buttons[focus].setFocused(true);
    ensureFocusVisible();
}

void button_carousel::focusNext() {
    if (buttons.empty() || !isFocused()) return;
    setFocus(std::min(focus + 1, (int)buttons.size() - 1));
}

void button_carousel::focusPrev() {
    if (buttons.empty() || !isFocused()) return;
    setFocus(std::max(focus - 1, 0));
}

void button_carousel::clickFocused() {
    if (!buttons.empty() && isFocused()) buttons[focus].click();
}

void button_carousel::draw(SDL_Renderer* ren) {
    // Anything drawn outside this rectangle is cut off.
    SDL_Rect clip{x, y, w, h};
    SDL_RenderSetClipRect(ren, &clip);

    int cx = x - scrollX;
    for (auto& b : buttons) {
        int bw = b.width();
        if (cx + bw > x && cx < x + w) {            // skip buttons fully outside the view
            b.setPosition(cx, y + (h - b.height()) / 2);   // vertically centered
            b.draw(ren);
        }
        cx += bw + spacing;
    }

    SDL_RenderSetClipRect(ren, nullptr);
}