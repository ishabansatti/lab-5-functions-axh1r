
#include <iostream>

using namespace std;

int area(int side);                          
int area(int length, int width);             
double area(double radius);                  

int main() {
    cout << "Area of a square (side 5): " << area(5) << endl;

    cout << "Area of a rectangle (4x6): " << area(4, 6) << endl;

    cout << "Area of a circle (radius 3.0): " << area(3.0) << endl;

    return 0;
}

int area(int side) {
    return side * side;
}

int area(int length, int width) {
    return length * width;
}

double area(double radius) {
    return 3.14159 * radius * radius;
}