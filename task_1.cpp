#include <iostream>
using namespace std;
int square(int n);

int main() {
    square(7);
    cout<<"Square of 7 is :"<<square(7)<<endl;
    return 0;
}
int square(int n) {
return n*n;
}