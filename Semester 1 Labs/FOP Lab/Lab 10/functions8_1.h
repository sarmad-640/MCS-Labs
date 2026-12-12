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
