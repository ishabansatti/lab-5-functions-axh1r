#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int calculate(int a, int b, char op);
double calculate(double a, double b, char op);
double power(double base, int exp);
void total_calc();

int main() {
    cout << "--- Integer Calculation ---" << endl;
    cout << "10 + 5 = " << calculate(10, 5, '+') << endl;
    cout << "10 / 0 = " << calculate(10, 0, '/') << endl; 
    total_calc();

    cout << "\n--- Double Calculation ---" << endl;
    cout << "10.5 * 2.0 = " << calculate(10.5, 2.0, '*') << endl;
    total_calc();

    cout << "\n--- Recursive Power ---" << endl;
    cout << "2.5 to the power of 3 = " << power(2.5, 3) << endl;
    total_calc();

    auto printAbsDiff = [](double n1, double n2) {
        double diff = (n1 > n2) ? (n1 - n2) : (n2 - n1);
        cout << "\n--- Lambda Output ---" << endl;
        cout << "Absolute difference between " << n1 << " and " << n2 << " is: " << diff << endl;
    };

    printAbsDiff(15.5, 20.0);
    total_calc();

    return 0;
}

int calculate(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0) {
                cout << "Error: Division by zero! ";
                return 0;
            }
            return a / b;
        default: return 0;
    }
}

double calculate(double a, double b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': 
            if (b == 0.0) {
                cout << "Error: Division by zero! ";
                return 0;
            }
            return a / b;
        default: return 0.0;
    }
}

double power(double base, int exp) {
    if (exp == 0) return 1;
    if (exp < 0) return 1.0 / power(base, -exp);
    return base * power(base, exp - 1);
}

void total_calc() {
    static int count = 0;
    count++;
    cout << "[System: Total operations performed: " << count << "]" << endl;
}