#ifndef AREA_H
#define AREA_H

#include "Square.h"
#include "Triangle.h"
#include "Circle.h"

namespace shapes {

class Area {
public:
    static double calcSquare(const Square& s);
    static double calcTriangle(const Triangle& t);
    static double calcCircle(const Circle& c);
};

}

#endif