#include "Triangle.h"
#include "Point.h"
#include <vector>
#include <cmath>
#include <sstream>

using namespace std;

double signedArea(vector<Point>& pts){
    double area = 0;
    int n = pts.size();
    for (int i = 0; i < n; i++){
        Point p1 = pts[i];
        Point p2 = pts[(i + 1) % n];
        area += p1.getX() * p2.getY() - p2.getX() * p1.getY();
    }
    return area / 2.0;
}

double distance(Point p1, Point p2){
    double dx = p2.getX() - p1.getX();
    double dy = p2.getY() - p1.getY();
    return sqrt(dx * dx + dy * dy);
}

Triangle::Triangle(const Point a, const Point b, const Point c){
    this->a = a;
    this->b = b;
    this->c = c;
}

double Triangle::Area(){
    vector<Point> TriArr(3);
    TriArr.push_back(a);
    TriArr.push_back(b);
    TriArr.push_back(c);

    return fabs(signedArea(TriArr));
}

double Triangle::Perimeter() {
    return distance(a, b) + distance(b, c) + distance(c, a);
}

string Triangle::Describe() {
    ostringstream oss;
    oss << "Triangle with vertices " << a << ", " << b << ", " << c;
    return oss.str();
}

Triangle::~Triangle(){};

