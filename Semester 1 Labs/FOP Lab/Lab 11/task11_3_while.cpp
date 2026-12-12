#include <iostream>
using namespace std;

int main()
{
    int intArray[6];
    float floatArray[5];
    char charArray[4];
    int i;

    cout << "Enter values into Integer Array:" << endl;
    i = 0;
    while (i < 6)
    {
        cout << "Location [" << i << "] : ";
        cin >> intArray[i];
        i++;
    }
    cout << endl;

    cout << "Enter values into Float Array:" << endl;
    i = 0;
    while (i < 5)
    {
        cout << "Location [" << i << "] : ";
        cin >> floatArray[i];
        i++;
    }
    cout << endl;

    cout << "Enter values into Character Array:" << endl;
    i = 0;
    while (i < 4)
    {
        cout << "Location [" << i << "] : ";
        cin >> charArray[i];
        i++;
    }
    cout << endl;

    cout << "The Integer Array values are : ";
    i = 0;
    while (i < 6)
    {
        cout << intArray[i];
        if (i < 5)
        {
            cout << ", ";
        }
        i++;
    }
    cout << endl;
    cout << "The Float Array values are : ";
    i = 0;
    while (i < 5)
    {
        cout << floatArray[i];
        if (i < 4)
        {
            cout << ", ";
        }
        i++;
    }
    cout << endl;
    cout << "The Character Array values are : ";
    i = 0;
    while (i < 4)
    {
        cout << charArray[i];
        if (i < 3)
        {
            cout << ", ";
        }
        i++;
    }
    cout << endl;

    return 0;
}
