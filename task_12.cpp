#include <iostream>
#include <string>
using namespace std;
void printType(int) {
    cout<<"The argument is an int."<<endl;
}
void printType(double) {
    cout<<"The argument is a double."<<endl;
}
void printType(char) {
    cout<<"The argument is a char."<<endl;
}
void printType(string) {
    cout<<"The argument is a string."<<endl;
}
int main() {
    printType(10);
    printType(9.99);
    printType('H');
    printType(string("Hello"));
    return 0;
}