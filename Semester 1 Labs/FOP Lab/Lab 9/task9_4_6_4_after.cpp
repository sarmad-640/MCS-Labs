#include <iostream>
using namespace std;

int sumTo(int num);

int main()
{
    int num;

    cout << "Enter any value: ";
    cin >> num;

    cout << "Sum of integers from 1 to " << num << " is: " << sumTo(num) << endl;

    return 0;
}

int sumTo(int num)
{
    int sum = 0;

    for (int i = 1; i <= num; i++)
    {
        sum = sum + i;
    }

    return sum;
}
