#include <iostream>
using namespace std;

int power(int base, int exponent)
{
    if (exponent == 0)
    {
        return 1;
    }
    return base * power(base, exponent - 1);
}

int factorial(int num)
{
    if (num <= 1)
    {
        return 1;
    }
    return num * factorial(num - 1);
}

int main()
{
    int x, y, N;
    int F = 0;
    int G = 0;

    cout << "Enter the values of x,y and N." << endl;
    cin >> x >> y >> N;

    for (int i = 1; i <= N; i++)
    {
        if (i % 2 == 1)
        {
            F = F + power(x, i) / power(y, i);
            G = G + power(x, i) / factorial(i);
        }
        else
        {
            F = F - power(x, i) / power(y, i);
            G = G - power(x, i) / factorial(i);
        }
    }

    cout << "F(" << x << "," << y << ")= " << F << endl;
    cout << "G(" << x << ") = " << G << endl;

    return 0;
}
