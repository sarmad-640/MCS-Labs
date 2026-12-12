#include <iostream>
using namespace std;

int main()
{
    int N;
    long sum = 0;
    long term;

    cout << "Enter a number: ";
    cin >> N;

    for (int i = 1; i <= N; i++)
    {
        term = 1;
        for (int j = 1; j <= i; j++)
        {
            term = term * i;
        }
        sum = sum + term;
    }

    cout << "Sum = ";
    for (int i = 1; i <= N; i++)
    {
        cout << i << "^" << i;
        if (i < N)
        {
            cout << " + ";
        }
    }
    cout << " = " << sum << endl;

    return 0;
}
