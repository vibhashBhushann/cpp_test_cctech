#include "Circle.h"
#include <cmath>
#include <iostream>
#include <sstream>
using namespace std;

Circle::Circle(const Point center, double radius) : center(center), radius(radius) {}

double Circle::Area() {
    return M_PI * radius * radius;
}

double Circle::Perimeter() {
    return 2.0 * M_PI * radius;
}

string Circle::Describe() {
    ostringstream oss;
    oss << "Circle at " << center << " with radius " << radius;
    return oss.str();
}

Circle::~Circle(){
}
