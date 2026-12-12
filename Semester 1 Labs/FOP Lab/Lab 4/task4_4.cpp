#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    // a separate copy for each expression so num stays the same
    int r1 = num;
    int r2 = num;
    int r3 = num;
    int r4 = num;

    // num + 5
    r1++;
    r1++;
    r1++;
    ++r1;
    ++r1;

    // num - 3
    r2--;
    r2--;
    --r2;

    // (num + 3) - 2
    r3++;
    r3++;
    ++r3;
    r3--;
    --r3;

    // ((num + 5) * 2 / (num + 3))
    int x = num;
    int y = num;
    x++;
    x++;
    x++;
    ++x;
    ++x;
    y++;
    y++;
    ++y;
    r4 = x * 2 / y;

    cout << num << " + 5 = " << r1 << endl;
    cout << num << " - 3 = " << r2 << endl;
    cout << "(" << num << " + 3) - 2 = " << r3 << endl;
    cout << "((" << num << " + 5) * 2 / (" << num << " + 3)) = " << r4 << endl;

    return 0;
}
