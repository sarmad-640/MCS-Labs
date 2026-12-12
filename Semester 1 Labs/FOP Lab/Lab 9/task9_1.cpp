#include <iostream>
using namespace std;

void square()
{
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

void square(char ch)
{
    for (int i = 1; i <= 6; i++)
    {
        for (int j = 1; j <= 6; j++)
        {
            cout << ch;
        }
        cout << endl;
    }
}

void square(char ch, int side)
{
    for (int i = 1; i <= side; i++)
    {
        for (int j = 1; j <= side; j++)
        {
            cout << ch;
        }
        cout << endl;
    }
}

int main()
{
    square();
    cout << endl;
    square('#');
    cout << endl;
    square('@', 8);

    return 0;
}
