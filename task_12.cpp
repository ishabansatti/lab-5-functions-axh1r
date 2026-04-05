#include <iostream>
#include <string

using namespace std;

void printType(int i);
void printType(double d);
void printType(char c);
void printType(string s);

int main() {
    printType(42);               

    printType(3.1415);           
    printType('A');             
    printType("Hello, C++!");    
    return 0;
}

void printType(int i) {
    cout << "The argument is an INT: " << i << endl;
}

void printType(double d) {
    cout << "The argument is a DOUBLE: " << d << endl;
}

void printType(char c) {
    cout << "The argument is a CHAR: " << c << endl;
}

void printType(string s) {
    cout << "The argument is a STRING: " << s << endl;
}