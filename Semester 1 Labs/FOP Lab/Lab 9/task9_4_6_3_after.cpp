#include <iostream>
using namespace std;

long factorial(int num);

int main()
{
    int num;

    cout << "Enter any value to calculate its Factorial: ";
    cin >> num;

    cout << "Factorial of " << num << " is: " << factorial(num) << endl;

    return 0;
}

long factorial(int num)
{
    long result = 1;

    for (int i = 1; i <= num; i++)
    {
        result = result * i;
    }

    return result;
}
