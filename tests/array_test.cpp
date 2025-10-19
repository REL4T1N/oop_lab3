#include <gtest/gtest.h>
#include "../include/figure_array.h"
#include "../include/rhomb.h"
#include "../include/trapezoid.h"
#include "../include/pentagon.h"

TEST(FigureArrayTest, Constructors) {
    FigureArray arr;
    ASSERT_EQ(arr.getSize(), 0);
    ASSERT_TRUE(arr.isEmpty());
}

TEST(FigureArrayTest, AddRemove) {
    FigureArray arr;
    Rhomb* r = new Rhomb{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    
    arr.addFigure(r);
    ASSERT_EQ(arr.getSize(), 1);
    ASSERT_FALSE(arr.isEmpty());
    
    arr.removeFigure(0);
    ASSERT_EQ(arr.getSize(), 0);
    ASSERT_TRUE(arr.isEmpty());
}

TEST(FigureArrayTest, TotalArea) {
    FigureArray arr;
    arr.addFigure(new Rhomb{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)});
    arr.addFigure(new Trapezoid{Point(0,0), Point(4,0), Point(3,3), Point(1,3)});
    
    double area = arr.totalArea();
    ASSERT_GT(area, 0.0);
}

TEST(FigureArrayTest, Access) {
    FigureArray arr;
    Rhomb* r = new Rhomb{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)};
    arr.addFigure(r);
    
    Figure* fig = arr.getFigure(0);
    ASSERT_EQ(fig, r);
    
    ASSERT_THROW(arr.getFigure(1), std::out_of_range);
}

TEST(FigureArrayTest, Clear) {
    FigureArray arr;
    arr.addFigure(new Rhomb{Point(0,1), Point(1,0), Point(0,-1), Point(-1,0)});
    arr.addFigure(new Trapezoid{Point(0,0), Point(4,0), Point(3,3), Point(1,3)});
    
    ASSERT_EQ(arr.getSize(), 2);
    arr.clear();
    ASSERT_EQ(arr.getSize(), 0);
    ASSERT_TRUE(arr.isEmpty());
}