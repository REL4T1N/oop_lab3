#include <gtest/gtest.h>
#include "../include/point.h"

TEST(PointTest, Constructors) {
    Point a;
    ASSERT_EQ(a.x, 0.0);
    ASSERT_EQ(a.y, 0.0);
    
    Point b(3.5, 4.2);
    ASSERT_EQ(b.x, 3.5);
    ASSERT_EQ(b.y, 4.2);
    
    Point c(b);
    ASSERT_EQ(c.x, 3.5);
    ASSERT_EQ(c.y, 4.2);
}

TEST(PointTest, Assignment) {
    Point a(1.0, 2.0);
    Point b;
    b = a;
    ASSERT_EQ(b.x, 1.0);
    ASSERT_EQ(b.y, 2.0);
    
    Point c;
    c = Point(5.5, 6.6);
    ASSERT_EQ(c.x, 5.5);
    ASSERT_EQ(c.y, 6.6);
}

TEST(PointTest, Comparison) {
    Point a(1.0, 2.0);
    Point b(1.0, 2.0);
    Point c(1.5, 2.0);
    
    ASSERT_TRUE(a == b);
    ASSERT_FALSE(a == c);
}

TEST(PointTest, StreamOperators) {
    Point p(7.8, 9.1);
    std::stringstream ss;
    ss << p;
    ASSERT_EQ(ss.str(), "(7.8; 9.1)");
    
    Point p2;
    std::stringstream ss2("12.34 56.78");
    ss2 >> p2;
    ASSERT_EQ(p2.x, 12.34);
    ASSERT_EQ(p2.y, 56.78);
}