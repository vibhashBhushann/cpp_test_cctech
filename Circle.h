#pragma once 
#include "Shape.h"
#include "Point.h"
using namespace std;


class Circle : public Shape {
private:
    Point center;
    double radius;


public:
    Circle(const Point center, double radius);

    double Area() override;
    double Perimeter() override;
    string Describe() override;

    ~Circle();
}; 