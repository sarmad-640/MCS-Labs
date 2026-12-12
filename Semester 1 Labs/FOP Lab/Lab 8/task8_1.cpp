#include <iostream>
using namespace std;

void separator()
{
    for (int i = 1; i <= 15; i++)
    {
        cout << "* ";
    }
    cout << endl;
}

void multiples(int num)
{
    for (int i = 1; i <= 10; i++)
    {
        cout << num * i;
        if (i < 10)
        {
            cout << " ";
        }
    }
    cout << endl;
}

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
