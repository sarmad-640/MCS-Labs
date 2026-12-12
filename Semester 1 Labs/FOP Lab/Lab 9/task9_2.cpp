#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int first, second;

    cout << "Enter the first value: ";
    cin >> first;
    cout << "Enter the second value: ";
    cin >> second;

    swap(first, second);

    cout << "The two numbers have been swapped." << endl;
    cout << "The first number is now " << first << ". The second number is now " << second << "." << endl;

    return 0;
}
