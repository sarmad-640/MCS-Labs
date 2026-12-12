#include <iostream>
using namespace std;

int main()
{
    int arr[15] = {90, 87, 23, 3, 8, 34, 67, 75, 1, 2, 3, 4, 34, 34, 2};
    int number;
    int found = 0;

    cout << "Enter an integer value and I'll tell you if it exists in the integer array or not : ";
    cin >> number;

    for (int i = 0; i < 15; i++)
    {
        if (arr[i] == number)
        {
            if (found == 0)
            {
                cout << number << " has been found at index";
            }
            cout << " [" << i << "]";
            found = 1;
        }
    }

    if (found == 0)
    {
        cout << number << " was not found in the array.";
    }
    cout << endl;

    cout << "The integer array is :" << endl;
    for (int i = 0; i < 15; i++)
    {
        cout << arr[i];
        if (i < 14)
        {
            cout << ", ";
        }
    }
    cout << endl;

    return 0;
}
