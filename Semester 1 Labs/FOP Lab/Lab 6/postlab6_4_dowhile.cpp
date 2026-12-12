#include <iostream>
using namespace std;

int main()
{
    int num;
    int sum = 0;
    int i = 1;

    cout << "Enter any value: ";
    cin >> num;

    if (num >= 1)
    {
        do
        {
            sum = sum + i;
            i++;
        } while (i <= num);
    }

    cout << "Sum of integers from 1 to " << num << " is: " << sum << endl;

    return 0;
}
