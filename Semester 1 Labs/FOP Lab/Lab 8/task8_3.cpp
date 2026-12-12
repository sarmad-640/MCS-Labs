#include <iostream>
using namespace std;

int largest(int a, int b, int c, int d)
{
    int max = a;

    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }
    if (d > max)
    {
        max = d;
    }

    return max;
}

int main()
{
    int a, b, c, d;

    cout << "Enter four integers:" << endl;
    cin >> a >> b >> c >> d;

    cout << "The largest among " << a << "," << b << "," << c << "," << d
         << " is " << largest(a, b, c, d) << endl;

    return 0;
}
