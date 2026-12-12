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
        if ((i + 1) % 10 == 0)
        {
            cout << endl;
        }
    }
    cout << endl;
}

int findMin(int arr[], int size)
{
    int min = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}

int findMax(int arr[], int size)
{
    int max = arr[0];
    for (int i = 1; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}

int findSum(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}

void printIndexes(int arr[], int size, int value)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == value)
        {
            cout << " [" << i << "]";
        }
    }
    cout << endl;
}

int main()
{
    int arr[20] = {90, 87, 23, 3, 8, 34, 67, 75, 45, 90, 1, 2, 3, 4, 34, 44, 4, 78, 56, 12};
    int min = findMin(arr, 20);
    int max = findMax(arr, 20);
    int sum = findSum(arr, 20);

    cout << "The integer array is :" << endl;
    printArray(arr, 20);

    cout << "The minimum value is " << min << " found at index";
    printIndexes(arr, 20, min);

    cout << "The maximum value is " << max << " found at index";
    printIndexes(arr, 20, max);

    cout << "The sum is " << sum << endl;
    cout << "The average is " << (float)sum / 20 << endl;

    return 0;
}
