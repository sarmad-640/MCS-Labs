#include <iostream>
using namespace std;

int main()
{
    int count = 0;
    int n = 2;
    bool isPrime;

    while (count < 100)
    {
        isPrime = true;
        for (int i = 2; i < n; i++)
        {
            if (n % i == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
        {
            cout << n << "\t";
            count++;
            if (count % 10 == 0)
            {
                cout << endl;
            }
        }
        n++;
    }

    return 0;
}
