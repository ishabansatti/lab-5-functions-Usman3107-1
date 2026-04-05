#include <iostream>
using namespace std;
int multiply(const int &a , const int &b) {
    return a*b;
}
int main() {
    int a , b;
    cout<<"Enter a : "<<endl;
    cin>>a;
    cout<<"Enter b : "<<endl;
    cin>>b;
    cout<<"The product of two integers are : "<<multiply(a , b)<<endl;
    return 0;
}
