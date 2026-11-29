#pragma once
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include <functional>
#include <string>
#include "util/utils.h"

class button : public Drawable {
public:
    button(int x, int y, int w, int h, Color color,
           const std::string& label, TTF_Font* font);

    void draw(SDL_Renderer* ren) override;
    bool contains(int px, int py) const;
    void click();                       // calls onClick if one is set

    void setFocused(bool f) { focused = f; }
    bool isFocused() const { return focused; }

    void setPosition(int nx, int ny) { x = nx; y = ny; }
    int width() const { return w; }
    int height() const { return h; }

    std::function<void()> onClick;

private:
    int x, y, w, h;
    Color color;
    std::string label;
    TTF_Font* font;                     // not owned; whoever loaded it closes it
    bool focused = false;
};