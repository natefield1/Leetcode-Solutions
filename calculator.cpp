#include <iostream>
#include <cmath>

using namespace std;

int main() {
    string operand;
    double number1, number2;

    cout << "Enter a number: ";
    cin >> number1;
    cout << "Enter a operand('+', '-', '*', '/'): ";
    cin >> operand;
    cout << "Enter a second number: ";
    cin >> number2;

    if (operand == "+") {
        cout << number1 + number2;
    } else if (operand == "-") {
        cout << number1 - number2;
    } else if (operand == "*") {
        cout << number1 * number2;
    } else if (operand == "/") {
        cout << number1 / number2;
    } else {
        cout << "Operand not recognized!";
    }


    return 0;
}