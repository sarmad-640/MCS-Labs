#include <iostream>
using namespace std;

int quo;
int rem;

void separator(int a, int b)
{
    if (a < b)
    {
        rem = a;
        return;
    }
    quo++;
    separator(a - b, b);
}

int main()
{
    int number;
    int reversed = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number > 0)
    {
        quo = 0;
        separator(number, 10);
        reversed = reversed * 10 + rem;
        number = quo;
    }

    cout << "The number in reverse is: " << reversed << endl;

    return 0;
}
