#include <iostream>
using namespace std; 
int square(int n);

int main() {
    int val = 7;
    cout << "Square of " << val << " is " << square(val) << endl;
    return 0;
}

int square(int n) {
    return n * n;
}