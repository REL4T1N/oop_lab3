#include "../include/figure.h"
#include <ostream>
#include <stdexcept>


Point Figure::geomCenter() const {
    if (points.empty()) return Point();

    double x_c = 0.0, y_c = 0.0;
    for (const auto &p : points) {
        x_c += p.x;
        y_c += p.y;
    }
    return Point(x_c / points.size(), y_c / points.size());
}

double Figure::area() const {
    if (points.size() < 3) return 0.0;

    // формула Гаусса для нахождения площади любого многоугольника
    double area = 0.0;
    for (size_t i = 0; i < points.size(); i++) {
        size_t j = (i + 1) % points.size();
        area += points[i].x * points[j].y - points[j].x * points[i].y;
    }
    return std::abs(area) / 2.0;
}


void Figure::print(std::ostream &os) const {
    os << getName() << " points: ";
    for (const auto &p : points) {
        os << p << " ";
    }
} 


void Figure::read(std::istream &is) {
    points.clear();
    size_t count = getPointsCount();
    for (size_t i = 0; i < count; i++) {
        Point p;
        if (!(is >> p)) {
            throw std::invalid_argument("Error readihg point");
        }
        points.push_back(p);
    }
}


Figure::operator double() const {
    return area();
}


bool Figure::operator==(const Figure &other) const {
    if (points.size() != other.points.size()) return false;

    for (size_t i = 0; i < points.size(); i++) {
        if (!(points[i] == other.points[i])) return false;
    }
    return true;
}


std::ostream &operator<<(std::ostream &os, const Figure &f) {
    f.print(os);
    return os;
}

std::istream &operator>>(std::istream &is, Figure &f) {
    f.read(is);
    return is;
}
