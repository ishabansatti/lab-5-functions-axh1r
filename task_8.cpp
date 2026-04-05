#include <iostream>

using namespace std;

int accumulate(int value);

int main() {
    
    cout << "Adding 10: " << accumulate(10) << endl;
    cout << "Adding 25: " << accumulate(25) << endl;
    cout << "Adding 5:  " << accumulate(5) << endl;

    return 0;
}

int accumulate(int value) {
    
    static int runningTotal = 0; 
    runningTotal += value;
    return runningTotal;
}