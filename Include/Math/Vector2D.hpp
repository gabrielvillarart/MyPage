#pragma once

#include "Primitives.hpp"

template<typename tType = F64>
class tVector2D {

    public:
    tType X = (tType)0;
    tType Y = (tType)0;
    
    public:
    constexpr tVector2D() = default;
    constexpr tVector2D(tType X, tType Y)
        : X(X), Y(Y)
    {}
};