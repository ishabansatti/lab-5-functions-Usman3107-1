#include <iostream>
using namespace std;
int main () {
int counter;
    cout<<"Enter counter value : "<<endl;
    cin>>counter;
    auto display = [&]() {
        counter++;
        cout<<" counter value "<< counter <<endl;
    };
    display();
    display();
    display();
    return 0;

}