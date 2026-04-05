#include <iostream>
using namespace std;
bool isprime(int n) {
    if (n <=1) return false;
    for (int i = 2 ; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}
int main() {
    int n;
    for (n=1; n<=10 ; n++) {
        if (isprime(n)) {
            cout<<n<<" is prime."<<endl;
        }else{
            cout<< n << " is not prime."<<endl;
        }
    }
    return 0;
}