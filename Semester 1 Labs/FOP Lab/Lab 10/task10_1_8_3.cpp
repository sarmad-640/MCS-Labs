#include <iostream>
#include "functions8_3.h"
using namespace std;

int main()
{
    int a, b, c, d;

    cout << "Enter four integers:" << endl;
    cin >> a >> b >> c >> d;

    cout << "The largest among " << a << "," << b << "," << c << "," << d
         << " is " << largest(a, b, c, d) << endl;

    return 0;
}
