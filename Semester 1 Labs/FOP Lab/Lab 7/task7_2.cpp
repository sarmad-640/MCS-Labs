#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main()
{
    int h = 1;
    while (h <= 10)
    {
        int m = 0;
        while (m < 60)
        {
            int s = 0;
            while (s < 60)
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
                s++;
            }
            m++;
        }
        h++;
    }

    return 0;
}
