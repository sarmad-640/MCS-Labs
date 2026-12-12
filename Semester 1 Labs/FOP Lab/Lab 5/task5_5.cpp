#include <iostream>
using namespace std;

int main()
{
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    if (ch >= '0' && ch <= '9')
    {
        cout << ch << " is a digit. ";
        if ((ch - '0') % 2 == 0)
        {
            cout << "It is even." << endl;
        }
        else
        {
            cout << "It is odd." << endl;
        }
    }
    else if (ch >= 'A' && ch <= 'Z')
    {
        cout << ch << " is not a digit. It is an alphabet. It is uppercase." << endl;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        cout << ch << " is not a digit. It is an alphabet. It is lowercase." << endl;
    }
    else
    {
        cout << ch << " is not a digit. It is not an alphabet. It is a special symbol." << endl;
    }

    return 0;
}
