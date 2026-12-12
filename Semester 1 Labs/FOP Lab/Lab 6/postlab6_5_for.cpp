#include <iostream>
using namespace std;

int main()
{
    int first, second;
    int gcd = 1;

    cout << "Enter the first number: ";
    cin >> first;
    cout << "Enter the second number: ";
    cin >> second;

    for (int i = 1; i <= first && i <= second; i++)
    {
        if (first % i == 0 && second % i == 0)
        {
            gcd = i;
        }
    }

    cout << "GCD of " << first << " and " << second << " is: " << gcd << endl;

    return 0;
}
