#include <iostream>
using namespace std;

bool sameEntries(int a[], int sizeA, int b[], int sizeB)
{
    if (sizeA != sizeB)
    {
        return false;
    }

    for (int i = 0; i < sizeA; i++)
    {
        int countA = 0;
        int countB = 0;
        for (int j = 0; j < sizeA; j++)
        {
            if (a[j] == a[i])
            {
                countA++;
            }
            if (b[j] == a[i])
            {
                countB++;
            }
        }
        if (countA != countB)
        {
            return false;
        }
    }

    return true;
}

int main()
{
    int first[5] = {3, 5, 2, 10, 6};
    int second[5] = {10, 2, 6, 5, 3};

    cout << "The first array is : ";
    for (int i = 0; i < 5; i++)
    {
        cout << first[i] << " ";
    }
    cout << endl;

    cout << "The second array is : ";
    for (int i = 0; i < 5; i++)
    {
        cout << second[i] << " ";
    }
    cout << endl;

    if (sameEntries(first, 5, second, 5))
    {
        cout << "The two arrays have the same entries." << endl;
    }
    else
    {
        cout << "The two arrays do not have the same entries." << endl;
    }

    return 0;
}
