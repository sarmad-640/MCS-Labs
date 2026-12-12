#include <iostream>
using namespace std;

int sumTo(int num)
{
    int sum = 0;

    for (int i = 1; i <= num; i++)
    {
        sum = sum + i;
    }

    return sum;
}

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
