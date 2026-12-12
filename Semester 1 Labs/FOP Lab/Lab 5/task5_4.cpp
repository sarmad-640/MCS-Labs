#include <iostream>
using namespace std;

int main()
{
    for (int line = 1; line <= 4; line++)
    {
        switch (line)
        {
        case 1:
            cout << "MCS\a\n\n\n";
            break;
        case 2:
            cout << "\tMCS\a\n\n\n";
            break;
        case 3:
            cout << "\t\tMCS\a\n\n";
            break;
        case 4:
            cout << "\t\t\tMCS\a\n";
            break;
        }
    }

    return 0;
}
