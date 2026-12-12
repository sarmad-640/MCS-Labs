#include <iostream>
using namespace std;

int main()
{
    float value;

    cout << "Enter any float value: ";
    cin >> value;

    if (value >= 0)
    {
        do
        {
            cout << value << " ";
            value = value - 0.5;
        } while (value >= 0);
    }
    cout << endl;

    return 0;
}
