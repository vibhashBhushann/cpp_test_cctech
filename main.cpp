#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <memory>

#include "Point.h"
#include "Shape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Polygon.h"
#include "Collection.h"

using namespace std;

int main(){
    ifstream input("data/shapes.txt");

    if (!input.is_open()) {
        cout << "Could not open data/shapes.txt"<<endl;
        return 1;
    }



}