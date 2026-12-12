#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main()
{
    for (int h = 1; h <= 10; h++)
    {
        for (int m = 0; m < 60; m++)
        {
            for (int s = 0; s < 60; s++)
            {
                if (h < 10)
                {
                    cout << "0";
                }
                cout << h << ":";
                if (m < 10)
                {
                    cout << "0";
                }
                cout << m << ":";
                if (s < 10)
                {
                    cout << "0";
                }
                cout << s << endl;

                // wait for one second
                this_thread::sleep_for(chrono::seconds(1));

                // stop at 10:00:00
                if (h == 10)
                {
                    return 0;
                }
            }
        }
    }

    return 0;
}
