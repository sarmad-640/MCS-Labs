#include <iostream>
using namespace std;

int main()
{
    int first[5];
    int second[5];

    cout << "Enter 5 integer values:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Location [" << i << "] : ";
        cin >> first[i];
    }

    for (int i = 0; i < 5; i++)
    {
        second[i] = first[i];
    }

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < second[i]; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
