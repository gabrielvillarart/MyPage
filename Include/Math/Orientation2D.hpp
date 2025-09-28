#pragma once

#include "Vector2D.hpp"

template<typename tType = F64>
class tOrientation2D {

    public:
    tVector2D<tType> mVector = tVector2D();
    
    public:
    constexpr tOrientation2D() = default;
};