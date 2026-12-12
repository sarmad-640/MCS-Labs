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

    if (op == '+')
    {
        cout << a << " + " << b << " = " << a + b << endl;
    }
    else if (op == '-')
    {
        cout << a << " - " << b << " = " << a - b << endl;
    }
    else if (op == '*')
    {
        cout << a << " * " << b << " = " << a * b << endl;
    }
    else if (op == '/')
    {
        if (b == 0)
        {
            cout << "Cannot divide by zero." << endl;
        }
        else
        {
            cout << a << " / " << b << " = " << a / b << endl;
        }
    }
    else if (op == '%')
    {
        if (b == 0)
        {
            cout << "Cannot divide by zero." << endl;
        }
        else
        {
            cout << a << " % " << b << " = " << a % b << endl;
        }
    }
    else
    {
        cout << "Invalid operator." << endl;
    }

    return 0;
}
