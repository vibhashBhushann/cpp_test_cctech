#pragma once
#include <string>
using namespace std;

class Shape {
public:
    
    Shape();
    virtual double Area() = 0;
    virtual double Perimeter() = 0;
    virtual std::string Describe() = 0;

    virtual ~Shape() = default;
};