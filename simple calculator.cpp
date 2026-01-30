#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    // Input two numbers
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Choose operation
    cout << "Choose operation (+, -, *, /): ";
    cin >> op;

    // Perform calculation
    switch(op) {
        case '+':
            cout << "\n\n Addition Result = " << num1 + num2;
            break;

        case '-':
            cout << "\n\n Subtraction Result = " << num1 - num2;
            break;

        case '*':
            cout << "\n Multiplication Result  = " << num1 * num2;
            break;

        case '/':
            if (num2 != 0)
                cout << "\n Division Result  =" << num1 / num2;
            else
                cout << "Error: Division by zero not allowed";
            break;

        default:
            cout << "Invalid operator";
    }

    return 0;
}
