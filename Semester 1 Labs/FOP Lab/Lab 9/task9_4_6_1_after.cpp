#include <iostream>
using namespace std;

int printOdd(int num);
int printEven(int num);

int main()
{
    int num;
    int oddSum, evenSum;

    cout << "Enter a number: ";
    cin >> num;

    cout << "Odd numbers less than or equal to " << num << " are: ";
    oddSum = printOdd(num);

    cout << "Even numbers less than or equal to " << num << " are: ";
    evenSum = printEven(num);

    cout << "Sum of odd numbers: " << oddSum << endl;
    cout << "Sum of even numbers: " << evenSum << endl;

    return 0;
}

int printOdd(int num)
{
    int sum = 0;

    for (int i = 1; i <= num; i += 2)
    {
        if (i > 1)
        {
            cout << ", ";
        }
        cout << i;
        sum += i;
    }
    cout << endl;

    return sum;
}

int printEven(int num)
{
    int sum = 0;

    for (int i = 2; i <= num; i += 2)
    {
        if (i > 2)
        {
            cout << ", ";
        }
        cout << i;
        sum += i;
    }
    cout << endl;

    return sum;
}
