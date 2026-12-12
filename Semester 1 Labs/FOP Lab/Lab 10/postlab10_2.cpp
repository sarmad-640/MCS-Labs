#include <iostream>
using namespace std;

void countDown(int num)
{
    if (num < 0)
    {
        return;
    }
    cout << num << " ";
    countDown(num - 1);
}

int main()
{
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    countDown(N);
    cout << endl;

    return 0;
}
