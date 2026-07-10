#include <iostream>
using namespace std;

int main()
{
    double number1, number2, result;
    char op;

    cout << "Enter First Number: ";
    cin >> number1;

    cout << "Enter Operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter Second Number: ";
    cin >> number2;

    switch (op)
    {
        case '+':
            result = number1 + number2;
            cout << "Result: " << number1 << " + " << number2 
                 << " = " << result << endl;
            break;

        case '-':
            result = number1 - number2;
            cout << "Result: " << number1 << " - " << number2 
                 << " = " << result << endl;
            break;

        case '*':
            result = number1 * number2;
            cout << "Result: " << number1 << " * " << number2 
                 << " = " << result << endl;
            break;

        case '/':
            if (number2 != 0)
            {
                result = number1 / number2;
                cout << "Result: " << number1 << " / " << number2 
                     << " = " << result << endl;
            }
            else
            {
                cout << "Error: Division by zero is not allowed." << endl;
            }
            break;

        default:
            cout << "Invalid operator entered." << endl;
    }

    return 0;
};