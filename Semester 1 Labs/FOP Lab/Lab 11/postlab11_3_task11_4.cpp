#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i];
        if (i < size - 1)
        {
            cout << ", ";
        }
    }
    cout << endl;
}

void searchArray(int arr[], int size, int number)
{
    int found = 0;

    for (int i = 0; i < size; i++)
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
}

int main()
{
    int arr[15] = {90, 87, 23, 3, 8, 34, 67, 75, 1, 2, 3, 4, 34, 34, 2};
    int number;

    cout << "Enter an integer value and I'll tell you if it exists in the integer array or not : ";
    cin >> number;

    searchArray(arr, 15, number);

    cout << "The integer array is :" << endl;
    printArray(arr, 15);

    return 0;
}
