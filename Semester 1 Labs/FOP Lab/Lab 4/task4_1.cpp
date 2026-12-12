#include <iostream>
using namespace std;

int main()
{
    float c;

    cout << "Enter the temperature in Centigrade: ";
    cin >> c;

    // * is done before +, so no parentheses are needed
    cout << endl;
    cout << c << " Degrees Centigrade is equal to " << c * 1.8 + 32 << " Fahrenheit." << endl;

    return 0;
}
