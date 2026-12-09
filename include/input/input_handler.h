#pragma once
#include "util/utils.h"

class input_handler {
public:
    input_handler();
    Input pollEvent();
};