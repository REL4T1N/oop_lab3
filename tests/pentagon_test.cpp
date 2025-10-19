#include <gtest/gtest.h>
#include "../include/pentagon.h"

TEST(PentagonTest, Constructors) {
    Pentagon p{Point(0,2), Point(2,1), Point(1,-1), Point(-1,-1), Point(-2,1)};
    ASSERT_EQ(p.getPointsCount(), 5);
    
    ASSERT_THROW(Pentagon({Point(0,0), Point(1,1)}), std::invalid_argument);
}

TEST(PentagonTest, Area) {
    Pentagon p{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0), Point(-0.5,0.5)};
    double area = p.area();
    ASSERT_GT(area, 0.0);
}

TEST(PentagonTest, GeometricCenter) {
    Pentagon p{Point(0,2), Point(2,1), Point(1,-1), Point(-1,-1), Point(-2,1)};
    Point center = p.geomCenter();
    
    // Центр должен быть внутри фигуры
    ASSERT_GT(center.x, -2.0);
    ASSERT_LT(center.x, 2.0);
    ASSERT_GT(center.y, -1.0);
    ASSERT_LT(center.y, 2.0);
}

TEST(PentagonTest, Comparison) {
    Pentagon p1{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0), Point(-0.5,0.5)};
    Pentagon p2{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0), Point(-0.5,0.5)};
    Pentagon p3{Point(0,2), Point(2,1), Point(1,-1), Point(-1,-1), Point(-2,1)};
    
    ASSERT_TRUE(p1 == p2);
    ASSERT_FALSE(p1 == p3);
}