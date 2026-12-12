#include <iostream>
using namespace std;

int main()
{
    int intArray[6] = {12, 12, 12, 12, 12, 12};
    float floatArray[5] = {0.5, 0.5, 0.5, 0.5, 0.5};
    char charArray[4] = {'a', 'a', 'a', 'a'};

    cout << "Integer array : ";
    for (int i = 0; i < 6; i++)
    {
        cout << intArray[i] << " ";
    }
    cout << endl;

    cout << "Float array : ";
    for (int i = 0; i < 5; i++)
    {
        cout << floatArray[i] << " ";
    }
    cout << endl;

    cout << "Character array : ";
    for (int i = 0; i < 4; i++)
    {
        cout << charArray[i] << " ";
    }
    cout << endl;

    return 0;
}
