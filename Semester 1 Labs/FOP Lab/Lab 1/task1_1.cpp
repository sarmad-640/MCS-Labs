// Task 1.1 - Tip Calculator
//
// SPECIFICATIONS
// Input:
//   - bill amount (number, cannot be negative)
//   - tip rate in percent (number, cannot be negative)
// Processing:
//   - check that both inputs are numbers and not negative
//   - tip = bill * (tip rate / 100)
//   - total = bill + tip
// Output:
//   - the tip amount
//   - the total amount of the bill
//   - if the input is wrong, show an error message and exit
//     e.g. "Please enter a valid number for the bill amount"

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double bill;
    double rate;
    double tip;
    double total;

    // input
    cout << "Enter the bill amount: ";
    cin >> bill;
    if (cin.fail() || bill < 0)
    {
        cout << "Please enter a valid number for the bill amount" << endl;
        return 0;
    }

    cout << "Enter the tip rate (%): ";
    cin >> rate;
    if (cin.fail() || rate < 0)
    {
        cout << "Please enter a valid number for the tip rate" << endl;
        return 0;
    }

    // processing
    tip = bill * (rate / 100);
    total = bill + tip;

    // output
    cout << fixed << setprecision(2);
    cout << "Tip: $" << tip << endl;
    cout << "Total: $" << total << endl;

    return 0;
}
