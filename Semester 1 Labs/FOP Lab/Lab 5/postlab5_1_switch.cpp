#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char op;

    cout << "Enter the arithmetic expression to be evaluated:" << endl;
    cin >> a;
    cin >> op;
    cin >> b;

    switch (op)
    {
    case '+':
        cout << a << " + " << b << " = " << a + b << endl;
        break;
    case '-':
        cout << a << " - " << b << " = " << a - b << endl;
        break;
    case '*':
        cout << a << " * " << b << " = " << a * b << endl;
        break;
    case '/':
        if (b == 0)
        {
            cout << "Cannot divide by zero." << endl;
        }
        else
        {
            cout << a << " / " << b << " = " << a / b << endl;
        }
        break;
    case '%':
        if (b == 0)
        {
            cout << "Cannot divide by zero." << endl;
        }
        else
        {
            cout << a << " % " << b << " = " << a % b << endl;
        }
        break;
    default:
        cout << "Invalid operator." << endl;
    }

    return 0;
}
