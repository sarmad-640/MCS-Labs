#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int first, second;
    float percentage;

    cout << "Enter the first number: ";
    cin >> first;
    cout << "Enter the second number: ";
    cin >> second;

    percentage = (float)first / second * 100;

    cout << fixed << setprecision(2);
    cout << first << " is equal to " << percentage << "% of " << second << "." << endl;

    return 0;
}
