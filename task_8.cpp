#include <iostream>
using namespace std;
void accumulate(int value) {
    static int total = 0;
    total += value ;
    cout<<"Current total : "<< total <<endl;
}
int main() {
    accumulate(10);
    accumulate(25);
    accumulate(5);
    return 0;
}
