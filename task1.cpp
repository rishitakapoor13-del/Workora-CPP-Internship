
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string operation;
    double number1, number2;

    // Get first number
    cout << "Enter First Number: ";
    if (!(cin >> number1))
    {
        cout << "Error: Please enter a valid number!";
        return 1;
    }

    // Get operation
    cout << "Enter operation (+, -, *, /): ";
    cin >> operation;

    // Get second number
    cout << "Enter second number: ";
    if (!(cin >> number2))
    {
        cout << "Error: Please enter a valid number!";
        return 1;
    }

    // Perform calculation
    if (operation == "+")
    {
        cout << "Result: " << number1 + number2;
    }
    else if (operation == "-")
    {
        cout << "Result: " << number1 - number2;
    }
    else if (operation == "*")
    {
        cout << "Result: " << number1 * number2;
    }
    else if (operation == "/")
    {
        if (number2 != 0)
        {
            cout << "Result: " << number1 / number2;
        }
        else
        {
            cout << "Error: Cannot divide by zero!";
        }
    }
    else
    {
        cout << "Error: Not a recognized operation!";
    }

    return 0;
}
