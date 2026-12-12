#include <iostream>
using namespace std;

int main()
{
    int first, second;
    int a, b, temp;

    cout << "Enter the first number: ";
    cin >> first;
    cout << "Enter the second number: ";
    cin >> second;

    a = first;
    b = second;
    if (b != 0)
    {
        do
        {
            temp = b;
            b = a % b;
            a = temp;
        } while (b != 0);
    }

    cout << "GCD of " << first << " and " << second << " is: " << a << endl;

    return 0;
}
