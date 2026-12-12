// Task 1.2 - Self Checkout (3 items, with number checking)

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double price[3];
    int quantity[3];
    double lineTotal[3];
    double subtotal = 0;
    double tax;
    double total;
    double taxRate = 0.055;

    // input
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter the price of item " << i + 1 << ": ";
        cin >> price[i];
        while (cin.fail() || price[i] < 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please enter a valid number. Try again: ";
            cin >> price[i];
        }

        cout << "Enter the quantity of item " << i + 1 << ": ";
        cin >> quantity[i];
        while (cin.fail() || quantity[i] < 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please enter a valid number. Try again: ";
            cin >> quantity[i];
        }
    }

    // processing
    for (int i = 0; i < 3; i++)
    {
        lineTotal[i] = price[i] * quantity[i];
        subtotal = subtotal + lineTotal[i];
    }
    tax = subtotal * taxRate;
    total = subtotal + tax;

    // output
    cout << fixed << setprecision(2);
    cout << endl;
    for (int i = 0; i < 3; i++)
    {
        cout << "Item " << i + 1 << ": " << quantity[i] << " x $" << price[i]
             << " = $" << lineTotal[i] << endl;
    }
    cout << "Subtotal: $" << subtotal << " Tax: $" << tax << endl;
    cout << "Total: $" << total << endl;

    return 0;
}
