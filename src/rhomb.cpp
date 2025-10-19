#include "../include/rhomb.h"
#include <cmath>
#include <initializer_list>
#include <stdexcept>


Rhomb::Rhomb(const std::initializer_list<Point> &points) {
    if (points.size() != POINTS_COUNT) {
        throw std::invalid_argument("Rhomb must have exactly 4 points");
    }
    this->points.assign(points.begin(), points.end());
}


bool Rhomb::operator==(const Rhomb &other) const {
    return Figure::operator==(other);
}


size_t Rhomb::getPointsCount() const {
    return POINTS_COUNT;
}


const char* Rhomb::getName() const {
    return "Rhomb";
}