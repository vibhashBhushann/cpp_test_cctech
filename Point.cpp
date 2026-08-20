#include "Point.h"
#include <cmath>
using namespace std;

const double EPS = 1e-9;

Point::Point(){
    x = 0;
    y = 0;
}

Point::Point(double x, double y){
    this->x = x;
    this->y = y;
}

double Point::getX() { 
    return x; 
}
double Point::getY() { 
    return y; 
}

Point Point::operator + (const Point& other) {
    return Point(x + other.x, y + other.y);
}

Point Point::operator - (const Point& other) {
    return Point(x - other.x, y - other.y);
}

bool Point::operator == (const Point& other) {
    return fabs(x - other.x) < EPS && fabs(y - other.y) < EPS;
}

bool Point::operator < (const Point& other) {
    if (fabs(x - other.x) > EPS) {
        return x < other.x;
    }
    return y < other.y;
}


ostream& operator << (ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";
    return os;
}

Point::~Point(){};