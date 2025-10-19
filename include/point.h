#ifndef POINT_H
#define POINT_H

#include <iostream>


class Point {

public:
    double x = 0.0, y = 0.0; 
    // конструктор
    Point() = default;
    Point(double x, double y) : x(x), y(y) {}

    // правило пяти
    Point(const Point &other);
    Point(Point &&other) noexcept;
    Point &operator=(const Point &other);
    Point &operator=(Point &&other) noexcept;
    // ~Point() = default;  // Неявно создается компилятором

    bool operator==(const Point &other) const;

    friend std::ostream &operator<<(std::ostream &os, const Point &p);
    friend std::istream &operator>>(std::istream &is, Point &p);
};


#endif
