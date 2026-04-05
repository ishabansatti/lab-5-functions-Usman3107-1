#include <iostream>
using namespace std;
void area(int side) {
    cout << "Area of square : " << side * side << endl;
}
void area(int length , int width) {
    cout << "Area of rectangle : " << length * width << endl;
}
void area(double radius) {
    cout << "Area of circle : " << 3.14159 * radius * radius << endl;
}
int main() {
    area(5);
    area(6 , 7);
    area(8.0);
    return 0;
}