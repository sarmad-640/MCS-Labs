#include <iostream>
#include "functions8_2.h"
using namespace std;

int main()
{
    int N;

    cout << "Enter a value for N: ";
    cin >> N;

    cout << "Perfect numbers between 1 and " << N << " are:" << endl;
    for (int i = 1; i <= N; i++)
    {
        if (IsPerfect(i) == 1)
        {
            cout << i << " - Divisors are ";
            for (int j = 1; j < i; j++)
            {
                if (i % j == 0)
                {
                    cout << j;
                    if (j < i / 2)
                    {
                        cout << ",";
                    }
                }
            }
            cout << endl;
        }
    }

    return 0;
}
