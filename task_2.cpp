#include <iostream>
using namespace std;
void swap(int &a , int &b) {
    int temp;
     temp = a;
     a =  b;
     b = temp;
}
int main() {
    int a , b;
    cout<<"Value of a and b before swapping :"<<endl;
    cin>> a >> b;
    swap(a,b);
    cout<<"Value of a and b after swapping :"<< a <<" "<<b<<endl;
    return 0;
}