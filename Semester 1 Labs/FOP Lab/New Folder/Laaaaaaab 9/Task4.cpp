#include <iostream>
using namespace std;

int main() {
    const int int_size = 6;
    const int float_size = 5;
    const int char_size = 4;

    int int_arr[int_size];
    float float_arr[float_size];
    char char_arr[char_size];

    cout << "Enter values into Integer Array:\n";
    for (int i = 0; i < int_size; ++i) {
        cout << "Location [" << i << "] : ";
        cin >> int_arr[i];
    }

    cout << "\nEnter values into Float Array:\n";
    for (int i = 0; i < float_size; ++i) {
        cout << "Location [" << i << "] : ";
        cin >> float_arr[i];
    }

    cout << "\nEnter values into Character Array:\n";
    for (int i = 0; i < char_size; ++i) {
        cout << "Location [" << i << "] : ";
        cin >> char_arr[i];
    }

    cout << "\nThe Integer Array values are : ";
    for (int i = 0; i < int_size; ++i) {
        cout << int_arr[i] << (i < int_size - 1 ? ", " : "");
    }

    cout << "\nThe Float Array values are : ";
    for (int i = 0; i < float_size; ++i) {
        cout << float_arr[i] << (i < float_size - 1 ? ", " : "");
    }

    cout << "\nThe Character Array values are : ";
    for (int i = 0; i < char_size; ++i) {
        cout << char_arr[i] << (i < char_size - 1 ? ", " : "");
    }
    cout << "\n";

    return 0;
}