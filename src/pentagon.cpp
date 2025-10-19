#include "../include/pentagon.h"
#include <initializer_list>
#include <stdexcept>


Pentagon::Pentagon(const std::initializer_list<Point> &points) {
    if (points.size() != POINTS_COUNT) {
        throw std::invalid_argument("Pentagon must have exactly 5 points");
    }
    this->points.assign(points.begin(), points.end());
}


bool Pentagon::operator==(const Pentagon &other) const {
    return Figure::operator==(other);
}


size_t Pentagon::getPointsCount() const {
    return POINTS_COUNT;
}


const char* Pentagon::getName() const {
    return "Pentagon";
}