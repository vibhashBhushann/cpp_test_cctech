#include "Rectangle.h"
#include <sstream>
using namespace std;

Rectangle::Rectangle(const Point bottomLeft, double width, double height){
    this->bottomLeft = bottomLeft;
    this->width = width;
    this->height = height;
}

double Rectangle::Area() {
    return width * height;
}

double Rectangle::Perimeter() {
    return 2.0 * (width + height);
}

string Rectangle::Describe() {
    ostringstream oss;
    oss << "Rectangle with bottom left at " << bottomLeft << " and width " << width
        << " and height " << height;
    return oss.str();
}