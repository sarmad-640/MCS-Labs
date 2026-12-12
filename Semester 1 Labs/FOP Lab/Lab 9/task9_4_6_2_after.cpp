#include <iostream>
using namespace std;

void countDown(float value);

int main()
{
    float value;

    cout << "Enter any float value: ";
    cin >> value;

    countDown(value);

    return 0;
}

void countDown(float value)
{
    for (; value >= 0; value = value - 0.5)
    {
        cout << value << " ";
    }
    cout << endl;
}
