#pragma once
#include <SDL2/SDL.h>

struct Color {
    Uint8 r, g, b, a = 255;
};

class Drawable {
public:
    virtual void draw(SDL_Renderer* ren) = 0;
    virtual ~Drawable() = default;
};

enum class Input {
    NONE,
    QUIT,
    LEFT,
    RIGHT,
    UP,
    DOWN,
    ENTER,
    ESCAPE
};