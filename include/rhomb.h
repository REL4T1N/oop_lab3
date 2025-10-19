#ifndef RHOMB_H
#define RHOMB_H

#include "./figure.h"
#include <initializer_list>


class Rhomb : public Figure {
private:
    static constexpr size_t POINTS_COUNT = 4;

public: 
    Rhomb() = default;
    Rhomb(const std::initializer_list<Point> &points);

    bool operator==(const Rhomb &other) const;

    size_t getPointsCount() const override;
    const char* getName() const override;
};


#endif