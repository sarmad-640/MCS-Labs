#include <iostream>
#include "functions8_1.h"
using namespace std;

int main()
{
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "The tables from 1 to " << N << " are:" << endl;
    for (int i = 1; i <= N; i++)
    {
        multiples(i);
        if (i < N)
        {
            separator();
        }
    }

    return 0;
}
