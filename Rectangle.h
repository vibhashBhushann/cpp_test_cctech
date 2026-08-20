#pragma once
#include "Shape.h"
#include "Point.h"

class Rectangle : public Shape {
private:
    Point bottomLeft;
    double width;
    double height;

public:

    Rectangle(const Point bottomLeft, double width, double height);

    double Area() override;
    double Perimeter() override;
    string Describe() override;

    ~Rectangle();
};