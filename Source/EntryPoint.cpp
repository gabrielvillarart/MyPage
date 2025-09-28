#include <print>
#include <iostream>

#include <emscripten.h>

#include "Math/Vector2D.hpp"
#include "Math/Orientation2D.hpp"

int main(int, char**){
    tVector2D Position(10, -12);
    
    tOrientation2D Orientation;

    std::println("{0}, {1}", Position.X, Position.Y);
}
