#include <iostream>
using namespace std;

int main()
{
    int n1, n2, n3, n4, n5;
    int largest;

    cout << "Enter the first number: ";
    cin >> n1;
    cout << "Enter the second number: ";
    cin >> n2;
    cout << "Enter the third number: ";
    cin >> n3;
    cout << "Enter the fourth number: ";
    cin >> n4;
    cout << "Enter the fifth number: ";
    cin >> n5;

    largest = n1;

    if (n2 > largest)
    {
        largest = n2;
    }
    if (n3 > largest)
    {
        largest = n3;
    }
    if (n4 > largest)
    {
        largest = n4;
    }
    if (n5 > largest)
    {
        largest = n5;
    }

    cout << "The largest of the 5 numbers is " << largest << "." << endl;

    return 0;
}
