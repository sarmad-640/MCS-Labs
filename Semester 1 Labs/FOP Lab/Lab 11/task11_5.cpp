#include <iostream>
using namespace std;

int main()
{
    int arr[20] = {90, 87, 23, 3, 8, 34, 67, 75, 45, 90, 1, 2, 3, 4, 34, 44, 4, 78, 56, 12};
    int min = arr[0];
    int max = arr[0];
    int sum = 0;
    float average;

    for (int i = 0; i < 20; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
        if (arr[i] > max)
        {
            max = arr[i];
        }
        sum = sum + arr[i];
    }
    average = (float)sum / 20;

    cout << "The integer array is :" << endl;
    for (int i = 0; i < 20; i++)
    {
        cout << arr[i];
        if (i < 19)
        {
            cout << ", ";
        }
        if (i == 9)
        {
            cout << endl;
        }
    }
    cout << endl;

    cout << "The minimum value is " << min << " found at index";
    for (int i = 0; i < 20; i++)
    {
        if (arr[i] == min)
        {
            cout << " [" << i << "]";
        }
    }
    cout << endl;

    cout << "The maximum value is " << max << " found at index";
    for (int i = 0; i < 20; i++)
    {
        if (arr[i] == max)
        {
            cout << " [" << i << "]";
        }
    }
    cout << endl;

    cout << "The sum is " << sum << endl;
    cout << "The average is " << average << endl;

    return 0;
}
