// Task 3.2 - Arithmetic Operations on Variables

#include <iostream>
using namespace std;

int main()
{
    // declaring the variables
    int value1, value2;
    int sum, difference, product, quotient, remainder;

    // taking input from the user
    cout << "Enter Value 1: ";
    cin >> value1;

    cout << "Enter Value 2: ";
    cin >> value2;

    // doing the calculations
    sum = value1 + value2;
    difference = value1 - value2;
    product = value1 * value2;
    quotient = value1 / value2;
    remainder = value1 % value2;

    // printing the results (\a makes a beep)
    cout << "\a";
    cout << "Sum: " << value1 << " + " << value2 << " = " << sum << endl;
    cout << "Difference: " << value1 << " - " << value2 << " = " << difference << endl;
    cout << "Product: " << value1 << " * " << value2 << " = " << product << endl;
    cout << "Quotient: " << value1 << " / " << value2 << " = " << quotient << endl;
    cout << "Remainder: " << value1 << " % " << value2 << " = " << remainder << endl;

    return 0;
}
