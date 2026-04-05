#include <iostream>
#include <cmath> 
using namespace std;
bool isPrime(int n);

int main() {
    
    int testValues[] = {2, 3, 4, 13, 15, 17, 25, 29};

    for (int n : testValues) {
        if (isPrime(n)) {
            cout << n << " is prime." << endl;
        } else {
            cout << n << " is NOT prime." << endl;
        }
    }

    return 0;
}


bool isPrime(int n) {
    
    if (n <= 1) return false;
    
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return false; 
        }
    }
    
    return true;
}