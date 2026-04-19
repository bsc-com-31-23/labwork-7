#include "Area.h"

using namespace shapes;

double Area::calcSquare(const Square& s) {
    return s.getSide() * s.getSide();
}

double Area::calcTriangle(const Triangle& t) {
    return 0.5 * t.getBase() * t.getHeight();
}

double Area::calcCircle(const Circle& c) {
    return 3.142 * c.getRadius() * c.getRadius();
}