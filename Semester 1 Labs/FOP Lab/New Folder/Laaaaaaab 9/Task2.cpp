#include <iostream>
using namespace std;

void square(void);
void square(char);
void square(char, int);

int main() {
    char ch;
    int length;

    cout << "1. Default square (5x5 of *):\n";
    square();

    cout << "\n2. Character square (6x6):\n";
    cout << "Enter a character: ";
    cin >> ch;
    square(ch);

    cout << "\n3. Custom character and size square:\n";
    cout << "Enter a character: ";
    cin >> ch;
    cout << "Enter side length: ";
    cin >> length;
    square(ch, length);

    return 0;
}

void square(void) {
    int length = 5;
    char ch = '*';

    for (int i = 0; i < length; ++i) {
        for (int j = 0; j < length; ++j) {
            cout << ch << " ";
        }
        cout << "\n";
    }
}

void square(char ch) {
    int length = 6;

    for (int i = 0; i < length; ++i) {
        for (int j = 0; j < length; ++j) {
            cout << ch << " ";
        }
        cout << "\n";
    }
}

void square(char ch, int length) {
    for (int i = 0; i < length; ++i) {
        for (int j = 0; j < length; ++j) {
            cout << ch << " ";
        }
        cout << "\n";
    }
}