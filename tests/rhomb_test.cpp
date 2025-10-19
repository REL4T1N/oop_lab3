#include <gtest/gtest.h>
#include "../include/rhomb.h"

TEST(RhombTest, Constructors) {
    Rhomb r{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    ASSERT_EQ(r.getPointsCount(), 4);
    
    // Проверка на исключение при неверном количестве точек
    ASSERT_THROW(Rhomb({Point(0,0), Point(1,1)}), std::invalid_argument);
}

TEST(RhombTest, Area) {
    Rhomb r1{Point(0,2), Point(2,0), Point(0,-2), Point(-2,0)};
    ASSERT_DOUBLE_EQ(r1.area(), 8.0);
    
    Rhomb r2{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    ASSERT_DOUBLE_EQ(r2.area(), 2.0);
}

TEST(RhombTest, GeometricCenter) {
    Rhomb r{Point(0,2), Point(2,0), Point(0,-2), Point(-2,0)};
    Point center = r.geomCenter();
    
    ASSERT_DOUBLE_EQ(center.x, 0.0);
    ASSERT_DOUBLE_EQ(center.y, 0.0);
}

TEST(RhombTest, Comparison) {
    Rhomb r1{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    Rhomb r2{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    Rhomb r3{Point(0,2), Point(2,0), Point(0,-2), Point(-2,0)};
    
    ASSERT_TRUE(r1 == r2);
    ASSERT_FALSE(r1 == r3);
}