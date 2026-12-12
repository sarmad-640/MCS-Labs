#include <iostream>
using namespace std;

int main() {
    const int size = 8;
    int arr[size];
    int num;
    bool found = false;

    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cout << "Element at index " << i << ": ";
        cin >> arr[i];
    }

    cout << "\nEnter the number to search for: ";
    cin >> num;

    cout << "\nSearching for " << num << "...\n";
    for (int i = 0; i < size; i++) {
        if (arr[i] == num) {
            if (!found) {
                cout << "Found " << num << " at index(es): ";
                found = true;
            }
            cout << i << " ";
        }
    }

    if (!found) {
        cout << num << " was not found in the array.";
    }
    cout << "\n";

    cout << "\nArray contents: [";
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << "]\n";

    return 0;
}