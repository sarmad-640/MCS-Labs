#include <iostream>
using namespace std;

int main() {
    const int size = 5;
    int numbers[size];

    cout << "Enter " << size << " numbers:\n";
    for (int i = 0; i < size; ++i) {
        cout << "Element " << (i + 1) << ": ";
        cin >> numbers[i];
    }

    cout << "\nYou entered:\n";
    for (int i = 0; i < size; ++i) {
        cout << numbers[i] << " ";
    }
    cout << "\n";

    return 0;
}