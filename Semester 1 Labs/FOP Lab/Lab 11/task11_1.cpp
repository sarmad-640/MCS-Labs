#include <iostream>
using namespace std;

int main()
{
    int intArray[10];
    float floatArray[15];
    double doubleArray[20];
    char charArray[25];

    cout << "Size of integer array of 10 indexes is: " << sizeof(intArray) << " Bytes" << endl;
    cout << "Size of float array of 15 indexes is: " << sizeof(floatArray) << " Bytes" << endl;
    cout << "Size of double array of 20 indexes is: " << sizeof(doubleArray) << " Bytes" << endl;
    cout << "Size of character array of 25 indexes is : " << sizeof(charArray) << " Bytes" << endl;

    return 0;
}
