#include <iostream>
using namespace std;

int main() {
    const int size = 15;
    int arr[size] = {90, 87, 23, 3, 8, 34, 67, 75, 1, 2, 3, 4, 34, 34, 2};
    int num;
    bool found = false;

    cout << "Enter an integer value and I'll tell you if it exists in the integer array or not : ";
    cin >> num;

    for (int i = 0; i < size; ++i) {
        if (arr[i] == num) {
            if (!found) {
                cout << num << " has been found at index";
                found = true;
            }
            cout << " [" << i << "]";
        }
    }

    if (!found) {
        cout << num << " has not been found in the integer array.";
    }
    cout << "\n";

    cout << "The integer array is :\n";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << (i < size - 1 ? ", " : "");
    }
    cout << "\n";

    return 0;
}