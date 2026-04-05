#include <iostream>

using namespace std;

int generateID();

int main() {
    cout << "Generated IDs:" << endl;
    
    // Call it five times
    for (int i = 0; i < 5; i++) {
        cout << "ID " << i + 1 << ": " << generateID() << endl;
    }

    return 0;
}

int generateID() {
    
    static int currentID = 1001; 

    return currentID++;
}