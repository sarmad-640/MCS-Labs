#include <iostream>
using namespace std;

int main()
{
    int num;
    int oddSum = 0;
    int evenSum = 0;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Odd numbers less than or equal to " << num << " are: ";
    for (int i = 1; i <= num; i += 2)
    {
        if (i > 1)
        {
            cout << ", ";
        }
        cout << i;
        oddSum += i;
    }
    cout << endl;

    cout << "Even numbers less than or equal to " << num << " are: ";
    for (int i = 2; i <= num; i += 2)
    {
        if (i > 2)
        {
            cout << ", ";
        }
        cout << i;
        evenSum += i;
    }
    cout << endl;

    cout << "Sum of odd numbers: " << oddSum << endl;
    cout << "Sum of even numbers: " << evenSum << endl;

    return 0;
}
