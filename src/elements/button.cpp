#include "elements/button.h"
#include "draw/draw_basic.h"
#include "draw/draw_text.h"
#include <algorithm>
#include <SDL2/SDL_ttf.h>

button::button(int x, int y, int w, int h, Color color,
               const std::string& label, TTF_Font* font)
    : x(x), y(y), w(w), h(h), color(color), label(label), font(font) {}

void button::draw(SDL_Renderer* ren) {
    Color fill = color;
    Color border{255, 255, 255, 255};
    int borderThickness = 2;

    if (focused) {
        // Brighten the fill and thicken the border so the selection is obvious.
        auto lighten = [](Uint8 v) { return static_cast<Uint8>(std::min(255, v + 50)); };
        fill = Color{lighten(color.r), lighten(color.g), lighten(color.b), color.a};
        borderThickness = 4;
    } else {
        border = Color{color.r, color.g, color.b, color.a};   // border blends in
    }

    drawBox(ren, x, y, w, h, fill, border, borderThickness);

    // Center the label inside the button.
    int tw = 0, th = 0;
    if (font && TTF_SizeUTF8(font, label.c_str(), &tw, &th) == 0) {
        drawText(ren, font, label,
                 x + (w - tw) / 2, y + (h - th) / 2,
                 SDL_Color{255, 255, 255, 255});
    }
}

bool button::contains(int px, int py) const {
    return px >= x && px < x + w && py >= y && py < y + h;
}

void button::click() {
    if (onClick) onClick();
}