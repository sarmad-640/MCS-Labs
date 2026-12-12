#include <iostream>
using namespace std;

int main()
{
    float value;

    cout << "Enter any float value: ";
    cin >> value;

    while (value >= 0)
    {
        cout << value << " ";
        value = value - 0.5;
    }
    cout << endl;

    return 0;
}
