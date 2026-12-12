#include <iostream>
using namespace std;

void rightCircular(int &a, int &b, int &c, int &d)
{
    int temp = d;
    d = c;
    c = b;
    b = a;
    a = temp;
}

void leftCircular(int &a, int &b, int &c, int &d)
{
    int temp = a;
    a = b;
    b = c;
    c = d;
    d = temp;
}

void shift(char direction, int times, int &a, int &b, int &c, int &d)
{
    for (int i = 1; i <= times; i++)
    {
        if (direction == 'l' || direction == 'L')
        {
            leftCircular(a, b, c, d);
        }
        else
        {
            rightCircular(a, b, c, d);
        }
    }
}

int main()
{
    char dir1, dir2;
    int shifts1, add1, shifts2, add2, number;
    int a, b, c, d;

    cout << "Enter the input." << endl;
    cin >> dir1 >> shifts1 >> add1 >> dir2 >> shifts2 >> add2 >> number;

    a = number / 1000;
    b = number / 100 % 10;
    c = number / 10 % 10;
    d = number % 10;

    shift(dir1, shifts1, a, b, c, d);
    a = a + add1;
    b = b + add1;
    c = c + add1;
    d = d + add1;

    shift(dir2, shifts2, a, b, c, d);
    a = a + add2;
    b = b + add2;
    c = c + add2;
    d = d + add2;

    cout << "The result is " << a * 1000 + b * 100 + c * 10 + d << endl;

    return 0;
}
