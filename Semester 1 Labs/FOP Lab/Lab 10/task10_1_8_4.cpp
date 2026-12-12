#include <iostream>
#include "functions8_4.h"
using namespace std;

int main()
{
    int N;
    int total = 0;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "F(" << N << ")= ";
    for (int i = 1; i <= N; i++)
    {
        cout << sumTo(i);
        if (i < N)
        {
            cout << " + ";
        }
        total = total + sumTo(i);
    }
    cout << " = " << total << endl;

    return 0;
}
