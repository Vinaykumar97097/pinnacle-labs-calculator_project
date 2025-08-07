#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char operation;
    char choice;

    do {
        // Welcome message
        cout << "\n=== Basic Calculator ===\n";
        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter an operator (+, -, *, /): ";
        cin >> operation;

        cout << "Enter second number: ";
        cin >> num2;

        // Perform the operation
        switch (operation) {
            case '+':
                cout << "Result: " << num1 + num2 << endl;
                break;
            case '-':
                cout << "Result: " << num1 - num2 << endl;
                break;
            case '*':
                cout << "Result: " << num1 * num2 << endl;
                break;
            case '/':
                if (num2 != 0)
                    cout << "Result: " << num1 / num2 << endl;
                else
                    cout << "Error: Division by zero is not allowed.\n";
                break;
            default:
                cout << "Invalid operator. Please use +, -, *, or /.\n";
        }

        // Ask if the user wants to perform another calculation
        cout << "Do you want to perform another operation? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the calculator!\n";
    return 0;
}
