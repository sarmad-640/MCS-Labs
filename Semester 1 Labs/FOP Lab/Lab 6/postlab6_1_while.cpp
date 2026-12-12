#include <iostream>
using namespace std;

int main()
{
    int num;
    int oddSum = 0;
    int evenSum = 0;
    int i;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Odd numbers less than or equal to " << num << " are: ";
    i = 1;
    while (i <= num)
    {
        if (i > 1)
        {
            cout << ", ";
        }
        cout << i;
        oddSum += i;
        i += 2;
    }
    cout << endl;

    cout << "Even numbers less than or equal to " << num << " are: ";
    i = 2;
    while (i <= num)
    {
        if (i > 2)
        {
            cout << ", ";
        }
        cout << i;
        evenSum += i;
        i += 2;
    }
    cout << endl;

    cout << "Sum of odd numbers: " << oddSum << endl;
    cout << "Sum of even numbers: " << evenSum << endl;

    return 0;
}
