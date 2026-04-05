#include <iostream>
using namespace std;
void generateID() {
    static int ID = 1001;
    cout<<"Incrementing ID : "<< ID <<endl;
    ID++;
}
    int main() {
    generateID();
    generateID();
    generateID();
    generateID();
    generateID();
    return 0;
}