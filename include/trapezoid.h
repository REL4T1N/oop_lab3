#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "./figure.h"
#include <initializer_list>


class Trapezoid : public Figure {
private:
    static constexpr size_t POINTS_COUNT = 4;

public:
    Trapezoid() = default;
    Trapezoid(const std::initializer_list<Point> &points);

    bool operator==(const Trapezoid &other) const;

    size_t getPointsCount() const override;
    const char* getName() const override;
};


#endif
