#include <iostream>
using namespace std;

int main()
{
    int num;
    long factorial = 1;
    int i = 1;

    cout << "Enter any value to calculate its Factorial: ";
    cin >> num;

    while (i <= num)
    {
        factorial = factorial * i;
        i++;
    }

    cout << "Factorial of " << num << " is: " << factorial << endl;

    return 0;
}
