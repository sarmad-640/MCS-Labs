#include <iostream>
using namespace std;

int main()
{
    int score;

    cout << "Enter student's score: ";
    cin >> score;

    if (score >= 85 && score <= 100)
    {
        cout << "The student passed in A Grade." << endl;
    }
    else if (score >= 72 && score <= 84)
    {
        cout << "The student passed in B Grade." << endl;
    }
    else if (score >= 60 && score <= 71)
    {
        cout << "The student passed in C Grade." << endl;
    }
    else if (score >= 50 && score <= 59)
    {
        cout << "The student passed in D Grade." << endl;
    }
    else if (score >= 0 && score <= 49)
    {
        cout << "The student has failed with F Grade." << endl;
    }
    else
    {
        cout << "Invalid Score was entered. No Grade can be generated" << endl;
    }

    return 0;
}
