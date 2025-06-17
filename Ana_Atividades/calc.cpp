#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    if (op == '+') cout << a + b;
    else if (op == '-') cout << a - b;
    else if (op == '*') cout << a * b;
    else if (op == '/') {
        if (b == 0)
            cout << "Division by zero is not allowed!";
        else
            cout << a / b;
    }
    else cout << "Invalid operator!";

    cout << endl;
    return 0;
}