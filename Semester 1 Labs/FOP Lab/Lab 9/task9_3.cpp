#include <iostream>
using namespace std;

#define SQUARE(x) ((x) * (x))
#define CUBE(x) ((x) * (x) * (x))

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    cout << "The square of " << num << " is: " << SQUARE(num) << endl;
    cout << "The cube of " << num << " is: " << CUBE(num) << endl;

    return 0;
}
