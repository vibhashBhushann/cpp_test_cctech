#pragma once
#include "Shape.h"
#include "Point.h"
using namespace std;

class Polygon : public Shape {
private:
    Point* vertices;
    int count;

public:
    Polygon(const Point* vertices, int count);
    Polygon(const Polygon& other);
    Polygon& operator = (const Polygon& other);

    double Area() override;
    double Perimeter() override;
    string Describe() override;

    ~Polygon();

};