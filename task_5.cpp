#include <iostream>
using namespace std;
int main () {
    int x , y;
    cout<<"Enter x : "<<endl;
    cin>>x;
    cout<<"Enter y : "<<endl;
    cin>>y;
    auto display = [=]() {
        cout<<"Sum is : "<< x + y <<endl;
        cout<<"Product is : "<< x * y <<endl;
    };
    display();
    return 0;
}