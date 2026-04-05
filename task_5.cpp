#include <iostream>

using namespace std;

int main() {
    int x = 5;
    int y = 10;

    
    auto calculate = [x, y]() {
        int sum = x + y;
        int product = x * y;
        cout << "Sum: " << sum << endl;
        cout << "Product: " << product << endl;
    };
    
    calculate();

    return 0;
}