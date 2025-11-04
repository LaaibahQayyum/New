#include <iostream>
using namespace std;

// Simple calculator program with minor issues
int main() {
    double num1, num2, result;
    char op;
    int unusedVar = 10; // Unused variable for Codacy to detect

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;

    if(op == '+')
        result = num1 + num2;
    else if(op == '-')
        result = num1 - num2;
    else if(op == '*')
        result = num1 * num2;
    else if(op == '/')
        result = num1 / num2;  // No divide-by-zero check
    else {
        cout << "Invalid operator" << endl;
        return 1;
    }

    cout << "Result: " << result << endl;
    return 0;
}
