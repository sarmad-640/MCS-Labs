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
    do
    {
        cout << "Location [" << i << "] : ";
        cin >> intArray[i];
        i++;
    } while (i < 6);
    cout << endl;

    cout << "Enter values into Float Array:" << endl;
    i = 0;
    do
    {
        cout << "Location [" << i << "] : ";
        cin >> floatArray[i];
        i++;
    } while (i < 5);
    cout << endl;

    cout << "Enter values into Character Array:" << endl;
    i = 0;
    do
    {
        cout << "Location [" << i << "] : ";
        cin >> charArray[i];
        i++;
    } while (i < 4);
    cout << endl;

    cout << "The Integer Array values are : ";
    i = 0;
    do
    {
        cout << intArray[i];
        if (i < 5)
        {
            cout << ", ";
        }
        i++;
    } while (i < 6);
    cout << endl;
    cout << "The Float Array values are : ";
    i = 0;
    do
    {
        cout << floatArray[i];
        if (i < 4)
        {
            cout << ", ";
        }
        i++;
    } while (i < 5);
    cout << endl;
    cout << "The Character Array values are : ";
    i = 0;
    do
    {
        cout << charArray[i];
        if (i < 3)
        {
            cout << ", ";
        }
        i++;
    } while (i < 4);
    cout << endl;

    return 0;
}
