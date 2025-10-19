#ifndef FIGURE_H
#define FIGURE_H

#include <iostream>
#include "./point.h"
#include <vector>


class Figure {
protected:
    std::vector<Point> points;
    virtual size_t getPointsCount() const = 0;
    virtual const char* getName() const = 0;

public:
    virtual ~Figure() = default;

    // универсальные методы
    virtual Point geomCenter() const;
    virtual double area() const;
    virtual void print(std::ostream &os) const;
    virtual void read(std::istream &is);

    virtual operator double() const;
    virtual bool operator==(const Figure &other) const;

    friend std::ostream &operator<<(std::ostream &os, const Figure &f);
    friend std::istream &operator>>(std::istream &is, Figure &f);
};

#endif
