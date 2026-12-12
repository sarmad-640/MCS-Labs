#include <iostream>
using namespace std;

int main()
{
    int number;
    int hundreds, tens, ones;

    cout << "Enter a three-digit number: ";
    cin >> number;

    hundreds = number / 100;
    tens = number / 10 % 10;
    ones = number % 10;

    cout << "There are " << hundreds << " Hundreds, " << tens << " Tens and "
         << ones << " Ones in " << number << "." << endl;

    return 0;
}
