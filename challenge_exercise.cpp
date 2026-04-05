#include <iostream>
using namespace std;
static int count = 0;
void total_calc() {
    count++;
}
void calculate(int a, int b, char op) {
if (op == '+') {
    cout<< a << "+" << b << "=" << a + b <<endl;
}
    if (op == '-') {
        cout<< a << "-" << b << "=" << a - b <<endl;
    }
    if (op == '*') {
        cout<< a << "*" << b << "=" << a * b <<endl;
    }
    if (op == '/') {
        if (b == 0) {
            cout<< "Error : Division by zero!"<<endl;
        }else {
            cout<< a << "/" << b << "=" << a / b <<endl;
        }
    }
    total_calc();
}
void calculate(double a, double b, char op) {
    if (op == '+') {
        cout<< a << "+" << b << "=" << a + b <<endl;
    }
    if (op == '-') {
        cout<< a << "-" << b << "=" << a - b <<endl;
    }
    if (op == '*') {
        cout<< a << "*" << b << "=" << a * b <<endl;
    }
    if (op == '/') {
        if (b == 0) {
            cout<< "Error : Division by zero!"<<endl;
        }else {
            cout<< a << "/" << b << "=" << a / b <<endl;
        }
    }
    total_calc();
}
double power(double base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}
int main () {
    calculate (10 , 5 ,'+');
    calculate (10.5, 3.2 ,'-');
    power(2 , 8);
    cout<< "(2 , 8) = "<<power(2 , 8)<<endl;
    total_calc();
    auto absdiff = [](int x , int y) {
        if (x > y) {
            cout<<"Absolute difference : "<< x - y <<endl;
        }
        if (y > x) {
            cout<<"Absolute difference : "<< y - x <<endl;
        }
    };
    absdiff(10 , 5);
    cout<<"The total calculations performed are " << count <<endl;
    return 0 ;
}