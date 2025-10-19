#include <gtest/gtest.h>
#include "../include/trapezoid.h"

TEST(TrapezoidTest, Constructors) {
    Trapezoid t{Point(0,0), Point(4,0), Point(3,3), Point(1,3)};
    ASSERT_EQ(t.getPointsCount(), 4);
    
    ASSERT_THROW(Trapezoid({Point(0,0)}), std::invalid_argument);
}

TEST(TrapezoidTest, Area) {
    Trapezoid t{Point(0,0), Point(4,0), Point(3,3), Point(1,3)};
    double area = t.area();
    ASSERT_GT(area, 0.0);
}

TEST(TrapezoidTest, GeometricCenter) {
    Trapezoid t{Point(0,0), Point(4,0), Point(3,3), Point(1,3)};
    Point center = t.geomCenter();
    
    // Центр должен быть внутри фигуры
    ASSERT_GT(center.x, 0.0);
    ASSERT_LT(center.x, 4.0);
    ASSERT_GT(center.y, 0.0);
    ASSERT_LT(center.y, 3.0);
}

TEST(TrapezoidTest, Comparison) {
    Trapezoid t1{Point(0,0), Point(4,0), Point(3,3), Point(1,3)};
    Trapezoid t2{Point(0,0), Point(4,0), Point(3,3), Point(1,3)};
    Trapezoid t3{Point(1,1), Point(5,1), Point(4,4), Point(2,4)};
    
    ASSERT_TRUE(t1 == t2);
    ASSERT_FALSE(t1 == t3);
}