// Post-Lab Task 3.1 - Scientific Calculator
//
// Major functions in <cmath>:
//   sin(x), cos(x), tan(x)         - trigonometric functions (x in radians)
//   asin(x), acos(x), atan(x)      - inverse trigonometric functions
//   sinh(x), cosh(x), tanh(x)      - hyperbolic functions
//   log(x)    - natural logarithm
//   log10(x)  - common logarithm (base 10)
//   exp(x)    - e raised to the power x
//   pow(x, y) - x raised to the power y
//   sqrt(x)   - square root
//   cbrt(x)   - cube root
//   ceil(x)   - round up to the next whole number
//   floor(x)  - round down to the previous whole number
//   round(x)  - round to the nearest whole number
//   fabs(x)   - absolute value
//   fmod(x,y) - remainder of x / y
//
// Can we stop the program from changing the user's values?
// Yes. The reserved word 'const' can be used. When a variable is declared
// const, its value cannot be changed after it is set, and the compiler gives
// an error if we try to change it. So the values entered by the user are
// stored in const variables and the calculations only read them.

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float inputX, inputY;

    cout << "*****************************************" << endl;
    cout << "\t   SCIENTIFIC CALCULATOR" << endl;
    cout << "*****************************************" << endl;
    cout << "Enter value x: ";
    cin >> inputX;
    cout << "Enter power y (used for x raised to y): ";
    cin >> inputY;

    const float x = inputX;
    const float y = inputY;

    cout << endl;
    cout << "----------------- RESULTS -----------------" << endl;
    cout << "x = " << x << "\ty = " << y << endl;
    cout << "(sin, cos and tan take x in radians)" << endl;
    cout << endl;

    cout << "sin(x)\t\t= " << sin(x) << endl;
    cout << "cos(x)\t\t= " << cos(x) << endl;
    cout << "tan(x)\t\t= " << tan(x) << endl;

    if (x > 0)
    {
        cout << "ln(x)\t\t= " << log(x) << endl;
        cout << "log10(x)\t= " << log10(x) << endl;
    }
    else
    {
        cout << "ln(x)\t\t= not possible (x must be greater than 0)" << endl;
        cout << "log10(x)\t= not possible (x must be greater than 0)" << endl;
    }

    cout << "exp(x)\t\t= " << exp(x) << endl;
    cout << "x ^ y\t\t= " << pow(x, y) << endl;

    if (x >= 0)
    {
        cout << "sqrt(x)\t\t= " << sqrt(x) << endl;
    }
    else
    {
        cout << "sqrt(x)\t\t= not possible (x must not be negative)" << endl;
    }

    cout << "ceil(x)\t\t= " << ceil(x) << endl;
    cout << "floor(x)\t= " << floor(x) << endl;
    cout << "-------------------------------------------" << endl;

    return 0;
}
