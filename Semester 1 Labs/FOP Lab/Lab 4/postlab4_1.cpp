#include <iostream>
using namespace std;

int main()
{
    int a, b;
    int left, right;

    cout << "Enter value of a: ";
    cin >> a;
    cout << "Enter value of b: ";
    cin >> b;

    cout << endl;
    cout << "a = " << a << ", b = " << b << endl;
    cout << "-----------------------------------------------" << endl;

    // 1
    left = (a + b) * (a + b);
    right = a * a + 2 * a * b + b * b;
    cout << "1. (a + b)^2 = " << left << "\t a^2 + 2ab + b^2 = " << right << endl;

    // 2
    left = (a - b) * (a - b);
    right = a * a - 2 * a * b + b * b;
    cout << "2. (a - b)^2 = " << left << "\t a^2 - 2ab + b^2 = " << right << endl;

    // 3
    left = (a + b) * (a + b) * (a + b);
    right = a * a * a + 3 * a * a * b + 3 * a * b * b + b * b * b;
    cout << "3. (a + b)^3 = " << left << "\t a^3 + 3a^2b + 3ab^2 + b^3 = " << right << endl;

    // 4
    left = (a - b) * (a - b) * (a - b);
    right = a * a * a - 3 * a * a * b + 3 * a * b * b - b * b * b;
    cout << "4. (a - b)^3 = " << left << "\t a^3 - 3a^2b + 3ab^2 - b^3 = " << right << endl;

    // 5
    left = a * a - b * b;
    right = (a - b) * (a + b);
    cout << "5. a^2 - b^2 = " << left << "\t (a - b)(a + b) = " << right << endl;

    // 6
    left = a * a * a - b * b * b;
    right = (a - b) * (a - b) * (a - b) + 3 * a * b * (a - b);
    cout << "6. a^3 - b^3 = " << left << "\t (a - b)^3 + 3ab(a - b) = " << right << endl;

    // 7
    left = a * a * a - b * b * b;
    right = (a - b) * (a * a + a * b + b * b);
    cout << "7. a^3 - b^3 = " << left << "\t (a - b)(a^2 + ab + b^2) = " << right << endl;

    // 8
    left = a * a * a + b * b * b;
    right = (a + b) * (a * a - a * b + b * b);
    cout << "8. a^3 + b^3 = " << left << "\t (a + b)(a^2 - ab + b^2) = " << right << endl;

    // 9
    left = a * a * a + b * b * b;
    right = (a + b) * (a + b) * (a + b) - 3 * a * b * (a + b);
    cout << "9. a^3 + b^3 = " << left << "\t (a + b)^3 - 3ab(a + b) = " << right << endl;

    return 0;
}
