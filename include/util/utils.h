#pragma once
#include <SDL2/SDL.h>

struct Color {
    Uint8 r, g, b, a = 255;
};

enum class Input {
    NONE,
    QUIT,
    LEFT,
    RIGHT,
    UP,
    DOWN,
    SELECT,
    ESCAPE
};