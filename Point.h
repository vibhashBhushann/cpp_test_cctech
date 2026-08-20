#pragma once
#include <iostream>
using namespace std;

class Point {
private:
    double x;
    double y;

public:
    Point();
    Point(double x, double y);

    double getX();
    double getY();

    Point operator + (const Point& other);
    Point operator - (const Point& other);
    bool operator == (const Point& other);
    bool operator < (const Point& other);

    friend ostream& operator << (ostream& os, const Point& p);

    ~Point();
};