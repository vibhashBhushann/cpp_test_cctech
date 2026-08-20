#pragma once
#include "Shape.h"
#include "Point.h"
using namespace std;

class Triangle : public Shape {
private:
    Point a;
    Point b;
    Point c;

public:
    Triangle(const Point a, const Point b, const Point c);

    double Area() override;
    double Perimeter() override;
    string Describe() override;

    ~Triangle();
};