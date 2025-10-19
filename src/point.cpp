#include "../include/point.h"
#include <istream>
#include <ostream>


Point::Point(const Point &other) : x(other.x), y(other.y) {}

Point::Point(Point &&other) noexcept : x(other.x), y(other.y) {}


Point &Point::operator=(const Point &other) {
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
} 

Point &Point::operator=(Point &&other) noexcept {
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}


bool Point::operator==(const Point &other) const {
    return x == other.x && y == other.y;
}


std::ostream &operator<<(std::ostream &os, const Point &p) {
    os << "(" << p.x << "; " << p.y << ")";
    return os;
}

std::istream &operator>>(std::istream &is, Point &p) {
    is >> p.x >> p.y;
    return is;
}