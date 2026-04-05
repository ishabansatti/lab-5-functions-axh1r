#include <iostream>
using namespace std;
int multiply(const int &a, const int &b);

int main() {
    int n1 = 6, n2 = 7;
    cout << "Product: " << multiply(n1, n2) << endl;
    return 0;
}

int multiply(const int &a, const int &b) {
    
    return a * b;
}