#include "../include/trapezoid.h"
#include <initializer_list>
#include <stdexcept>


Trapezoid::Trapezoid(const std::initializer_list<Point> &points) {
    if (points.size() != POINTS_COUNT) {
        throw std::invalid_argument("Trapezoid must have exactly 4 points");
    }
    this->points.assign(points.begin(), points.end());
}


bool Trapezoid::operator==(const Trapezoid &other) const {
    return Figure::operator==(other);
}


size_t Trapezoid::getPointsCount() const {
    return POINTS_COUNT;
}


const char* Trapezoid::getName() const {
    return "Trapezoid";
}