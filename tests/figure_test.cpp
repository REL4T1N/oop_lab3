#include <gtest/gtest.h>
#include "../include/figure.h"
#include "../include/rhomb.h"
#include "../include/trapezoid.h"
#include "../include/pentagon.h"

TEST(FigureTest, VirtualMethods) {
    Rhomb* r = new Rhomb{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    
    // Проверяем, что виртуальные методы работают
    Point center = r->geomCenter();
    double area = r->area();
    
    ASSERT_EQ(center.x, 0.0);
    ASSERT_EQ(center.y, 0.0);
    ASSERT_GT(area, 0.0);
    
    delete r;
}

TEST(FigureTest, OperatorDouble) {
    Rhomb r{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    double area1 = r.area();
    double area2 = static_cast<double>(r);
    
    ASSERT_EQ(area1, area2);
}

TEST(FigureTest, Comparison) {
    Rhomb r1{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    Rhomb r2{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    Rhomb r3{Point(0,2), Point(2,0), Point(0,-2), Point(-2,0)};
    
    ASSERT_TRUE(r1 == r2);
    ASSERT_FALSE(r1 == r3);
}

TEST(FigureTest, StreamOperators) {
    Rhomb r{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    std::stringstream ss;
    ss << r;
    
    // Проверяем, что вывод содержит ожидаемые данные
    std::string output = ss.str();
    ASSERT_TRUE(output.find("Rhomb points") != std::string::npos);
}