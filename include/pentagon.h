#ifndef PENTAGON_H
#define PENTAGON_H

#include "./figure.h"
#include <initializer_list>


class Pentagon : public Figure {
private:
    static constexpr size_t POINTS_COUNT = 5;

public:
    Pentagon() = default;
    Pentagon(const std::initializer_list<Point> &points);

    bool operator==(const Pentagon &other) const;

    size_t getPointsCount() const override;
    const char* getName() const override;
};


#endif