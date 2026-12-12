#include <iostream>
using namespace std;

int main()
{
    float value;

    cout << "Enter any float value: ";
    cin >> value;

    for (; value >= 0; value = value - 0.5)
    {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}
