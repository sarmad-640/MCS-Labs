#include <iostream>
using namespace std;

int main()
{
    int num;
    int sum = 0;
    int i = 1;

    cout << "Enter any value: ";
    cin >> num;

    while (i <= num)
    {
        sum = sum + i;
        i++;
    }

    cout << "Sum of integers from 1 to " << num << " is: " << sum << endl;

    return 0;
}
