#include <iostream>
using namespace std;

int main()
{
    int intArray[6];
    float floatArray[5];
    char charArray[4];
    int i;

    cout << "Enter values into Integer Array:" << endl;
    for (i = 0; i < 6; i++)
    {
        cout << "Location [" << i << "] : ";
        cin >> intArray[i];
    }
    cout << endl;

    cout << "Enter values into Float Array:" << endl;
    for (i = 0; i < 5; i++)
    {
        cout << "Location [" << i << "] : ";
        cin >> floatArray[i];
    }
    cout << endl;

    cout << "Enter values into Character Array:" << endl;
    for (i = 0; i < 4; i++)
    {
        cout << "Location [" << i << "] : ";
        cin >> charArray[i];
    }
    cout << endl;

    cout << "The Integer Array values are : ";
    for (i = 0; i < 6; i++)
    {
        cout << intArray[i];
        if (i < 5)
        {
            cout << ", ";
        }
    }
    cout << endl;
    cout << "The Float Array values are : ";
    for (i = 0; i < 5; i++)
    {
        cout << floatArray[i];
        if (i < 4)
        {
            cout << ", ";
        }
    }
    cout << endl;
    cout << "The Character Array values are : ";
    for (i = 0; i < 4; i++)
    {
        cout << charArray[i];
        if (i < 3)
        {
            cout << ", ";
        }
    }
    cout << endl;

    return 0;
}
