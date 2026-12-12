#include <iostream>
using namespace std;

int main()
{
    int first, second;

    cout << "Enter the first number: ";
    cin >> first;
    cout << "Enter the second number: ";
    cin >> second;

    cout << "First number is " << first << " and second number is " << second << ". ";

    if (first > second)
    {
        cout << "First number is greater." << endl;
    }
    else if (second > first)
    {
        cout << "Second number is greater." << endl;
    }
    else
    {
        cout << "Both numbers are equal." << endl;
    }

    return 0;
}
