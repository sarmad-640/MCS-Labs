#include <iostream>
using namespace std;

int main()
{
    int num;
    int row, stars, spaces, i;

    cout << "Enter an odd number : ";
    cin >> num;

    if (num % 2 == 0)
    {
        num--;
    }

    if (num < 1)
    {
        cout << "Please enter a number greater than 1." << endl;
        return 0;
    }

    row = 1;
    do
    {
        if (row <= (num + 1) / 2)
        {
            stars = 2 * row - 1;
        }
        else
        {
            stars = 2 * (num - row) + 1;
        }
        spaces = (num - stars) / 2;

        i = 1;
        do
        {
            if (spaces > 0)
            {
                cout << " ";
            }
            i++;
        } while (i <= spaces);

        i = 1;
        do
        {
            cout << "*";
            i++;
        } while (i <= stars);

        cout << endl;
        row++;
    } while (row <= num);

    return 0;
}
