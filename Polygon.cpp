#include "Polygon.h"
#include <cmath>
#include <sstream>

using namespace std;

Polygon::Polygon(const Point* points, int n) {
    count = n;
    vertices = new Point[count];
    for (int i=0; i<n; i++){
        vertices[i] = points[i];
    }
}

Polygon::~Polygon(){
    delete[] vertices;
}

Polygon::Polygon(const Polygon& other){
    count = other.count;
    vertices = new Point[count];
    for (int i=0; i<count; i++){
        vertices[i] = other.vertices[i];
    }
}

Polygon& Polygon::operator=(const Polygon& other) {
    delete[] vertices;

    count = other.count;
    vertices = new Point[count];
    for (int i = 0; i < count; i++) {
        vertices[i] = other.vertices[i];
    }
    return *this;
}

double Polygon::Area() {
    double sum = 0;
    for (int i = 0; i < count; i++) {
        Point p1 = vertices[i];
        Point p2 = vertices[(i + 1) % count];
        sum += p1.getX() * p2.getY() - p2.getX() * p1.getY();
    }
    return std::fabs(sum) / 2.0;
}

double Polygon::Perimeter() {
    double total = 0;
    for (int i = 0; i < count; i++) {
        Point p1 = vertices[i];
        Point p2 = vertices[(i + 1) % count];
        double dx = p2.getX() - p1.getX();
        double dy = p2.getY() - p1.getY();
        total += std::sqrt(dx * dx + dy * dy);
    }
    return total;
}

string Polygon::Describe() {
    ostringstream oss;
    oss << "Polygon with " << count << " vertices";
    return oss.str();
}





